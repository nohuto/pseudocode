/*
 * XREFs of ?FreeTLS@@YAXPEAK@Z @ 0x18000D6B0
 * Callers:
 *     DllMain @ 0x1800B9B7C (DllMain.c)
 * Callees:
 *     <none>
 */

void __fastcall FreeTLS(unsigned int *a1)
{
  if ( *a1 != -1 )
  {
    TlsFree(*a1);
    *a1 = -1;
  }
}
