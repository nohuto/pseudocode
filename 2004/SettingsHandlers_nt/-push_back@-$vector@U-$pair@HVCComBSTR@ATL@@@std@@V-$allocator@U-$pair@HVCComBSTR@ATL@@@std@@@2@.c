/*
 * XREFs of ?push_back@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@QEAAX$$QEAU?$pair@HVCComBSTR@ATL@@@2@@Z @ 0x180078ED8
 * Callers:
 *     ?_RetrieveDefaultVoiceInternal@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJAEBV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@PEBGPEAPEAG@Z @ 0x1800749DC (-_RetrieveDefaultVoiceInternal@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJAEBV-$vecto.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800119EC (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?_Xlen@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@IEBAXXZ @ 0x180038074 (-_Xlen@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$a.c)
 *     ?_Reallocate@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@IEAAX_K@Z @ 0x18007A174 (-_Reallocate@-$vector@U-$pair@HVCComBSTR@ATL@@@std@@V-$allocator@U-$pair@HVCComBSTR@ATL@@@std@@@.c)
 */

BSTR __fastcall std::vector<std::pair<int,ATL::CComBSTR>>::push_back(unsigned __int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 v4; // rdx
  bool v5; // al
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rcx
  __int64 v10; // rdx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rcx
  OLECHAR *v14; // rcx
  BSTR result; // rax
  UINT v16; // eax
  __int64 v17; // rdx
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // rcx

  v4 = a1[1];
  v5 = a2 < v4 && *a1 <= a2;
  v6 = a1[2];
  v7 = a1[1];
  if ( v5 )
  {
    v8 = a2 - *a1;
    v9 = *a1;
    if ( v4 == v6 && !((__int64)(v6 - v4) >> 4) )
    {
      v10 = (__int64)(v4 - v9) >> 4;
      if ( v10 == 0xFFFFFFFFFFFFFFFLL )
        std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Xlen();
      v11 = v10 + 1;
      v12 = (__int64)(v6 - v9) >> 4;
      v13 = 0LL;
      if ( 0xFFFFFFFFFFFFFFFLL - (v12 >> 1) >= v12 )
        v13 = v12 + (v12 >> 1);
      if ( v13 >= v11 )
        v11 = v13;
      std::vector<std::pair<int,ATL::CComBSTR>>::_Reallocate(a1, v11);
      v9 = *a1;
      v7 = a1[1];
    }
    a2 = v9 + (v8 & 0xFFFFFFFFFFFFFFF0uLL);
  }
  else if ( v4 == v6 && !((__int64)(v6 - v4) >> 4) )
  {
    v17 = (__int64)(v4 - *a1) >> 4;
    if ( v17 == 0xFFFFFFFFFFFFFFFLL )
      std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Xlen();
    v18 = v17 + 1;
    v19 = (__int64)(v6 - *a1) >> 4;
    v20 = 0LL;
    if ( 0xFFFFFFFFFFFFFFFLL - (v19 >> 1) >= v19 )
      v20 = v19 + (v19 >> 1);
    if ( v20 >= v18 )
      v18 = v20;
    std::vector<std::pair<int,ATL::CComBSTR>>::_Reallocate(a1, v18);
    v7 = a1[1];
  }
  *(_DWORD *)v7 = *(_DWORD *)a2;
  v14 = *(OLECHAR **)(a2 + 8);
  if ( v14 )
  {
    v16 = SysStringByteLen(v14);
    result = SysAllocStringByteLen(*(LPCSTR *)(a2 + 8), v16);
  }
  else
  {
    result = 0LL;
  }
  *(_QWORD *)(v7 + 8) = result;
  if ( *(_QWORD *)(a2 + 8) && !result )
    ATL::AtlThrowImpl(-2147024882);
  a1[1] += 16LL;
  return result;
}
