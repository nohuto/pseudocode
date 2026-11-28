/*
 * XREFs of ?_SetContact@CCrossSlideGestureProvider@@AEAAJI_N@Z @ 0x1800BCDBC
 * Callers:
 *     CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_4898602049c3037c188aa13945843d2c___ @ 0x1802AE8F0 (CSimpleHashTable_unsigned_int_Geometry--CPoint_CDefaultHashPolicy_unsigned_int__CDe_ea_1802AE8F0.c)
 *     ?OnEvent@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1802AEF40 (-OnEvent@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_OnPointerUp@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1802AFDAC (-_OnPointerUp@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_InitializeRegion@CCrossSlideGestureProvider@@AEAAJXZ @ 0x1802AFAF8 (-_InitializeRegion@CCrossSlideGestureProvider@@AEAAJXZ.c)
 */

HRESULT __fastcall CCrossSlideGestureProvider::_SetContact(
        CCrossSlideGestureProvider *this,
        unsigned int uiPointerID,
        bool fRelease)
{
  HRESULT result; // eax
  IDirectManipulationViewport *pManipulationViewport; // rcx
  IDirectManipulationViewport_vtbl *v8; // rax

  result = CCrossSlideGestureProvider::_InitializeRegion(this);
  if ( result >= 0 )
  {
    pManipulationViewport = this->_pManipulationViewport;
    v8 = pManipulationViewport->__vftable;
    if ( fRelease )
      return v8->ReleaseContact(pManipulationViewport, uiPointerID);
    else
      return v8->SetContact(pManipulationViewport, uiPointerID);
  }
  return result;
}
