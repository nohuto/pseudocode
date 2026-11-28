/*
 * XREFs of ??0CComBSTR@ATL@@QEAA@AEBV01@@Z @ 0x1800C8A18
 * Callers:
 *     ??$_Uninit_move@PEAU?$pair@HVCComBSTR@ATL@@@std@@PEAU12@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@U12@@std@@YAPEAU?$pair@HVCComBSTR@ATL@@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800C8768 (--$_Uninit_move@PEAU-$pair@HVCComBSTR@ATL@@@std@@PEAU12@V-$allocator@U-$pair@HVCComBSTR@ATL@@@st.c)
 *     ?_RetrieveDefaultVoiceInternal@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJAEBV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@PEBGPEAPEAG@Z @ 0x1800CA7D4 (-_RetrieveDefaultVoiceInternal@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJAEBV-$vecto.c)
 *     ?push_back@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@QEAAX$$QEAU?$pair@HVCComBSTR@ATL@@@2@@Z @ 0x1800CB448 (-push_back@-$vector@U-$pair@HVCComBSTR@ATL@@@std@@V-$allocator@U-$pair@HVCComBSTR@ATL@@@std@@@2@.c)
 *     ?Add@?$CSimpleArray@VCComBSTR@ATL@@V?$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAHAEBVCComBSTR@2@@Z @ 0x180230A5C (-Add@-$CSimpleArray@VCComBSTR@ATL@@V-$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAHAEBVC.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x180090BF8 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?Copy@CComBSTR@ATL@@QEBAPEAGXZ @ 0x1800C9058 (-Copy@CComBSTR@ATL@@QEBAPEAGXZ.c)
 */

ATL::CComBSTR *__fastcall ATL::CComBSTR::CComBSTR(ATL::CComBSTR *this, const struct ATL::CComBSTR *a2)
{
  unsigned __int16 *v4; // rax

  v4 = ATL::CComBSTR::Copy(a2);
  *(_QWORD *)this = v4;
  if ( *(_QWORD *)a2 && !v4 )
    ATL::AtlThrowImpl(-2147024882);
  return this;
}
