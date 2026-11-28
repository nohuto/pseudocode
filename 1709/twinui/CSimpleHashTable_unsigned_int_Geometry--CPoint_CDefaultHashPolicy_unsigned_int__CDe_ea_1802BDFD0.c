/*
 * XREFs of CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_cccf6a2f0cf309f532d5bd7b85005232___ @ 0x1802BDFD0
 * Callers:
 *     ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1802BF23C (-_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z.c)
 * Callees:
 *     _lambda_c80a7b66bda12dc82086318fbf2237da_::operator() @ 0x1802BE244 (_lambda_c80a7b66bda12dc82086318fbf2237da_--operator().c)
 */

_BOOL8 __fastcall CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_cccf6a2f0cf309f532d5bd7b85005232___(
        const CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::EnumCallback::__l2::<lambda_cccf6a2f0cf309f532d5bd7b85005232> *plambda,
        const unsigned int *key,
        Geometry::CPoint *value)
{
  return lambda_c80a7b66bda12dc82086318fbf2237da_::operator()(
           (unsigned int)plambda->enumClass->_callback,
           (Geometry::CPoint)*key);
}
