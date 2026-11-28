/*
 * XREFs of RssControlAttachClient @ 0x1C0229520
 * Callers:
 *     <none>
 * Callees:
 *     RssUpdateNaturalProcessors @ 0x1C022955C (RssUpdateNaturalProcessors.c)
 */

__int64 __fastcall RssControlAttachClient(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        _QWORD *a7)
{
  *a7 = &RssControlDispatch;
  *a6 = 0LL;
  RssControl = a5;
  RssUpdateNaturalProcessors();
  return 0LL;
}
