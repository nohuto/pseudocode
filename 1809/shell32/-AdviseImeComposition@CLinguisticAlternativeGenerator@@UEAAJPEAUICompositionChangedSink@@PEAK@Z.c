/*
 * XREFs of ?AdviseImeComposition@CLinguisticAlternativeGenerator@@UEAAJPEAUICompositionChangedSink@@PEAK@Z @ 0x1803CBE10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLinguisticAlternativeGenerator::AdviseImeComposition(
        CLinguisticAlternativeGenerator *this,
        struct ICompositionChangedSink *a2,
        unsigned int *a3)
{
  return CEventSource<IImeCompatibleChangedSink>::Advise((__int64)this + 152, (__int64)a2, a3);
}
