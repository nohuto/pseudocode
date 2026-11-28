/*
 * XREFs of sub_1804474D8 @ 0x1804474D8
 * Callers:
 *     sub_1804414A0 @ 0x1804414A0 (sub_1804414A0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_180096A04 @ 0x180096A04 (sub_180096A04.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180325B18 @ 0x180325B18 (sub_180325B18.c)
 *     sub_180325BC0 @ 0x180325BC0 (sub_180325BC0.c)
 *     sub_18032629C @ 0x18032629C (sub_18032629C.c)
 *     sub_18043FC28 @ 0x18043FC28 (sub_18043FC28.c)
 *     sub_18043FD94 @ 0x18043FD94 (sub_18043FD94.c)
 *     sub_18043FE54 @ 0x18043FE54 (sub_18043FE54.c)
 *     sub_1804455C8 @ 0x1804455C8 (sub_1804455C8.c)
 *     sub_180445750 @ 0x180445750 (sub_180445750.c)
 *     sub_180445B50 @ 0x180445B50 (sub_180445B50.c)
 *     sub_180445C90 @ 0x180445C90 (sub_180445C90.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1804474D8(ITEMIDLIST *a1, IUnknown *a2)
{
  int v4; // edi
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  HRESULT (__stdcall *v6)(IUnknown *, const IID *const, void **); // rbx
  int v7; // esi
  __int64 v8; // rcx
  HANDLE *v9; // rbx
  HANDLE *v10; // rbx
  HANDLE EventW; // rax
  signed int v12; // eax
  __int64 v13; // rcx
  int v14; // r14d
  char v15; // r14
  __int64 v16; // r15
  __int64 v17; // rcx
  LPITEMIDLIST v19; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE *v20; // [rsp+48h] [rbp-B8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE *v22; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v23; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+68h] [rbp-98h] BYREF
  HANDLE *v25; // [rsp+70h] [rbp-90h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v27[40]; // [rsp+80h] [rbp-80h] BYREF

  sub_180325B18((__int64)v27, (__int64)"CFSTransfer_DownloadPlaceholderFileInPlace");
  v27[0] = off_1805C7DF0;
  sub_1804455C8((__int64)v27);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v4 = 0;
  v24 = 0LL;
  QueryInterface = a2->lpVtbl->QueryInterface;
  sub_18001D3AC(&v24);
  if ( ((int (__fastcall *)(IUnknown *, const IID *, __int64 *))QueryInterface)(a2, &stru_1805F4700, &v24) >= 0 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v24 + 96LL))(v24, 0LL);
  v23 = 0LL;
  v6 = a2->lpVtbl[1].QueryInterface;
  sub_18001D3AC(&v23);
  v7 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, void *, void *, __int64 *))v6)(
         a2,
         0LL,
         &unk_18064EF40,
         &unk_1806449B0,
         &v23);
  if ( v7 >= 0 )
  {
    v22 = 0LL;
    ppidl = a1;
    sub_18001D3AC((__int64 *)&v22);
    v7 = sub_18043FD94((__int64 *)&v22, &ppidl);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, HANDLE *, _QWORD))(*(_QWORD *)v23 + 40LL))(
             v23,
             6LL,
             6LL,
             v22,
             0LL);
      if ( v7 >= 0 )
      {
        v9 = v22;
        v7 = (unsigned int)sub_180096A04(v8, v22 + 7, 1u, 0xFFFFFFFF, 0x1CFFu, 0) ? -2147467259 : *((_DWORD *)v9 + 16);
        if ( v7 >= 0 && (*((int (__fastcall **)(HANDLE *))*v22 + 3))(v22) >= 0 && SHGetIDListFromObject(a2, &ppidl) >= 0 )
        {
          sub_18043FC28((__int64 *)&v25);
          v10 = v25;
          if ( v25 )
          {
            EventW = CreateEventW(0LL, 1, 0, 0LL);
            v10[1] = EventW;
            v12 = EventW ? 0 : sub_180036360();
            if ( v12 >= 0 )
            {
              v19 = ppidl;
              v20 = v10;
              sub_180021C14((__int64 *)&v20);
              v14 = sub_18043FE54(v13, &v19);
              if ( v20 )
                (*((void (__fastcall **)(HANDLE *))*v20 + 2))(v20);
              if ( v14 < 0 )
              {
                CoTaskMemFree(ppidl);
              }
              else
              {
                v15 = 0;
                v16 = (__int64)&a1[5].mkid.cb + 1;
                while ( (int)sub_180445B50(v16, 0LL) >= 0
                     && (unsigned int)sub_180096A04(v17, v10 + 1, 1u, 0x96u, 0x1CFFu, 0) == 258 )
                {
                  if ( !v15 )
                  {
                    sub_180445C90(v16);
                    v15 = 1;
                  }
                }
                if ( v15 )
                  sub_180445C90(v16);
              }
            }
          }
          if ( v10 )
            (*((void (__fastcall **)(HANDLE *))*v10 + 2))(v10);
        }
      }
    }
    sub_18001D3AC((__int64 *)&v22);
  }
  if ( v7 != -2147023901 )
    v4 = v7;
  sub_180445750((__int64)v27, v4);
  sub_18001D3AC(&v23);
  sub_18001D3AC(&v24);
  v27[0] = off_1805C7DF0;
  sub_18032629C(v27);
  sub_180325BC0((__int64)v27);
  return (unsigned int)v7;
}
