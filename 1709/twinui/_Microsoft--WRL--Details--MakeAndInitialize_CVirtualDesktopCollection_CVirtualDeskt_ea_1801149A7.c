/*
 * XREFs of _Microsoft::WRL::Details::MakeAndInitialize_CVirtualDesktopCollection_CVirtualDesktopCollection_IVirtualDesktopFactory_____ptr64_&___ptr64_IVirtualDesktopPersistence_____ptr64_&___ptr64_bool_&___ptr64__::_1_::dtor$1 @ 0x1801149A7
 * Callers:
 *     <none>
 * Callees:
 *     ?v_OnActivation@CXHHostAppManagerBase@@MEAAXJ@Z @ 0x18003DF50 (-v_OnActivation@CXHHostAppManagerBase@@MEAAXJ@Z.c)
 */

void __fastcall Microsoft::WRL::Details::MakeAndInitialize_CVirtualDesktopCollection_CVirtualDesktopCollection_IVirtualDesktopFactory_____ptr64_____ptr64_IVirtualDesktopPersistence_____ptr64_____ptr64_bool_____ptr64__::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  CXHHostAppManagerBase::v_OnActivation(*(DevicesUI **)(a2 + 48), *(_QWORD *)(a2 + 32));
}
