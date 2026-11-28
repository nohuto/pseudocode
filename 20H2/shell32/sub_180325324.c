/*
 * XREFs of sub_180325324 @ 0x180325324
 * Callers:
 *     sub_18032527C @ 0x18032527C (sub_18032527C.c)
 * Callees:
 *     ILFindLastID @ 0x18004FBE0 (ILFindLastID.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_1800A91C4 @ 0x1800A91C4 (sub_1800A91C4.c)
 *     ILRemoveLastID @ 0x1800C8440 (ILRemoveLastID.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180324728 @ 0x180324728 (sub_180324728.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180325324(__int64 a1, IUnknown *a2, IUnknown *a3)
{
  int v5; // ebx
  LPITEMIDLIST ID; // rax
  LPVOID pv; // [rsp+30h] [rbp-50h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-48h] BYREF
  DWORD dwindex[2]; // [rsp+40h] [rbp-40h] BYREF
  IUnknown punk; // [rsp+48h] [rbp-38h] BYREF
  __int64 (__fastcall **v12)(); // [rsp+50h] [rbp-30h]
  int v13; // [rsp+58h] [rbp-28h]
  int v14; // [rsp+5Ch] [rbp-24h]
  HANDLE pHandles; // [rsp+60h] [rbp-20h] BYREF
  __int64 v16; // [rsp+68h] [rbp-18h]

  punk.lpVtbl = (struct IUnknownVtbl *)&off_1805BBE88;
  v12 = off_1805BBEC0;
  v13 = 0;
  v14 = 0;
  pHandles = CreateEventW(0LL, 1, 0, 0LL);
  v16 = 0LL;
  v5 = sub_180324728(&punk, 1, a2);
  if ( v5 >= 0 )
  {
    v5 = SHGetIDListFromObject(a3, &ppidl);
    if ( v5 >= 0 )
    {
      ID = ILFindLastID(ppidl);
      v5 = sub_1800A91C4(&ID->mkid.cb, (__int64 *)&pv);
      if ( v5 >= 0 )
      {
        ILRemoveLastID(ppidl);
        v5 = ((__int64 (__fastcall *)(IUnknown *, LPITEMIDLIST, __int64))a2->lpVtbl[3].Release)(a2, ppidl, 1LL);
        if ( v5 >= 0 )
        {
          v5 = CoWaitForMultipleHandles(0, 0x2710u, 1u, &pHandles, dwindex);
          if ( v5 >= 0 )
          {
            v5 = ((__int64 (__fastcall *)(IUnknown *, DWORD *))a2->lpVtbl[5].QueryInterface)(a2, dwindex);
            if ( v5 >= 0 )
            {
              v5 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, __int64))(**(_QWORD **)dwindex + 112LL))(
                     *(_QWORD *)dwindex,
                     pv,
                     29LL);
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)dwindex + 16LL))(*(_QWORD *)dwindex);
            }
          }
        }
        CoTaskMemFree(pv);
      }
      CoTaskMemFree(ppidl);
    }
    sub_180324728(&punk, 0, a2);
  }
  punk.lpVtbl = (struct IUnknownVtbl *)&off_1805BBE88;
  v12 = off_1805BBEC0;
  if ( pHandles )
    CloseHandle(pHandles);
  if ( v16 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  return (unsigned int)v5;
}
