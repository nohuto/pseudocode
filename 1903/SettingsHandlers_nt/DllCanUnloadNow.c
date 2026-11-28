/*
 * XREFs of DllCanUnloadNow @ 0x1800AE480
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ @ 0x1800132D0 (-Create@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV-$DefaultM.c)
 *     ?TerminateMap@Details@WRL@Microsoft@@YA_NPEAVModuleBase@123@PEBG_N@Z @ 0x1800AD950 (-TerminateMap@Details@WRL@Microsoft@@YA_NPEAVModuleBase@123@PEBG_N@Z.c)
 */

HRESULT __stdcall DllCanUnloadNow()
{
  HRESULT CanUnloadNow; // ecx
  __int64 *v1; // rax
  RTL_SRWLOCK *v2; // rdx

  CanUnloadNow = NdrDllCanUnloadNow(&gPFactory);
  if ( !CanUnloadNow )
  {
    v1 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
    return !Microsoft::WRL::Details::TerminateMap((Microsoft::WRL::Details *)v1, v2, 0LL);
  }
  return CanUnloadNow;
}
