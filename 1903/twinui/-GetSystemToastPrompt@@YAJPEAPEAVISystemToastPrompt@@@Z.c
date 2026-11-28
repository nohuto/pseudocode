/*
 * XREFs of ?GetSystemToastPrompt@@YAJPEAPEAVISystemToastPrompt@@@Z @ 0x1803054EC
 * Callers:
 *     ?ToastPromptForChkDsk@CAutoPlayUI@@UEAAJPEBGPEAH1@Z @ 0x18016D460 (-ToastPromptForChkDsk@CAutoPlayUI@@UEAAJPEBGPEAH1@Z.c)
 *     ?s_ShowToastThreadProc@CAutoPlayHandlerChooser@@CAKPEAX@Z @ 0x180172540 (-s_ShowToastThreadProc@CAutoPlayHandlerChooser@@CAKPEAX@Z.c)
 *     ?_ShowToast@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@Z @ 0x18038D0EC (-_ShowToast@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CSystemToastPrompt@@QEAA@XZ @ 0x180305118 (--0CSystemToastPrompt@@QEAA@XZ.c)
 */

__int64 __fastcall GetSystemToastPrompt(ISystemToastPrompt **ppSystemToastPrompt)
{
  CSystemToastPrompt *v2; // rax
  ISystemToastPrompt *v3; // rdx
  ISystemToastPrompt *v4; // rax

  v2 = (CSystemToastPrompt *)operator new(0xB8uLL, &std::nothrow);
  v3 = 0LL;
  if ( v2 )
  {
    CSystemToastPrompt::CSystemToastPrompt(v2);
    v3 = v4;
  }
  *ppSystemToastPrompt = v3;
  return v3 == 0LL ? 0x8007000E : 0;
}
