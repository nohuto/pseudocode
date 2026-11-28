/*
 * XREFs of ?push_back@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@QEAAXAEBUBrailleDeviceInfo@Accessibility@SystemSettings@@@Z @ 0x180033480
 * Callers:
 *     ?LoadDeviceFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBGAEBQEAX@Z @ 0x180027E6C (-LoadDeviceFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBGAEBQEAX@Z.c)
 *     ?AddDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z @ 0x180028554 (-AddDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z.c)
 * Callees:
 *     ?_Xlen@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@IEBAXXZ @ 0x180038074 (-_Xlen@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$a.c)
 *     ?_Reallocate@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x180038364 (-_Reallocate@-$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V-$allocator@UBrailleDevi.c)
 *     ??0BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@AEBU012@@Z @ 0x180043C7C (--0BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@AEBU012@@Z.c)
 */

__int64 __fastcall std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::push_back(
        __int64 *a1,
        const struct SystemSettings::Accessibility::BrailleDeviceInfo *a2)
{
  unsigned __int64 v3; // r9
  SystemSettings::Accessibility::BrailleDeviceInfo *v4; // rdx
  char v6; // al
  SystemSettings::Accessibility::BrailleDeviceInfo *v7; // rcx
  unsigned __int64 v8; // rbx
  SystemSettings::Accessibility::BrailleDeviceInfo *v9; // r10
  __int64 v10; // r8
  __int64 v11; // rdx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  SystemSettings::Accessibility::BrailleDeviceInfo *v14; // rcx
  const struct SystemSettings::Accessibility::BrailleDeviceInfo *v15; // rdx
  SystemSettings::Accessibility::BrailleDeviceInfo *v16; // r8
  __int64 v17; // rdx
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rcx
  __int64 result; // rax

  v3 = 0LL;
  v4 = (SystemSettings::Accessibility::BrailleDeviceInfo *)a1[1];
  if ( a2 >= v4 || (v6 = 1, *a1 > (unsigned __int64)a2) )
    v6 = 0;
  v7 = (SystemSettings::Accessibility::BrailleDeviceInfo *)a1[2];
  if ( v6 )
  {
    v8 = (unsigned __int64)a2 - *a1;
    v9 = v4;
    v10 = *a1;
    if ( v4 == v7 && !((v7 - v4) >> 7) )
    {
      v11 = ((__int64)v4 - v10) >> 7;
      if ( v11 == 0x1FFFFFFFFFFFFFFLL )
        std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Xlen(v7);
      v12 = v11 + 1;
      v13 = ((__int64)v7 - *a1) >> 7;
      if ( 0x1FFFFFFFFFFFFFFLL - (v13 >> 1) >= v13 )
        v3 = v13 + (v13 >> 1);
      if ( v3 >= v12 )
        v12 = v3;
      std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::_Reallocate(a1, v12);
      v10 = *a1;
      v9 = (SystemSettings::Accessibility::BrailleDeviceInfo *)a1[1];
    }
    v14 = v9;
    v15 = (const struct SystemSettings::Accessibility::BrailleDeviceInfo *)(v10 + (v8 & 0xFFFFFFFFFFFFFF80uLL));
  }
  else
  {
    v16 = v4;
    if ( v4 == v7 && !((v7 - v4) >> 7) )
    {
      v17 = ((__int64)v4 - *a1) >> 7;
      if ( v17 == 0x1FFFFFFFFFFFFFFLL )
        std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Xlen(v7);
      v18 = v17 + 1;
      v19 = ((__int64)v7 - *a1) >> 7;
      if ( 0x1FFFFFFFFFFFFFFLL - (v19 >> 1) >= v19 )
        v3 = v19 + (v19 >> 1);
      if ( v3 >= v18 )
        v18 = v3;
      std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::_Reallocate(a1, v18);
      v16 = (SystemSettings::Accessibility::BrailleDeviceInfo *)a1[1];
    }
    v15 = a2;
    v14 = v16;
  }
  result = SystemSettings::Accessibility::BrailleDeviceInfo::BrailleDeviceInfo(v14, v15);
  a1[1] += 128LL;
  return result;
}
