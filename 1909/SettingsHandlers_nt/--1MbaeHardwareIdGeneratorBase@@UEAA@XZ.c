/*
 * XREFs of ??1MbaeHardwareIdGeneratorBase@@UEAA@XZ @ 0x18020A498
 * Callers:
 *     ??_GMbaeCdmaIdHardwareIdGenerator@@UEAAPEAXI@Z @ 0x18020A0F0 (--_GMbaeCdmaIdHardwareIdGenerator@@UEAAPEAXI@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1801E4BEC (WPP_SF_.c)
 *     ?RemoveAll@?$CSimpleArray@VCComBSTR@ATL@@V?$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAXXZ @ 0x1802042FC (-RemoveAll@-$CSimpleArray@VCComBSTR@ATL@@V-$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAA.c)
 *     ??_GMbaeHashCalculator@@QEAAPEAXI@Z @ 0x18020A554 (--_GMbaeHashCalculator@@QEAAPEAXI@Z.c)
 */

void __fastcall MbaeHardwareIdGeneratorBase::~MbaeHardwareIdGeneratorBase(
        MbaeHardwareIdGeneratorBase *this,
        unsigned int a2)
{
  MbaeHashCalculator *v3; // rcx

  *(_QWORD *)this = &MbaeHardwareIdGeneratorBase::`vftable';
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xBu, &WPP_0940f8aec62d387f5617f84b60f14cbe_Traceguids);
  v3 = (MbaeHashCalculator *)*((_QWORD *)this + 2);
  if ( v3 )
    MbaeHashCalculator::`scalar deleting destructor'(v3, a2);
  ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::RemoveAll((__int64)this + 24);
  *(_QWORD *)this = &MbaeClientHardwareIdGenerator::`vftable';
}
