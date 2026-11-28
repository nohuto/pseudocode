/*
 * XREFs of ?FreeTLS@@YAXPEAK@Z @ 0x18004382C
 * Callers:
 *     DllMain @ 0x18005F758 (DllMain.c)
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
