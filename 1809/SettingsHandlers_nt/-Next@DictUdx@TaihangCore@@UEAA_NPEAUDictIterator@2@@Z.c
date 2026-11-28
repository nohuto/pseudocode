/*
 * XREFs of ?Next@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@@Z @ 0x1802551D0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetNextAutoCand@DictUdx@TaihangCore@@IEAA_NPEAUDictIterator@2@@Z @ 0x180254D50 (-GetNextAutoCand@DictUdx@TaihangCore@@IEAA_NPEAUDictIterator@2@@Z.c)
 *     ?GetNextCand@DictUdx@TaihangCore@@IEAA_NPEAUDictIterator@2@@Z @ 0x180254DF8 (-GetNextCand@DictUdx@TaihangCore@@IEAA_NPEAUDictIterator@2@@Z.c)
 *     ?GetUdxDictType@TaihangCore@@YAXEPEAG@Z @ 0x180254F24 (-GetUdxDictType@TaihangCore@@YAXEPEAG@Z.c)
 *     ?IsDataValid@DictUdx@TaihangCore@@IEAA_NXZ @ 0x180254F88 (-IsDataValid@DictUdx@TaihangCore@@IEAA_NXZ.c)
 *     ?UdxFillIteratorCandInfo@TaihangCore@@YAXPEAUDictIterator@1@PEAUUDXENTRY@1@@Z @ 0x180255AC0 (-UdxFillIteratorCandInfo@TaihangCore@@YAXPEAUDictIterator@1@PEAUUDXENTRY@1@@Z.c)
 */

char __fastcall TaihangCore::DictUdx::Next(TaihangCore::DictUdx *this, struct TaihangCore::DictIterator *a2)
{
  __int16 v2; // si
  TaihangCore *v5; // rcx
  unsigned __int16 *v6; // r8
  int v7; // eax
  __int64 v8; // rbx
  struct TaihangCore::UDXENTRY *v9; // r8
  unsigned int v10; // eax
  int v11; // ecx
  __int64 v12; // r9

  HIBYTE(v2) = 0;
  if ( !*((_QWORD *)this + 1) || !TaihangCore::DictUdx::IsDataValid(this) )
    return 0;
  v7 = *((_DWORD *)a2 + 10);
  if ( *((_WORD *)a2 + 81) == 1 )
  {
    if ( v7 > 0 )
    {
      v8 = *((_QWORD *)a2 + 2);
      *((_DWORD *)a2 + 10) = v7 - 1;
      LOBYTE(v5) = *(_BYTE *)(v8 + 60);
      TaihangCore::GetUdxDictType(v5, (__int16 *)a2, v6);
      v10 = *(unsigned __int8 *)(v8 + 62);
      v11 = 12;
      *((_QWORD *)a2 + 2) = v12;
      if ( v10 < 0xC )
        v11 = v10;
      *((_DWORD *)a2 + 2) = v11;
      LOBYTE(v2) = *(_BYTE *)(v8 + 63) != 90;
      *((_WORD *)a2 + 1) = v2;
      TaihangCore::UdxFillIteratorCandInfo(a2, (struct TaihangCore::DictIterator *)(v8 + 52), v9);
      *((_QWORD *)a2 + 19) = 10000000 * (*(unsigned int *)(v8 + 52) + 0x2EE7DD480LL);
      return 1;
    }
    return 0;
  }
  if ( v7 > 0 && TaihangCore::DictUdx::GetNextCand(v5, a2, v6) )
    return 1;
  if ( *((_QWORD *)a2 + 2) < (unsigned __int64)(*((_QWORD *)this + 1) + 1209216LL) )
    *((_QWORD *)a2 + 2) = 0LL;
  return TaihangCore::DictUdx::GetNextAutoCand(this, a2);
}
