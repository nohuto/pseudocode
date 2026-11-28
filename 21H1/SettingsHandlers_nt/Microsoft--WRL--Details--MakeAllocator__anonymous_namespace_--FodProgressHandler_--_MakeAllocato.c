/*
 * XREFs of Microsoft::WRL::Details::MakeAllocator__anonymous_namespace_::FodProgressHandler_::_MakeAllocator__anonymous_namespace_::FodProgressHandler_ @ 0x18007E928
 * Callers:
 *     __anonymous_namespace_::FodInstaller::StartFodInstall_::_1_::dtor$4 @ 0x180243D27 (__anonymous_namespace_--FodInstaller--StartFodInstall_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Details::MakeAllocator__anonymous_namespace_::FodProgressHandler_::_MakeAllocator__anonymous_namespace_::FodProgressHandler_(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1);
}
