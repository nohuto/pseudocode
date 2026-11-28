/*
 * XREFs of ?s_EnsureUserChosenAssociation@CActionExecutionBroker@@CAJPEBGPEAUHWND__@@0W4IMMERSIVE_OPENWITH_FLAGS@@PEAPEAG@Z @ 0x180118E10
 * Callers:
 *     ?_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z @ 0x1801187AC (-_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIAssocHandlerPromptCount@@@?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAssocHandlerPromptCount@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801171BC (--$As@UIAssocHandlerPromptCount@@@-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?AreNewHandlersFound@@YA_NW4AssocType@@PEBGW4ASSOC_FILTER@@PEAPEAUIAssocHandler@@PEAPEAUIEnumAssocHandlers@@@Z @ 0x180117D0C (-AreNewHandlersFound@@YA_NW4AssocType@@PEBGW4ASSOC_FILTER@@PEAPEAUIAssocHandler@@PEAPEAUIEnumAss.c)
 */

__int64 __fastcall CActionExecutionBroker::s_EnsureUserChosenAssociation(
        const wchar_t *pszActionName,
        HWND__ *pszDefaultProgId,
        const wchar_t *newProgId,
        IMMERSIVE_OPENWITH_FLAGS a4,
        wchar_t **hwnd)
{
  LPWSTR *v5; // rsi
  unsigned int v7; // ebx
  AssocType v9; // ecx
  ASSOC_FILTER v10; // r8d
  IAssocHandler **v11; // r9
  IEnumAssocHandlers **v13; // [rsp+20h] [rbp-18h]
  Microsoft::WRL::ComPtr<IAssocHandler> spAssocHandler; // [rsp+48h] [rbp+10h] BYREF

  v5 = hwnd;
  v7 = 0;
  spAssocHandler.ptr_ = 0LL;
  *hwnd = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAssocHandler);
  if ( (int)SHCreateAssocHandler(64LL, pszActionName, newProgId, &spAssocHandler) >= 0 )
  {
    hwnd = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IAssocHandler>::As<IAssocHandlerPromptCount>(
                &spAssocHandler,
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAssocHandlerPromptCount> >)&hwnd) >= 0 )
      (*((void (__fastcall **)(wchar_t **, _QWORD))*hwnd + 3))(hwnd, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&hwnd);
  }
  if ( !AreNewHandlersFound(v9, pszActionName, v10, v11, v13) )
    v7 = SHStrDupW(newProgId, v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAssocHandler);
  return v7;
}
