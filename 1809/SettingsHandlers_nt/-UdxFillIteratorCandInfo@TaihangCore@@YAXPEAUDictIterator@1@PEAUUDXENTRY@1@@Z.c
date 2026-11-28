/*
 * XREFs of ?UdxFillIteratorCandInfo@TaihangCore@@YAXPEAUDictIterator@1@PEAUUDXENTRY@1@@Z @ 0x180255AC0
 * Callers:
 *     ?GetNextAutoCand@DictUdx@TaihangCore@@IEAA_NPEAUDictIterator@2@@Z @ 0x180254D50 (-GetNextAutoCand@DictUdx@TaihangCore@@IEAA_NPEAUDictIterator@2@@Z.c)
 *     ?GetNextCand@DictUdx@TaihangCore@@IEAA_NPEAUDictIterator@2@@Z @ 0x180254DF8 (-GetNextCand@DictUdx@TaihangCore@@IEAA_NPEAUDictIterator@2@@Z.c)
 *     ?Next@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@@Z @ 0x1802551D0 (-Next@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall TaihangCore::UdxFillIteratorCandInfo(
        TaihangCore *this,
        struct TaihangCore::DictIterator *a2,
        struct TaihangCore::UDXENTRY *a3)
{
  char *v3; // r9
  __int64 v4; // r8
  __int64 v5; // r11
  _WORD *v6; // rdx
  __int64 v7; // r9
  __int64 v8; // r10

  v3 = (char *)a2 + 12;
  v4 = *((unsigned __int8 *)a2 + 10);
  if ( *((_BYTE *)a2 + 10) )
  {
    v5 = (struct TaihangCore::DictIterator *)((char *)a2 + 2 * *((int *)this + 2) + 12) - this;
    v6 = (_WORD *)((char *)this + 74);
    v7 = v3 - (char *)this;
    v8 = 0LL;
    do
    {
      ++v8;
      *(v6 - 15) = *(_WORD *)((char *)v6 + v5 - 74);
      *v6 = *(_WORD *)((char *)v6 + v7 - 74);
      ++v6;
    }
    while ( v8 < v4 );
  }
  *((_WORD *)this + v4 + 37) = 0;
}
