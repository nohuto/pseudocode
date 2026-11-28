/*
 * XREFs of ?ocslen@@YAHPEBG@Z @ 0x18008F1F8
 * Callers:
 *     ?Add@CExpansionVector@ATL@@QEAAHPEBG0@Z @ 0x18008B300 (-Add@CExpansionVector@ATL@@QEAAHPEBG0@Z.c)
 *     ?ocscpy_s@@YA_NPEAG_KPEBG@Z @ 0x18008F1C8 (-ocscpy_s@@YA_NPEAG_KPEBG@Z.c)
 *     ?Append@CComBSTR@ATL@@QEAAJPEBG@Z @ 0x1800BE968 (-Append@CComBSTR@ATL@@QEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ocslen(const unsigned __int16 *a1)
{
  __int64 result; // rax

  if ( !a1 )
    return 0LL;
  result = -1LL;
  do
    ++result;
  while ( a1[result] );
  return result;
}
