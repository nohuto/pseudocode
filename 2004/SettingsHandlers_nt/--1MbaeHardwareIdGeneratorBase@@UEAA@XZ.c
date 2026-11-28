/*
 * XREFs of ??1MbaeHardwareIdGeneratorBase@@UEAA@XZ @ 0x1801F9938
 * Callers:
 *     ??_GMbaeCdmaIdHardwareIdGenerator@@UEAAPEAXI@Z @ 0x1801F95F0 (--_GMbaeCdmaIdHardwareIdGenerator@@UEAAPEAXI@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1801D09E4 (WPP_SF_.c)
 *     ?RemoveAll@?$CSimpleArray@VCComBSTR@ATL@@V?$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAXXZ @ 0x1801F66CC (-RemoveAll@-$CSimpleArray@VCComBSTR@ATL@@V-$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAA.c)
 *     ?Cleanup@MbaeHashCalculator@@AEAAXXZ @ 0x1801FAA3C (-Cleanup@MbaeHashCalculator@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall MbaeHardwareIdGeneratorBase::~MbaeHardwareIdGeneratorBase(MbaeHardwareIdGeneratorBase *this)
{
  __int64 v2; // rcx
  MbaeHashCalculator *v3; // rdi

  *(_QWORD *)this = &MbaeHardwareIdGeneratorBase::`vftable';
  v2 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xBu, &WPP_214f7b81fd9e37cf72c934c53bd56f8c_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  v3 = (MbaeHashCalculator *)*((_QWORD *)this + 2);
  if ( v3 )
  {
    if ( (_UNKNOWN *)v2 != &WPP_GLOBAL_Control && (*(_BYTE *)(v2 + 28) & 0x10) != 0 )
      WPP_SF_(*(_QWORD *)(v2 + 16), 0xBu, &WPP_9913df98ad7f36ba41d621b1e4c093ff_Traceguids);
    MbaeHashCalculator::Cleanup(v3);
    operator delete(v3);
  }
  ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::RemoveAll((__int64)this + 24);
  *(_QWORD *)this = &MbaeClientHardwareIdGenerator::`vftable';
}
