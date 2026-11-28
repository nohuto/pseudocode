/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IEventHandler_impl_Windows::Foundation::Internal::AggregateType_bool_unsigned_char___::_)(IInspectable_____ptr64_unsigned_char)___ptr64_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IEventHandler_bool_____lambda_f204f8433f2db0feb9586e62480fce04___1_IInspectable_____ptr64_unsigned_char_::Invoke @ 0x1801DD190
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x1800333F0 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::IEventHandler_impl_Windows::Foundation::Internal::AggregateType_bool_unsigned_char___::___IInspectable_____ptr64_unsigned_char____ptr64_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IEventHandler_bool_____lambda_f204f8433f2db0feb9586e62480fce04___1_IInspectable_____ptr64_unsigned_char_::Invoke(
        __int64 a1,
        __int64 a2,
        char a3)
{
  __int64 v3; // rcx
  char v4; // al
  char v5; // dl

  v3 = *(_QWORD *)(a1 + 32);
  v4 = a3 != 0;
  v5 = *(_BYTE *)(v3 + 242);
  if ( *(_QWORD *)(v3 + 224) )
  {
    *(_BYTE *)(v3 + 242) = v4;
    if ( v4 != v5 )
      CEdgeUiManager::_LayoutEdgeUiInputs(v3, 0xBu);
  }
  return 0LL;
}
