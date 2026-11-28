/*
 * XREFs of ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AAPAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YGJV?$ComPtrRef@V?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@012@AAPAUHWND__@@$$QAW4ActivationType@CMessageDialogHelper@@@Z @ 0x69B5B45C
 * Callers:
 *     ?ShowTempProfileWarningDialogAndWait@@YGJPAUHWND__@@@Z @ 0x69B5D0DD (-ShowTempProfileWarningDialogAndWait@@YGJPAUHWND__@@@Z.c)
 *     ?ShowShellInfraCriticalFailureDialogAndWait@@YGJIPAUHWND__@@@Z @ 0x69C9214B (-ShowShellInfraCriticalFailureDialogAndWait@@YGJIPAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AAPAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YGJPAPAVCMessageDialogHelper@@AAPAUHWND__@@$$QAW4ActivationType@3@@Z @ 0x69B5B3CE (--$MakeAndInitialize@VCMessageDialogHelper@@V1@AAPAUHWND__@@W4ActivationType@1@@Details@WRL@Micr.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,HWND__ * &,enum CMessageDialogHelper::ActivationType>(
        _DWORD *a1,
        int *a2,
        int *a3)
{
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(a3);
  return Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,HWND__ * &,enum CMessageDialogHelper::ActivationType>(
           (CMessageDialogHelper **)a3,
           a1,
           a2);
}
