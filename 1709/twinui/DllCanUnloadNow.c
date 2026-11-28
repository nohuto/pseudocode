/*
 * XREFs of DllCanUnloadNow @ 0x18008DB50
 * Callers:
 *     <none>
 * Callees:
 *     ?GetObjectCount@ModuleBase@Details@WRL@Microsoft@@UEBAKXZ @ 0x18008DF70 (-GetObjectCount@ModuleBase@Details@WRL@Microsoft@@UEBAKXZ.c)
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ @ 0x1800A2430 (-Create@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV-$DefaultM.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall DllCanUnloadNow()
{
  Microsoft::WRL::Details::DefaultModule<1> *v0; // rcx
  unsigned int (__fastcall *GetObjectCount)(struct Microsoft::WRL::Details::DefaultModule<1> *); // rax
  unsigned int ObjectCount; // eax

  v0 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
  GetObjectCount = v0->GetObjectCount;
  if ( (char *)GetObjectCount == (char *)Microsoft::WRL::Details::ModuleBase::GetObjectCount )
    ObjectCount = Microsoft::WRL::Details::ModuleBase::GetObjectCount(v0);
  else
    ObjectCount = GetObjectCount(v0);
  return ObjectCount != 0;
}
