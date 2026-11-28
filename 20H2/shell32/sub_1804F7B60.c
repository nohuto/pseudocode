/*
 * XREFs of sub_1804F7B60 @ 0x1804F7B60
 * Callers:
 *     sub_1804F8A64 @ 0x1804F8A64 (sub_1804F8A64.c)
 *     sub_1804F92C4 @ 0x1804F92C4 (sub_1804F92C4.c)
 *     sub_1804F9580 @ 0x1804F9580 (sub_1804F9580.c)
 *     sub_1804FA6B0 @ 0x1804FA6B0 (sub_1804FA6B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804F871C @ 0x1804F871C (sub_1804F871C.c)
 *     sub_1804F9DE4 @ 0x1804F9DE4 (sub_1804F9DE4.c)
 *     sub_1805003DC @ 0x1805003DC (sub_1805003DC.c)
 *     sub_180500414 @ 0x180500414 (sub_180500414.c)
 *     sub_180500FD8 @ 0x180500FD8 (sub_180500FD8.c)
 */

__int64 __fastcall sub_1804F7B60(_DWORD *a1, __int64 a2, unsigned int a3, int a4)
{
  int v8; // eax
  int v9; // r9d
  int v10; // ebx
  unsigned int v11; // eax
  __int64 v12; // rax
  __int64 v13; // rax
  void *pData; // [rsp+30h] [rbp-258h]
  _BYTE v16[528]; // [rsp+40h] [rbp-248h] BYREF

  v8 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 128LL))(a1);
  v10 = sub_180500FD8(v8, a2, a3, v9);
  if ( v10 >= 0 )
  {
    v11 = sub_180500414(pData);
    v10 = v11;
    if ( a4
      && (int)(v11 + 0x80000000) >= 0
      && v11 != -2147023673
      && (int)sub_1804F9DE4(0x80000000LL, a2, a3, v11, v16) >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 128LL))(a1);
      ShellMessageBoxWrapW(hInstance, v12, v16, 34674LL, 48);
    }
    sub_1805003DC();
    if ( v10 >= 0 )
    {
      v10 = sub_1804F871C(a1, a2, a3, 0LL);
      if ( v10 >= 0 )
      {
        v13 = *(_QWORD *)a1;
        a1[10] = 1;
        (*(void (__fastcall **)(_DWORD *))(v13 + 48))(a1);
      }
    }
  }
  return (unsigned int)v10;
}
