/*
 * XREFs of sub_1800EB61C @ 0x1800EB61C
 * Callers:
 *     sub_1800EB448 @ 0x1800EB448 (sub_1800EB448.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800EB6D0 @ 0x1800EB6D0 (sub_1800EB6D0.c)
 *     sub_1800EB740 @ 0x1800EB740 (sub_1800EB740.c)
 *     sub_180109878 @ 0x180109878 (sub_180109878.c)
 */

__int64 __fastcall sub_1800EB61C(HANDLE hSourceHandle, __int64 a2, void **a3)
{
  int v5; // edi
  IUnknown *v6; // rax
  IUnknown *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (IUnknown *)sub_180040F50(0x18uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[2].lpVtbl = 0LL;
    v6->lpVtbl = (struct IUnknownVtbl *)&off_18059D3F0;
    LODWORD(v6[1].lpVtbl) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = sub_180109878(hSourceHandle, (LPHANDLE)&v7[2].lpVtbl);
    if ( v5 >= 0 )
      v5 = sub_1800EB740(v7, (IID *)&stru_1805FCAD0, a3);
    sub_1800EB6D0(v7);
  }
  return (unsigned int)v5;
}
