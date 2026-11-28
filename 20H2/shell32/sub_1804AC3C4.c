/*
 * XREFs of sub_1804AC3C4 @ 0x1804AC3C4
 * Callers:
 *     sub_1804AA3D0 @ 0x1804AA3D0 (sub_1804AA3D0.c)
 * Callees:
 *     sub_180040420 @ 0x180040420 (sub_180040420.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804AC3C4(char *a1, int a2, char *a3, const WCHAR *a4, __int64 a5, _QWORD *a6)
{
  char **v10; // rax
  __int64 v11; // rdx
  char **v12; // rbx
  int v13; // edi
  unsigned __int64 v14; // r9

  *a6 = 0LL;
  v10 = (char **)sub_1801119B0(0x40uLL);
  v12 = v10;
  if ( v10 )
  {
    *((_DWORD *)v10 + 2) = 1;
    v10[2] = a1;
    *((_DWORD *)v10 + 6) = a2;
    v10[4] = 0LL;
    *v10 = (char *)&off_1805CCB28;
    v10[5] = a3;
    v10[6] = 0LL;
    v10[7] = 0LL;
    _InterlockedAdd((volatile signed __int32 *)v10[5] + 22, 1u);
  }
  else
  {
    v12 = 0LL;
  }
  if ( v12 )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( a4[v14] );
    v13 = sub_180040420(1LL, v11, a4, v14, 1LL, v12 + 6);
    if ( v13 >= 0 )
      v13 = (*(__int64 (__fastcall **)(char **, const IID *, _QWORD *))*v12)(v12, &stru_1805F2D80, a6);
    (*((void (__fastcall **)(char **))*v12 + 2))(v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v13;
}
