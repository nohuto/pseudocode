/*
 * XREFs of DllAddRef @ 0x18008F38C
 * Callers:
 *     ??0CRegistryChangeListener@@QEAA@XZ @ 0x180208350 (--0CRegistryChangeListener@@QEAA@XZ.c)
 *     ??0CMultipleValues@@QEAA@XZ @ 0x180210F2C (--0CMultipleValues@@QEAA@XZ.c)
 *     ?DisconnectCallback@CSearchCompletedCallback@@QEAAXXZ @ 0x1802523AC (-DisconnectCallback@CSearchCompletedCallback@@QEAAXXZ.c)
 * Callees:
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ @ 0x180012E7C (-Create@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV-$DefaultM.c)
 */

__int64 DllAddRef()
{
  __int64 *v0; // rax

  v0 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
  return (*(__int64 (__fastcall **)(__int64 *))(*v0 + 8))(v0);
}
