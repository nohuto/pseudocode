/*
 * XREFs of DllAddRef @ 0x1800AE860
 * Callers:
 *     ??0CRegistryChangeListener@@QEAA@XZ @ 0x1801DCBF4 (--0CRegistryChangeListener@@QEAA@XZ.c)
 *     ??0CMultipleValues@@QEAA@XZ @ 0x1801E621C (--0CMultipleValues@@QEAA@XZ.c)
 * Callees:
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ @ 0x1800133D0 (-Create@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV-$DefaultM.c)
 */

__int64 DllAddRef()
{
  __int64 *v0; // rax

  v0 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
  return (*(__int64 (__fastcall **)(__int64 *))(*v0 + 8))(v0);
}
