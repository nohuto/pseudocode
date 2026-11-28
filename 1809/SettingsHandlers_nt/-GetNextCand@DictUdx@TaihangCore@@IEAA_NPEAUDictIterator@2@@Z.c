/*
 * XREFs of ?GetNextCand@DictUdx@TaihangCore@@IEAA_NPEAUDictIterator@2@@Z @ 0x180254DF8
 * Callers:
 *     ?Next@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@@Z @ 0x1802551D0 (-Next@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@@Z.c)
 * Callees:
 *     ?GetUdxDictType@TaihangCore@@YAXEPEAG@Z @ 0x180254F24 (-GetUdxDictType@TaihangCore@@YAXEPEAG@Z.c)
 *     ?UdxFillIteratorCandInfo@TaihangCore@@YAXPEAUDictIterator@1@PEAUUDXENTRY@1@@Z @ 0x180255AC0 (-UdxFillIteratorCandInfo@TaihangCore@@YAXPEAUDictIterator@1@PEAUUDXENTRY@1@@Z.c)
 */

bool __fastcall TaihangCore::DictUdx::GetNextCand(
        TaihangCore::DictUdx *this,
        struct TaihangCore::DictIterator *a2,
        unsigned __int16 *a3)
{
  int v3; // eax
  _BYTE *i; // r9
  __int64 v5; // rcx
  unsigned int v6; // eax
  struct TaihangCore::UDXENTRY *v7; // r8
  struct TaihangCore::DictIterator *v8; // r9
  TaihangCore *v9; // r10

  v3 = *((_DWORD *)a2 + 10);
  for ( i = (_BYTE *)(*((_QWORD *)a2 + 2) + 52LL); v3 > 0 && i[11] != 90; i += 60 )
  {
    v3 = *((_DWORD *)a2 + 10) - 1;
    *((_DWORD *)a2 + 10) = v3;
  }
  if ( v3 )
  {
    v5 = 12LL;
    *((_DWORD *)a2 + 10) = v3 - 1;
    v6 = (unsigned __int8)i[10];
    *((_WORD *)a2 + 1) = 0;
    if ( v6 < 0xC )
      v5 = v6;
    *((_QWORD *)a2 + 2) = i + 8;
    *((_DWORD *)a2 + 2) = v5;
    LOBYTE(v5) = i[8];
    TaihangCore::GetUdxDictType((TaihangCore *)v5, (unsigned __int8)a2, a3);
    TaihangCore::UdxFillIteratorCandInfo(v9, v8, v7);
    LOBYTE(v3) = 1;
  }
  return v3;
}
