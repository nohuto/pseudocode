/*
 * XREFs of DllGetActivationFactory @ 0x18000FB60
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ @ 0x1800A2430 (-Create@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV-$DefaultM.c)
 */

HRESULT __fastcall DllGetActivationFactory(HSTRING__ *activatableClassId, IActivationFactory **factory)
{
  Microsoft::WRL::Details::DefaultModule<1> *v4; // rax
  const wchar_t *v5; // rdx

  v4 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
  return Microsoft::WRL::Details::GetActivationFactory<1>(v4, v5, activatableClassId, factory);
}
