/*
 * XREFs of CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_6fcf97f1e0460320fb7731fc94758f68___ @ 0x1802BDFAC
 * Callers:
 *     ?_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802BFBD8 (-_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 * Callees:
 *     ?_SetContact@CCrossSlideGestureProvider@@AEAAJI_N@Z @ 0x1800F8794 (-_SetContact@CCrossSlideGestureProvider@@AEAAJI_N@Z.c)
 */

__int64 __fastcall CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_6fcf97f1e0460320fb7731fc94758f68___(
        const CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::EnumCallback::__l2::<lambda_6fcf97f1e0460320fb7731fc94758f68> *plambda,
        unsigned int *key,
        Geometry::CPoint *value)
{
  CCrossSlideGestureProvider::_SetContact(plambda->enumClass->_callback->__this, *key, 1);
  return 1LL;
}
