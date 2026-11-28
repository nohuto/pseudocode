/*
 * XREFs of CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_8a55444102b6b67efc5471364167208d___ @ 0x1802AE918
 * Callers:
 *     ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1802AFE3C (-_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z.c)
 * Callees:
 *     _lambda_20a79cf2c6e6d52769fb92b33c5e031b_::operator() @ 0x1802AEBA4 (_lambda_20a79cf2c6e6d52769fb92b33c5e031b_--operator().c)
 */

_BOOL8 __fastcall CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_8a55444102b6b67efc5471364167208d___(
        const CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::EnumCallback::__l2::<lambda_8a55444102b6b67efc5471364167208d> *plambda,
        const unsigned int *key,
        Geometry::CPoint *value)
{
  return lambda_20a79cf2c6e6d52769fb92b33c5e031b_::operator()(
           (unsigned int)plambda->enumClass->_callback,
           (Geometry::CPoint)*key);
}
