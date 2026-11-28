/*
 * XREFs of ?push_back@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@QEAAX$$QEAU?$pair@HVCComBSTR@ATL@@@2@@Z @ 0x1800CB448
 * Callers:
 *     ?_RetrieveDefaultVoiceInternal@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJAEBV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@PEBGPEAPEAG@Z @ 0x1800CA7D4 (-_RetrieveDefaultVoiceInternal@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJAEBV-$vecto.c)
 * Callees:
 *     ??0CComBSTR@ATL@@QEAA@AEBV01@@Z @ 0x1800C8A18 (--0CComBSTR@ATL@@QEAA@AEBV01@@Z.c)
 *     ?_Reserve@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@IEAAX_K@Z @ 0x1800CA470 (-_Reserve@-$vector@U-$pair@HVCComBSTR@ATL@@@std@@V-$allocator@U-$pair@HVCComBSTR@ATL@@@std@@@2@@.c)
 */

ATL::CComBSTR *__fastcall std::vector<std::pair<int,ATL::CComBSTR>>::push_back(__int64 *a1, _DWORD *a2)
{
  _DWORD *v3; // rdi
  _DWORD *v4; // rcx
  __int64 v6; // rax
  unsigned __int64 v7; // rdi
  ATL::CComBSTR *result; // rax

  v3 = a2;
  v4 = (_DWORD *)a1[1];
  if ( a2 < v4 && *a1 <= (unsigned __int64)a2 )
  {
    v6 = *a1;
    v7 = (unsigned __int64)a2 - *a1;
    if ( v4 == (_DWORD *)a1[2] )
    {
      std::vector<std::pair<int,ATL::CComBSTR>>::_Reserve((__int64)a1);
      v6 = *a1;
      v4 = (_DWORD *)a1[1];
    }
    v3 = (_DWORD *)(v6 + (v7 & 0xFFFFFFFFFFFFFFF0uLL));
  }
  else if ( v4 == (_DWORD *)a1[2] )
  {
    std::vector<std::pair<int,ATL::CComBSTR>>::_Reserve((__int64)a1);
    v4 = (_DWORD *)a1[1];
  }
  *v4 = *v3;
  result = ATL::CComBSTR::CComBSTR((ATL::CComBSTR *)(v4 + 2), (const struct ATL::CComBSTR *)(v3 + 2));
  a1[1] += 16LL;
  return result;
}
