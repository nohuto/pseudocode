/*
 * XREFs of CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_2f20c086c134d1c531304d52eae0b324___ @ 0x1802AE884
 * Callers:
 *     ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1802AFE3C (-_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z.c)
 *     ?_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1802B02BC (-_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_O.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_2f20c086c134d1c531304d52eae0b324___(
        const CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::EnumCallback::__l2::<lambda_2f20c086c134d1c531304d52eae0b324> *plambda,
        unsigned int *key,
        Geometry::CPoint *value)
{
  unsigned __int64 v3; // rbx
  unsigned int v4; // esi
  const CCrossSlideGestureProvider::_ReleaseTrackedPointersFromScrollViewers::__l2::<lambda_8513ce2d357b7f6e921335a139fafa93> *callback; // rdi
  CCrossSlideGestureProvider *this; // rcx

  v3 = 0LL;
  v4 = *key;
  callback = plambda->enumClass->_callback;
  this = callback->__this;
  if ( callback->__this->_rgpTouchScrollViewers._celem )
  {
    do
    {
      DirectUI::TouchScrollViewer::SetContact(this->_rgpTouchScrollViewers._parray[v3], v4, 1);
      this = callback->__this;
      ++v3;
    }
    while ( v3 < callback->__this->_rgpTouchScrollViewers._celem );
  }
  return 1LL;
}
