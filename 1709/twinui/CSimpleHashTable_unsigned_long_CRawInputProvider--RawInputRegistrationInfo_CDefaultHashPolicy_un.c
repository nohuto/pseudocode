/*
 * XREFs of CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_0c76ef6590e90d1a467ffaa0fef32579___ @ 0x180017530
 * Callers:
 *     ?s_WndProc@CRawInputProvider@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800172E0 (-s_WndProc@CRawInputProvider@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiInput@@UIEdgeUiInputHintHost@@UIDropTarget@@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputKeyboardNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180037ED0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180037ED0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_0c76ef6590e90d1a467ffaa0fef32579___(
        const CRawInputProvider::_ForEachListener::__l2::<lambda_0c76ef6590e90d1a467ffaa0fef32579> *plambda,
        unsigned int *key,
        CRawInputProvider::RawInputRegistrationInfo *value)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification> *ptr; // rcx
  HRESULT (__fastcall *QueryInterface)(IObjectWithSite *, const _GUID *const, void **); // rax
  int v6; // eax
  void *v7; // rcx
  void *ppvObject; // [rsp+38h] [rbp+10h] BYREF

  ppvObject = key;
  if ( (value->types & 2) != 0 && (signed int)(*plambda->dwMessage - value->dwRegistrationTime) > 0 )
  {
    ptr = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification> *)value->spListener.ptr_;
    ppvObject = 0LL;
    QueryInterface = ptr->QueryInterface;
    if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>::QueryInterface )
      v6 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>::QueryInterface(
             ptr,
             &GUID_99a79705_bfc0_4c43_be58_a929322ee203,
             &ppvObject);
    else
      v6 = QueryInterface(ptr, &GUID_99a79705_bfc0_4c43_be58_a929322ee203, &ppvObject);
    if ( v6 >= 0 )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvObject + 32LL))(ppvObject, *plambda->callback->vk);
    v7 = ppvObject;
    if ( ppvObject )
    {
      ppvObject = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return 1LL;
}
