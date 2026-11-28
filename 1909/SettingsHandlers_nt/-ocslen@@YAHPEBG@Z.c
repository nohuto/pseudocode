/*
 * XREFs of ?ocslen@@YAHPEBG@Z @ 0x1800AE6F8
 * Callers:
 *     ?Add@CExpansionVector@ATL@@QEAAHPEBG0@Z @ 0x1800AA360 (-Add@CExpansionVector@ATL@@QEAAHPEBG0@Z.c)
 *     ?ocscpy_s@@YA_NPEAG_KPEBG@Z @ 0x1800AE6BC (-ocscpy_s@@YA_NPEAG_KPEBG@Z.c)
 *     ?Append@CComBSTR@ATL@@QEAAJPEBG@Z @ 0x1800E5FA0 (-Append@CComBSTR@ATL@@QEAAJPEBG@Z.c)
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
