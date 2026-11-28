/*
 * XREFs of ??1?$CSimpleArray@VCComBSTR@ATL@@V?$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAA@XZ @ 0x180230744
 * Callers:
 *     _COperator::COperator_::_1_::dtor$5 @ 0x1802306B5 (_COperator--COperator_--_1_--dtor$5.c)
 *     _MbaeHardwareIdGeneratorBase::MbaeHardwareIdGeneratorBase_::_1_::dtor$1 @ 0x180237B41 (_MbaeHardwareIdGeneratorBase--MbaeHardwareIdGeneratorBase_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::~CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>(
        __int64 a1)
{
  return ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::RemoveAll(a1);
}
