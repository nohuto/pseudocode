/*
 * XREFs of _lambda_4e4b0a1115846542995a39f0e0b182c2_::operator() @ 0x180301508
 * Callers:
 *     _lambda_9653511806652aafcd5a0d636a458488_::operator() @ 0x1803015C4 (_lambda_9653511806652aafcd5a0d636a458488_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Unmarshal@UIInspectable@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180110504 (--$Unmarshal@UIInspectable@@@CMarshaledInterface@@QEAAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WR.c)
 *     ?ActivateApplication@ComponentUIHostedActivationManager@@AEAAJPEAUIInspectable@@@Z @ 0x1803017DC (-ActivateApplication@ComponentUIHostedActivationManager@@AEAAJPEAUIInspectable@@@Z.c)
 *     ?DuplicateVisualHandles@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x180302310 (-DuplicateVisualHandles@ComponentUIHostedActivationManager@@AEAAJXZ.c)
 *     ?TransitionToApp@ComponentUIHostedActivationManager@@UEAAJXZ @ 0x180304080 (-TransitionToApp@ComponentUIHostedActivationManager@@UEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_4e4b0a1115846542995a39f0e0b182c2_::operator()(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  unsigned int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IInspectable *v8; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a2 + 8);
  v8 = 0LL;
  v3 = CMarshaledInterface::Unmarshal<IInspectable>(*(CMarshaledInterface **)a2, (void **)&v8);
  v4 = v3;
  if ( v3 < 0 )
    goto LABEL_6;
  v5 = ComponentUIHostedActivationManager::ActivateApplication((ComponentUIHostedActivationManager *)v2, v8);
  v4 = v5;
  if ( !v5 )
  {
    if ( !*(_BYTE *)(v2 + 224) )
    {
      v3 = ComponentUIHostedActivationManager::DuplicateVisualHandles((ComponentUIHostedActivationManager *)v2);
      v4 = v3;
      if ( v3 < 0 )
      {
LABEL_6:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1DD,
          (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
          (const char *)(unsigned int)v3);
        goto LABEL_9;
      }
      *(_BYTE *)(v2 + 224) = 1;
    }
    v4 = 0;
    goto LABEL_9;
  }
  *(_DWORD *)(v2 + 232) = v5;
  ComponentUIHostedActivationManager::TransitionToApp((ComponentUIHostedActivationManager *)(v2 + 48));
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v8);
  return v4;
}
