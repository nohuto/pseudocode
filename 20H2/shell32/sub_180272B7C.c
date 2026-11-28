/*
 * XREFs of sub_180272B7C @ 0x180272B7C
 * Callers:
 *     sub_1802720D8 @ 0x1802720D8 (sub_1802720D8.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180026244 @ 0x180026244 (sub_180026244.c)
 *     sub_18002F98C @ 0x18002F98C (sub_18002F98C.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180226670 @ 0x180226670 (sub_180226670.c)
 *     sub_18026E5A4 @ 0x18026E5A4 (sub_18026E5A4.c)
 *     sub_18026E860 @ 0x18026E860 (sub_18026E860.c)
 *     sub_180273988 @ 0x180273988 (sub_180273988.c)
 *     sub_180573F64 @ 0x180573F64 (sub_180573F64.c)
 */

// Hidden C++ exception states: #wind=9
_BOOL8 sub_180272B7C()
{
  BOOL v0; // esi
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // rbx
  __int64 (__fastcall *v4)(__int64, _QWORD, void *, _QWORD, _BYTE *, IUnknown **); // rdi
  int v5; // eax
  __int64 v6; // rdx
  IUnknown *v7; // rbx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rdi
  unsigned __int64 v9; // rdx
  IUnknown *v10; // rbx
  HRESULT (__stdcall *v11)(IUnknown *, const IID *const, void **); // rdi
  _QWORD v13[3]; // [rsp+50h] [rbp-B8h] BYREF
  int v14; // [rsp+68h] [rbp-A0h]
  IUnknown *punk; // [rsp+78h] [rbp-90h] BYREF
  __int64 *v16; // [rsp+80h] [rbp-88h] BYREF
  char v17[8]; // [rsp+88h] [rbp-80h] BYREF
  IUnknown *punkTarget; // [rsp+90h] [rbp-78h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+98h] [rbp-70h] BYREF
  IUnknown *v20; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v21; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v22; // [rsp+B0h] [rbp-58h] BYREF
  int v23; // [rsp+B8h] [rbp-50h] BYREF
  FILETIME FileTime1; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v25; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v26; // [rsp+D0h] [rbp-38h] BYREF
  _QWORD v27[3]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v28[8]; // [rsp+F0h] [rbp-18h] BYREF
  WCHAR pszPathOut[264]; // [rsp+F8h] [rbp-10h] BYREF

  v0 = 0;
  if ( (int)sub_180573F64(pszPathOut) >= 0 )
  {
    memset(v27, 0, sizeof(v27));
    if ( (int)sub_18002F98C(
                (__int64)v27,
                (__int64)L"SELECT workid, System.Search.GatherTime FROM SystemIndex WHERE (Scope = '%s') ORDER BY System.S"
                          "earch.GatherTime DESC",
                pszPathOut) >= 0 )
    {
      v22 = 0LL;
      sub_18001D3AC(&v22);
      if ( (int)sub_180226670(v1, &v22) >= 0
        && (int)sub_180273988(v2, v22) >= 0
        && (*(int (__fastcall **)(__int64, void *, _QWORD))(*(_QWORD *)v22 + 56LL))(v22, &unk_18064BC10, v27[0]) >= 0 )
      {
        punkTarget = 0LL;
        v3 = v22;
        v4 = *(__int64 (__fastcall **)(__int64, _QWORD, void *, _QWORD, _BYTE *, IUnknown **))(*(_QWORD *)v22 + 32LL);
        sub_18001D3AC((__int64 *)&punkTarget);
        v5 = v4(v3, 0LL, &unk_1806297B8, 0LL, v28, &punkTarget);
        if ( v5 < 0 )
        {
          v0 = v5 == -2147215328;
        }
        else
        {
          v17[0] = 1;
          v16 = &v26;
          if ( ((int (__fastcall *)(IUnknown *, _QWORD, _QWORD, __int64, char *, _QWORD, __int64, __int64 *, __int64 **))punkTarget->lpVtbl[3].QueryInterface)(
                 punkTarget,
                 0LL,
                 0LL,
                 1LL,
                 v17,
                 0LL,
                 1LL,
                 &v25,
                 &v16) < 0 )
            goto LABEL_20;
          v6 = v25;
          if ( v25 == 1 )
          {
            v21 = 0LL;
            v7 = punkTarget;
            QueryInterface = punkTarget->lpVtbl->QueryInterface;
            sub_18001D3AC(&v21);
            if ( ((int (__fastcall *)(IUnknown *, void *, __int64 *))QueryInterface)(v7, &unk_1806297C8, &v21) >= 0
              && (*(int (__fastcall **)(__int64, _QWORD, __int64, const IID *, IUnknown **))(*(_QWORD *)v21 + 24LL))(
                   v21,
                   0LL,
                   v26,
                   &stru_1805F4710,
                   &punk) >= 0 )
            {
              v20 = punk;
              if ( punk )
                ((void (__fastcall *)(IUnknown *))punk->lpVtbl->AddRef)(punk);
              *(_OWORD *)&v13[1] = xmmword_18064FAB8;
              v14 = 8;
              if ( (int)sub_18026E5A4(&v20, (__int128 *)&v13[1], (LARGE_INTEGER *)&FileTime1) >= 0 )
              {
                GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
                v9 = ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32)
                   + SystemTimeAsFileTime.dwLowDateTime
                   - 600000000LL;
                SystemTimeAsFileTime.dwLowDateTime -= 600000000;
                SystemTimeAsFileTime.dwHighDateTime = HIDWORD(v9);
                if ( CompareFileTime(&FileTime1, &SystemTimeAsFileTime) >= 0 )
                  v0 = 1;
              }
              ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
              sub_180026244((__int64 *)&v20);
            }
            sub_18001D3AC(&v21);
            v6 = v25;
          }
          else
          {
            v0 = 1;
          }
          ((void (__fastcall *)(IUnknown *, __int64, __int64 *, _QWORD, _QWORD, _QWORD))punkTarget->lpVtbl[2].QueryInterface)(
            punkTarget,
            v6,
            &v26,
            0LL,
            0LL,
            0LL);
          if ( !v0 )
          {
LABEL_20:
            punk = 0LL;
            sub_18001D3AC((__int64 *)&punk);
            if ( (int)sub_18026E860(&punk) >= 0
              && ConnectToConnectionPoint(punk, &stru_180604C78, 1, punkTarget, (DWORD *)&SystemTimeAsFileTime, 0LL) >= 0 )
            {
              v20 = 0LL;
              v10 = punkTarget;
              v11 = punkTarget->lpVtbl->QueryInterface;
              sub_18001D3AC((__int64 *)&v20);
              if ( ((int (__fastcall *)(IUnknown *, void *, IUnknown **))v11)(v10, &unk_18062D2F0, &v20) >= 0
                && ((int (__fastcall *)(IUnknown *, int *, FILETIME *, __int64 *))v20->lpVtbl[1].Release)(
                     v20,
                     &v23,
                     &FileTime1,
                     &v21) >= 0
                && (!v23 || FileTime1.dwLowDateTime || (_DWORD)v21) )
              {
                v0 = 1;
              }
              ConnectToConnectionPoint(0LL, &stru_180604C78, 0, punkTarget, (DWORD *)&SystemTimeAsFileTime, 0LL);
              sub_18001D3AC((__int64 *)&v20);
            }
            sub_18001D3AC((__int64 *)&punk);
          }
        }
        sub_18001D3AC((__int64 *)&punkTarget);
      }
      sub_18001D3AC(&v22);
    }
    sub_1800B14A0((__int64)v27);
  }
  return v0;
}
