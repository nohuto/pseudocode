/*
 * XREFs of ?GetSystemToastPrompt@@YAJPEAPEAVISystemToastPrompt@@@Z @ 0x18030454C
 * Callers:
 *     ?ToastPromptForChkDsk@CAutoPlayUI@@UEAAJPEBGPEAH1@Z @ 0x18016C160 (-ToastPromptForChkDsk@CAutoPlayUI@@UEAAJPEBGPEAH1@Z.c)
 *     ?s_ShowToastThreadProc@CAutoPlayHandlerChooser@@CAKPEAX@Z @ 0x180171240 (-s_ShowToastThreadProc@CAutoPlayHandlerChooser@@CAKPEAX@Z.c)
 *     ?_ShowToast@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@Z @ 0x18038C11C (-_ShowToast@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CSystemToastPrompt@@QEAA@XZ @ 0x180304178 (--0CSystemToastPrompt@@QEAA@XZ.c)
 */

__int64 __fastcall GetSystemToastPrompt(struct ISystemToastPrompt **a1)
{
  CSystemToastPrompt *v2; // rax
  struct ISystemToastPrompt *v3; // rdx

  v2 = (CSystemToastPrompt *)operator new(0xB8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = 0LL;
  if ( v2 )
    v3 = CSystemToastPrompt::CSystemToastPrompt(v2);
  *a1 = v3;
  return v3 == 0LL ? 0x8007000E : 0;
}
