/*
 * XREFs of ??1?$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@QEAA@XZ @ 0x180097950
 * Callers:
 *     _Windows::Internal::ComTaskPool::CTaskWrapper__lambda_62516c56a421ee5cc01bb5e1f0f0ad4a___::Run_::_1_::dtor$0 @ 0x180075F90 (_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_62516c56a421ee5cc01bb5e1f0f0ad4a___--Run_-.c)
 *     _CVirtualDesktopComponent::RuntimeClassInitialize_::_1_::dtor$0 @ 0x18037F00C (_CVirtualDesktopComponent--RuntimeClassInitialize_--_1_--dtor$0.c)
 *     __lambda_37c6abc8857c5947f878f8efaef0a428_::operator()_::_1_::dtor$0 @ 0x18038063E (__lambda_37c6abc8857c5947f878f8efaef0a428_--operator()_--_1_--dtor$0.c)
 *     __lambda_fb90c938d28c789bcc479d4e87729d2a_::operator()_::_1_::dtor$0 @ 0x180380732 (__lambda_fb90c938d28c789bcc479d4e87729d2a_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IVirtualDesktopNotification>::~ComPtr<IVirtualDesktopNotification>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<IVirtualDesktopNotification>::InternalRelease(a1);
}
