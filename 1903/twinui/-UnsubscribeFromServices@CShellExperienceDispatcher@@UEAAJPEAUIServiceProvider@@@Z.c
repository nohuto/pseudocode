/*
 * XREFs of ?UnsubscribeFromServices@CShellExperienceDispatcher@@UEAAJPEAUIServiceProvider@@@Z @ 0x180113AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Close@CShellExperienceDispatcher@@UEAAJXZ @ 0x180033A00 (-Close@CShellExperienceDispatcher@@UEAAJXZ.c)
 */

__int64 __fastcall CShellExperienceDispatcher::UnsubscribeFromServices(
        CShellExperienceDispatcher *this,
        IServiceProvider *__formal)
{
  CShellExperienceDispatcher::Close((CShellExperienceDispatcher *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>);
  return 0LL;
}
