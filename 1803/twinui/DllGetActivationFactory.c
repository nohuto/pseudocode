/*
 * XREFs of DllGetActivationFactory @ 0x18001B000
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ @ 0x180042D98 (-Create@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV-$DefaultM.c)
 */

__int64 __fastcall DllGetActivationFactory(HSTRING a1, const struct Microsoft::WRL::Details::CreatorMap *a2)
{
  Microsoft::WRL::Details::ModuleBase *v4; // rax
  __int64 v5; // rdx

  v4 = (Microsoft::WRL::Details::ModuleBase *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
  return Microsoft::WRL::Details::GetActivationFactory<1>(v4, v5, a1, a2);
}
