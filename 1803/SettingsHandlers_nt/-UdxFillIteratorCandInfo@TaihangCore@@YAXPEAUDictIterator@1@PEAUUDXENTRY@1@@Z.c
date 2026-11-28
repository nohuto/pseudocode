/*
 * XREFs of ?UdxFillIteratorCandInfo@TaihangCore@@YAXPEAUDictIterator@1@PEAUUDXENTRY@1@@Z @ 0x1802558E0
 * Callers:
 *     ?GetNextAutoCand@DictUdx@TaihangCore@@IEAA_NPEAUDictIterator@2@@Z @ 0x180254BDC (-GetNextAutoCand@DictUdx@TaihangCore@@IEAA_NPEAUDictIterator@2@@Z.c)
 *     ?GetNextCand@DictUdx@TaihangCore@@IEAA_NPEAUDictIterator@2@@Z @ 0x180254C80 (-GetNextCand@DictUdx@TaihangCore@@IEAA_NPEAUDictIterator@2@@Z.c)
 *     ?Next@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@@Z @ 0x180255080 (-Next@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall TaihangCore::UdxFillIteratorCandInfo(
        TaihangCore *this,
        struct TaihangCore::DictIterator *a2,
        struct TaihangCore::UDXENTRY *a3)
{
  __int64 v3; // r9
  char *v4; // rbx
  __int64 v5; // rdi
  _WORD *v6; // rdx
  __int64 v7; // r10
  __int64 v8; // rax

  v3 = *((unsigned __int8 *)a2 + 10);
  v4 = (char *)a2 + 12;
  v5 = *((int *)this + 2);
  if ( *((_BYTE *)a2 + 10) )
  {
    v6 = (_WORD *)((char *)this + 74);
    v7 = 0LL;
    do
    {
      v8 = v7 + v5;
      ++v7;
      *(v6 - 15) = *(_WORD *)&v4[2 * v8];
      *v6 = *(_WORD *)((char *)v6 + v4 - (char *)this - 74);
      ++v6;
    }
    while ( v7 < v3 );
  }
  *((_WORD *)this + v3 + 37) = 0;
}
