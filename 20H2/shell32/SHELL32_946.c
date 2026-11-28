/*
 * XREFs of SHELL32_946 @ 0x18022DE10
 * Callers:
 *     sub_180443450 @ 0x180443450 (sub_180443450.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18004C280 @ 0x18004C280 (sub_18004C280.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18022CB64 @ 0x18022CB64 (sub_18022CB64.c)
 */

__int64 __fastcall SHELL32_946(PCWSTR pszPath, _QWORD *a2, _DWORD *a3)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  int v9; // eax
  int v10; // edx
  __int64 v12; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0LL;
  *a3 = -1;
  v6 = sub_18004C280();
  v7 = v6;
  if ( v6 >= 0 )
  {
    v12 = 0LL;
    sub_18001D3AC(&v12);
    v9 = sub_18022CB64(pszPath, v8, &v12);
    v7 = v9;
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD *, _DWORD *))(*(_QWORD *)v12 + 32LL))(v12, a2, a3);
      v7 = v9;
      if ( v9 >= 0 )
      {
        v7 = 0;
        goto LABEL_9;
      }
      v10 = 2734;
    }
    else
    {
      v10 = 2733;
    }
    sub_18006CA9C(
      (int)retaddr,
      v10,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\shapi.cpp",
      v9);
LABEL_9:
    sub_18001D3AC(&v12);
    CoUninitialize();
    return v7;
  }
  sub_18006CA9C(
    (int)retaddr,
    2726,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\shapi.cpp",
    v6);
  return v7;
}
