/*
 * XREFs of ?UnsubscribeFromServices@CShellExperienceDispatcher@@UEAAJPEAUIServiceProvider@@@Z @ 0x180112520
 * Callers:
 *     <none>
 * Callees:
 *     ?Close@CShellExperienceDispatcher@@UEAAJXZ @ 0x180087130 (-Close@CShellExperienceDispatcher@@UEAAJXZ.c)
 */

__int64 __fastcall CShellExperienceDispatcher::UnsubscribeFromServices(RTL_SRWLOCK *this, struct IServiceProvider *a2)
{
  CShellExperienceDispatcher::Close(this + 12);
  return 0LL;
}
