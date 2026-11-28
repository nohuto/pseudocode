/*
 * XREFs of _lambda_0567833dd07c617561446ff60756e860_::operator() @ 0x1803209C8
 * Callers:
 *     _lambda_f7e1704030305c4713103324afdeef35_::operator() @ 0x180320A84 (_lambda_f7e1704030305c4713103324afdeef35_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Unmarshal@UIInspectable@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180132934 (--$Unmarshal@UIInspectable@@@CMarshaledInterface@@QEAAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WR.c)
 *     ?ActivateApplication@ComponentUIHostedActivationManager@@AEAAJPEAUIInspectable@@@Z @ 0x180320BAC (-ActivateApplication@ComponentUIHostedActivationManager@@AEAAJPEAUIInspectable@@@Z.c)
 *     ?DuplicateVisualHandles@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x1803217D0 (-DuplicateVisualHandles@ComponentUIHostedActivationManager@@AEAAJXZ.c)
 *     ?TransitionToApp@ComponentUIHostedActivationManager@@UEAAJXZ @ 0x180323580 (-TransitionToApp@ComponentUIHostedActivationManager@@UEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_0567833dd07c617561446ff60756e860_::operator()(__int64 a1, __int64 a2)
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
    if ( !*(_BYTE *)(v2 + 200) )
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
      *(_BYTE *)(v2 + 200) = 1;
    }
    v4 = 0;
    goto LABEL_9;
  }
  *(_DWORD *)(v2 + 208) = v5;
  ComponentUIHostedActivationManager::TransitionToApp((ComponentUIHostedActivationManager *)(v2 + 48));
LABEL_9:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v8);
  return v4;
}
