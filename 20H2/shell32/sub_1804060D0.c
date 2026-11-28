/*
 * XREFs of sub_1804060D0 @ 0x1804060D0
 * Callers:
 *     sub_18012DA80 @ 0x18012DA80 (sub_18012DA80.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180407174 @ 0x180407174 (sub_180407174.c)
 *     sub_180408C78 @ 0x180408C78 (sub_180408C78.c)
 */

__int64 __fastcall sub_1804060D0(__int64 a1, __int64 a2, tagRECT *a3, __int64 a4, int a5)
{
  __int64 v5; // r14
  unsigned int v6; // edi
  int v8; // esi
  int v9; // r8d
  _DWORD v11[4]; // [rsp+30h] [rbp-48h] BYREF

  v5 = a1 - 64;
  v6 = *(_DWORD *)(a1 + 140) | a5;
  v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 - 64) + 136LL))(a1 - 64);
  if ( v8 >= 0 && (v6 & 0x10) == 0 )
  {
    sub_180407174(v5, v11, 0LL, v6);
    a3->top -= v11[2];
    a3->right += v11[1];
    v9 = v11[0];
    a3->bottom += v11[3];
    a3->left -= v9;
    sub_180408C78(a3);
  }
  return (unsigned int)v8;
}
