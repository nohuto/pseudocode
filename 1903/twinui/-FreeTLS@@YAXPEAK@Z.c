/*
 * XREFs of ?FreeTLS@@YAXPEAK@Z @ 0x18000D9C0
 * Callers:
 *     DllMain @ 0x1800B7C7C (DllMain.c)
 * Callees:
 *     <none>
 */

void __fastcall FreeTLS(unsigned int *pdwTls)
{
  if ( *pdwTls != -1 )
  {
    TlsFree(*pdwTls);
    *pdwTls = -1;
  }
}
