/*
 * XREFs of ?NextNextWordPrediction@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@@Z @ 0x1802552D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     TaihangCore::IsMatch @ 0x180254FC8 (TaihangCore--IsMatch.c)
 */

char __fastcall TaihangCore::DictUdx::NextNextWordPrediction(
        TaihangCore::DictUdx *this,
        struct TaihangCore::DictIterator *a2)
{
  while ( (*(unsigned __int8 (__fastcall **)(TaihangCore::DictUdx *, struct TaihangCore::DictIterator *))(*(_QWORD *)this + 24LL))(
            this,
            a2) )
  {
    if ( TaihangCore::IsMatch(a2) )
      return 1;
  }
  return 0;
}
