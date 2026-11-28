/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IEventHandler_impl_Windows::Foundation::Internal::AggregateType_bool_unsigned_char___::_)(IInspectable___unsigned_char)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IEventHandler_bool_____lambda_f204f8433f2db0feb9586e62480fce04___1_IInspectable___unsigned_char_::Invoke @ 0x1800AC100
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x1800758F0 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::IEventHandler_impl_Windows::Foundation::Internal::AggregateType_bool_unsigned_char___::___IInspectable___unsigned_char__::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IEventHandler_bool_____lambda_f204f8433f2db0feb9586e62480fce04___1_IInspectable___unsigned_char_::Invoke(
        IInspectable *<args_0>,
        unsigned __int8 <args_1>,
        char a3)
{
  CEdgeUiManager *v3; // rcx
  char v4; // al
  char gamingOverlayDisplayFullscreen; // dl

  v3 = (CEdgeUiManager *)<args_0>[4].__vftable;
  v4 = a3 != 0;
  gamingOverlayDisplayFullscreen = v3->_gamingOverlayDisplayFullscreen;
  if ( v3->_gamingOverlayDisplayFullscreenToken.value )
  {
    v3->_gamingOverlayDisplayFullscreen = v4;
    if ( v4 != gamingOverlayDisplayFullscreen )
      CEdgeUiManager::_LayoutEdgeUiInputs(v3, EDGE_LAYOUT_GAMINGOVERLAYDISPLAYCHANGE);
  }
  return 0LL;
}
