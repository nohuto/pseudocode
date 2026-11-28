/*
 * XREFs of ?push_back@?$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V?$allocator@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@std@@@std@@QEAAX$$QEAUPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@Z @ 0x18015DD54
 * Callers:
 *     ?InitializeCollections@ActionTypeOptionManager@PenSettings@SystemSettings@@CAJXZ @ 0x18015B5EC (-InitializeCollections@ActionTypeOptionManager@PenSettings@SystemSettings@@CAJXZ.c)
 * Callees:
 *     ?_Xlen@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@IEBAXXZ @ 0x180032104 (-_Xlen@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$a.c)
 *     ?_Reallocate@?$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V?$allocator@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x18015E518 (-_Reallocate@-$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V-$allocator@UP.c)
 */

char __fastcall std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        __int64 *a1,
        _OWORD *a2)
{
  unsigned __int64 v3; // r9
  _OWORD *v4; // rdx
  __int64 v6; // rax
  _OWORD *v7; // rcx
  unsigned __int64 v8; // rdi
  _OWORD *v9; // r10
  __int64 v10; // r8
  __int64 v11; // rdx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  _OWORD *v14; // r8
  __int64 v15; // rdx
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rcx

  v3 = 0LL;
  v4 = (_OWORD *)a1[1];
  if ( a2 >= v4 || (LOBYTE(v6) = 1, *a1 > (unsigned __int64)a2) )
    LOBYTE(v6) = 0;
  v7 = (_OWORD *)a1[2];
  if ( (_BYTE)v6 )
  {
    v8 = (unsigned __int64)a2 - *a1;
    v9 = v4;
    v10 = *a1;
    if ( v4 == v7 )
    {
      v6 = v7 - v4;
      if ( !v6 )
      {
        v11 = ((__int64)v4 - v10) >> 4;
        if ( v11 == 0xFFFFFFFFFFFFFFFLL )
          std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Xlen();
        v12 = v11 + 1;
        v13 = ((__int64)v7 - *a1) >> 4;
        if ( 0xFFFFFFFFFFFFFFFLL - (v13 >> 1) >= v13 )
          v3 = v13 + (v13 >> 1);
        if ( v3 >= v12 )
          v12 = v3;
        LOBYTE(v6) = std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::_Reallocate(a1, v12);
        v10 = *a1;
        v9 = (_OWORD *)a1[1];
      }
    }
    *v9 = *(_OWORD *)((v8 & 0xFFFFFFFFFFFFFFF0uLL) + v10);
  }
  else
  {
    v14 = v4;
    if ( v4 == v7 )
    {
      v6 = v7 - v4;
      if ( !v6 )
      {
        v15 = ((__int64)v4 - *a1) >> 4;
        if ( v15 == 0xFFFFFFFFFFFFFFFLL )
          std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Xlen();
        v16 = v15 + 1;
        v17 = ((__int64)v7 - *a1) >> 4;
        if ( 0xFFFFFFFFFFFFFFFLL - (v17 >> 1) >= v17 )
          v3 = v17 + (v17 >> 1);
        if ( v3 >= v16 )
          v16 = v3;
        LOBYTE(v6) = std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::_Reallocate(a1, v16);
        v14 = (_OWORD *)a1[1];
      }
    }
    *v14 = *a2;
  }
  a1[1] += 16LL;
  return v6;
}
