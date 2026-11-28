/*
 * XREFs of sub_1804A9E5C @ 0x1804A9E5C
 * Callers:
 *     sub_1804AAEA0 @ 0x1804AAEA0 (sub_1804AAEA0.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804A999C @ 0x1804A999C (sub_1804A999C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804A9E5C(const WCHAR *a1, __int64 a2, _QWORD *a3)
{
  int v6; // esi
  char **v7; // rbx
  LPVOID v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  char **v11; // rdi
  unsigned __int64 v12; // r9
  __int64 v14; // [rsp+20h] [rbp-58h]

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = 0LL;
  v8 = sub_1801119B0(0x68uLL);
  v11 = 0LL;
  if ( v8 )
  {
    v7 = (char **)sub_1804A999C((__int64)v8);
    v11 = v7;
  }
  if ( v11 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( a1[v12] );
    v6 = sub_180062A10(v10, v9, a1, v12, v14, v11 + 5);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(char **, __int64, _QWORD *))*v7)(v7, a2, a3);
  }
  if ( v11 )
    (*((void (__fastcall **)(char **))*v11 + 2))(v11);
  return (unsigned int)v6;
}
