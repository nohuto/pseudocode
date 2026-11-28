/*
 * XREFs of ?GenerateInternal@SimpleMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x1802386C8
 * Callers:
 *     ?GenerateInternal@MbaeCdmaIdHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x180238260 (-GenerateInternal@MbaeCdmaIdHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 *     ?GenerateInternal@MbaeCdmaNameHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x180238330 (-GenerateInternal@MbaeCdmaNameHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 *     ?GenerateInternal@MbaeGsmNameHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x180238600 (-GenerateInternal@MbaeGsmNameHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 * Callees:
 *     ?Append@CComBSTR@ATL@@QEAAJPEBG@Z @ 0x1800C8F10 (-Append@CComBSTR@ATL@@QEAAJPEBG@Z.c)
 *     WPP_SF_ @ 0x1802115CC (WPP_SF_.c)
 *     WPP_SF_S @ 0x180211638 (WPP_SF_S.c)
 *     ?Add@?$CSimpleArray@VCComBSTR@ATL@@V?$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAHAEBVCComBSTR@2@@Z @ 0x180230A5C (-Add@-$CSimpleArray@VCComBSTR@ATL@@V-$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAHAEBVC.c)
 *     ?RemoveAll@?$CSimpleArray@VCComBSTR@ATL@@V?$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAXXZ @ 0x18023198C (-RemoveAll@-$CSimpleArray@VCComBSTR@ATL@@V-$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAA.c)
 *     ?Calculate@MbaeHashCalculator@@QEAAJPEAG@Z @ 0x180238ADC (-Calculate@MbaeHashCalculator@@QEAAJPEAG@Z.c)
 *     ?GetHashShortString@MbaeHashCalculator@@QEAAJPEAPEBG@Z @ 0x180238D38 (-GetHashShortString@MbaeHashCalculator@@QEAAJPEAPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SimpleMbaeHardwareIdGenerator::GenerateInternal(
        SimpleMbaeHardwareIdGenerator *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  __int64 v5; // rcx
  USHORT v6; // dx
  __int64 v7; // rax
  int HashShortString; // edi
  OLECHAR *v10; // rbx
  BSTR bstrString; // [rsp+68h] [rbp+10h] BYREF
  unsigned __int16 *v12; // [rsp+78h] [rbp+20h] BYREF

  v5 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xAu, &WPP_ac92ba1cddde3e494156cf957ad61c98_Traceguids);
    v5 = WPP_GLOBAL_Control;
  }
  if ( !a2 )
  {
    if ( (_UNKNOWN *)v5 == &WPP_GLOBAL_Control || (*(_BYTE *)(v5 + 28) & 2) == 0 )
      return 2147942487LL;
    v6 = 11;
LABEL_14:
    WPP_SF_(*(_QWORD *)(v5 + 16), v6, &WPP_ac92ba1cddde3e494156cf957ad61c98_Traceguids);
    return 2147942487LL;
  }
  v7 = -1LL;
  do
    ++v7;
  while ( a2[v7] );
  if ( !v7 )
  {
    if ( (_UNKNOWN *)v5 == &WPP_GLOBAL_Control || (*(_BYTE *)(v5 + 28) & 2) == 0 )
      return 2147942487LL;
    v6 = 12;
    goto LABEL_14;
  }
  if ( (_UNKNOWN *)v5 != &WPP_GLOBAL_Control && (*(_BYTE *)(v5 + 28) & 0x10) != 0 )
    WPP_SF_S(*(_QWORD *)(v5 + 16), 0xDu, &WPP_ac92ba1cddde3e494156cf957ad61c98_Traceguids, (const HSTRING__ *)a2);
  ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::RemoveAll((__int64)this + 24);
  HashShortString = MbaeHashCalculator::Calculate(*((MbaeHashCalculator **)this + 2), a2);
  if ( HashShortString >= 0 )
  {
    bstrString = 0LL;
    HashShortString = ATL::CComBSTR::Append((ATL::CComBSTR *)&bstrString, *((const unsigned __int16 **)this + 1));
    if ( HashShortString < 0
      || (v12 = 0LL,
          HashShortString = MbaeHashCalculator::GetHashShortString(
                              *((MbaeHashCalculator **)this + 2),
                              (const unsigned __int16 **)&v12),
          HashShortString < 0)
      || (HashShortString = ATL::CComBSTR::Append((ATL::CComBSTR *)&bstrString, v12), HashShortString < 0) )
    {
      v10 = bstrString;
    }
    else
    {
      v10 = bstrString;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
        WPP_SF_S(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          0xEu,
          &WPP_ac92ba1cddde3e494156cf957ad61c98_Traceguids,
          (const HSTRING__ *)bstrString);
      if ( !(unsigned int)ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::Add(
                            (__int64)this + 24,
                            (const struct ATL::CComBSTR *)&bstrString) )
        HashShortString = -2147024882;
    }
    SysFreeString(v10);
  }
  return (unsigned int)HashShortString;
}
