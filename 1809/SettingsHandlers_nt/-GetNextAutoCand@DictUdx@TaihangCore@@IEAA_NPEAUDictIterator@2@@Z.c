/*
 * XREFs of ?GetNextAutoCand@DictUdx@TaihangCore@@IEAA_NPEAUDictIterator@2@@Z @ 0x180254D50
 * Callers:
 *     ?Next@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@@Z @ 0x1802551D0 (-Next@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@@Z.c)
 * Callees:
 *     ?UdxFillIteratorCandInfo@TaihangCore@@YAXPEAUDictIterator@1@PEAUUDXENTRY@1@@Z @ 0x180255AC0 (-UdxFillIteratorCandInfo@TaihangCore@@YAXPEAUDictIterator@1@PEAUUDXENTRY@1@@Z.c)
 */

char __fastcall TaihangCore::DictUdx::GetNextAutoCand(TaihangCore::DictUdx *this, struct TaihangCore::DictIterator *a2)
{
  __int64 v2; // r8
  int v4; // eax
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // r10
  __int64 v7; // rcx
  int v9; // ecx

  v2 = *((_QWORD *)this + 1);
  v4 = *(_DWORD *)(v2 + 16);
  v5 = v2 + 1209216;
  if ( v4 > 2048 )
    v4 = 2048;
  v6 = 60LL * v4 + v2 + 1209216;
  v7 = *((_QWORD *)a2 + 2);
  if ( v7 )
    v5 = v7 + 52;
  while ( v5 < v6
       && (*(_BYTE *)(v5 + 11) != 90
        || *((_WORD *)a2 + 58) != *(unsigned __int8 *)(v5 + 4)
        || *((_WORD *)a2 + 59) != *(unsigned __int8 *)(v5 + 5)) )
    v5 += 60LL;
  if ( v5 >= v6 )
    return 0;
  v9 = 12;
  *((_WORD *)a2 + 1) = 2;
  if ( *(unsigned __int8 *)(v5 + 10) < 0xCu )
    v9 = *(unsigned __int8 *)(v5 + 10);
  *((_DWORD *)a2 + 2) = v9;
  *((_QWORD *)a2 + 2) = v5 + 8;
  TaihangCore::UdxFillIteratorCandInfo(a2, (struct TaihangCore::DictIterator *)v5, (struct TaihangCore::UDXENTRY *)v2);
  return 1;
}
