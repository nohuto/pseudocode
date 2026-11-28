/*
 * XREFs of ??1?$CSimpleArray@VCComBSTR@ATL@@V?$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAA@XZ @ 0x1801F5118
 * Callers:
 *     _ATL::CComObject_COperator_::CComObject_COperator__::_1_::dtor$6 @ 0x1802567DC (_ATL--CComObject_COperator_--CComObject_COperator__--_1_--dtor$6.c)
 *     _MbaeHardwareIdGeneratorBase::MbaeHardwareIdGeneratorBase_::_1_::dtor$1 @ 0x180256AA8 (_MbaeHardwareIdGeneratorBase--MbaeHardwareIdGeneratorBase_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::~CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>(
        __int64 a1)
{
  ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::RemoveAll(a1);
}
