/*
 * XREFs of ?FreeTLS@@YAXPEAK@Z @ 0x180018438
 * Callers:
 *     DllMain @ 0x1800C0338 (DllMain.c)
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
