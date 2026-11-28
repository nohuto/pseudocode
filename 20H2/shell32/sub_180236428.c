/*
 * XREFs of sub_180236428 @ 0x180236428
 * Callers:
 *     sub_180239DC8 @ 0x180239DC8 (sub_180239DC8.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800870B8 @ 0x1800870B8 (sub_1800870B8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180239F68 @ 0x180239F68 (sub_180239F68.c)
 */

__int64 __fastcall sub_180236428(__int64 *a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rax
  int v7; // eax
  unsigned int v8; // edi
  int v9; // edx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  BSTR bstrString; // [rsp+28h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = 0LL;
  sub_180239F68(&bstrString, L"\\Microsoft\\Windows\\DiskCleanup\\SilentCleanup");
  if ( !bstrString )
  {
    sub_18006CA9C((int)retaddr, 1248, (int)"shell\\shell32\\lowdisk.cpp", -2147024882);
    return 2147942414LL;
  }
  v6 = *a1;
  v10 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *))(v6 + 56))(a1, 0LL, &v10);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, BSTR, _QWORD *))(*(_QWORD *)v10 + 104LL))(v10, bstrString, a3);
    v8 = v7;
    if ( v7 >= 0 )
    {
      v8 = 0;
      goto LABEL_9;
    }
    v9 = 1252;
  }
  else
  {
    v9 = 1251;
  }
  sub_18006CA9C((int)retaddr, v9, (int)"shell\\shell32\\lowdisk.cpp", v7);
LABEL_9:
  sub_1800870B8(&v10);
  SysFreeString(bstrString);
  return v8;
}
