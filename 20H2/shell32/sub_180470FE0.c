/*
 * XREFs of sub_180470FE0 @ 0x180470FE0
 * Callers:
 *     sub_180470DA4 @ 0x180470DA4 (sub_180470DA4.c)
 * Callees:
 *     memmove @ 0x18012D8E3 (memmove.c)
 *     sub_1803E339C @ 0x1803E339C (sub_1803E339C.c)
 *     sub_180469F84 @ 0x180469F84 (sub_180469F84.c)
 */

double *__fastcall sub_180470FE0(__int64 a1, double a2, double **a3)
{
  double *v3; // rdx
  unsigned __int64 v4; // rdi
  double *result; // rax
  double *v8; // r8
  unsigned __int64 v9; // rdx

  v3 = a3[1];
  v4 = 1LL;
  if ( v3 )
    v4 = (unsigned __int64)v3 + 1;
  if ( v4 <= (unsigned __int64)a3[3] || (result = (double *)sub_1803E339C((__int64)a3, v4), (int)result >= 0) )
  {
    v8 = a3[1];
    if ( v8 )
      memmove(*a3 + 1, *a3, 8LL * (_QWORD)v8);
    result = *a3;
    a3[1] = (double *)v4;
    if ( result )
      *result = a2;
  }
  v9 = (unsigned __int64)a3[1] - 1;
  if ( v9 >= *(_QWORD *)(a1 + 32) )
    return (double *)sub_180469F84(a3, v9);
  return result;
}
