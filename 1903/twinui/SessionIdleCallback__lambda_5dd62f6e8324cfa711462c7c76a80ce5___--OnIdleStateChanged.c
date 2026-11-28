/*
 * XREFs of SessionIdleCallback__lambda_5dd62f6e8324cfa711462c7c76a80ce5___::OnIdleStateChanged @ 0x18000ABF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnSessionIdleStateChanged@CSingleViewShellExperience@@QEAAJH@Z @ 0x180067BCC (-OnSessionIdleStateChanged@CSingleViewShellExperience@@QEAAJH@Z.c)
 *     ??$AsStrong@UIInspectable@@@ExperienceManagerUtils@@YA?AV?$ComPtr@UIInspectable@@@WRL@Microsoft@@AEAVWeakRef@23@@Z @ 0x18006B094 (--$AsStrong@UIInspectable@@@ExperienceManagerUtils@@YA-AV-$ComPtr@UIInspectable@@@WRL@Microsoft@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SessionIdleCallback__lambda_5dd62f6e8324cfa711462c7c76a80ce5___::OnIdleStateChanged(
        Microsoft::WRL::WeakRef *isIdle,
        int a2)
{
  Microsoft::WRL::WeakRef *v3; // rdi
  unsigned int v4; // ebx
  HRESULT v5; // eax
  unsigned int v6; // edi
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v9; // [rsp+40h] [rbp+8h] BYREF

  v3 = isIdle + 2;
  ExperienceManagerUtils::AsStrong<IInspectable>((Microsoft::WRL::ComPtr<IInspectable> *)&v9, isIdle + 2);
  v4 = 0;
  if ( v9.ptr_ )
  {
    v5 = CSingleViewShellExperience::OnSessionIdleStateChanged(
           (CSingleViewShellExperience *)v3[1].ptr_[1].__vftable,
           a2);
    v6 = v5;
    if ( v5 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x55u,
        "shell\\twinui\\experiencemanagers\\corelib\\desktopsingleviewshellexperiencepersonality.cpp",
        v5);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
    return v6;
  }
  else
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
  }
  return v4;
}
