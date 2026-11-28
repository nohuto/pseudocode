/*
 * XREFs of ?GetSystemToastPrompt@@YAJPEAPEAVISystemToastPrompt@@@Z @ 0x18027D200
 * Callers:
 *     ?ToastPromptForChkDsk@CAutoPlayUI@@UEAAJPEBGPEAH1@Z @ 0x1800F7480 (-ToastPromptForChkDsk@CAutoPlayUI@@UEAAJPEBGPEAH1@Z.c)
 *     ?s_ShowToastThreadProc@CAutoPlayHandlerChooser@@CAKPEAX@Z @ 0x1800FBC90 (-s_ShowToastThreadProc@CAutoPlayHandlerChooser@@CAKPEAX@Z.c)
 *     ?_ShowToast@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@Z @ 0x18030AFE4 (-_ShowToast@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CSystemToastPrompt@@QEAA@XZ @ 0x18027CE68 (--0CSystemToastPrompt@@QEAA@XZ.c)
 */

__int64 __fastcall GetSystemToastPrompt(struct ISystemToastPrompt **a1)
{
  CSystemToastPrompt *v2; // rax
  struct ISystemToastPrompt *v3; // rbx

  v2 = (CSystemToastPrompt *)operator new(0xB8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = 0LL;
  if ( v2 )
    v3 = CSystemToastPrompt::CSystemToastPrompt(v2);
  *a1 = v3;
  return v3 == 0LL ? 0x8007000E : 0;
}
