/*
 * XREFs of ??$SafeRelease@VCDefView@@@@YAXPEAPEAVCDefView@@@Z @ 0x1801BFE0C
 * Callers:
 *     DefView_CopyHook @ 0x1801DE00C (DefView_CopyHook.c)
 * Callees:
 *     ?Release@CDefView@@UEAAKXZ @ 0x1800BB9D0 (-Release@CDefView@@UEAAKXZ.c)
 */

CDefView *__fastcall SafeRelease<CDefView>(CDefView **a1)
{
  CDefView *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (CDefView *)CDefView::Release(result);
  return result;
}
