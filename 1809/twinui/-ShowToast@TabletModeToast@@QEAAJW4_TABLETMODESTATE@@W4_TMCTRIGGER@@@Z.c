/*
 * XREFs of ?ShowToast@TabletModeToast@@QEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1803D4870
 * Callers:
 *     ?TabletModeToast_ShowToast@@YAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1803D4D20 (-TabletModeToast_ShowToast@@YAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c8e52b1bfd58185acb85a54dffb4a5cc___ @ 0x1800B1044 (Windows--Internal--ComTaskPool--QueueTask__lambda_c8e52b1bfd58185acb85a54dffb4a5cc___.c)
 *     _lambda_c8e52b1bfd58185acb85a54dffb4a5cc_::_lambda_c8e52b1bfd58185acb85a54dffb4a5cc_ @ 0x1800B10D4 (_lambda_c8e52b1bfd58185acb85a54dffb4a5cc_--_lambda_c8e52b1bfd58185acb85a54dffb4a5cc_.c)
 *     _lambda_c8e52b1bfd58185acb85a54dffb4a5cc_::__lambda_c8e52b1bfd58185acb85a54dffb4a5cc_ @ 0x1800B1114 (_lambda_c8e52b1bfd58185acb85a54dffb4a5cc_--__lambda_c8e52b1bfd58185acb85a54dffb4a5cc_.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIServiceProvider@@UIObjectWithOpenWithFlags@@UIObjectWithAumIdOrPidForOpenWith@@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1801155E8 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1801155E8.c)
 *     ?InternalRelease@?$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ @ 0x18037EAA8 (-InternalRelease@-$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall TabletModeToast::ShowToast(__int64 a1, volatile int *a2, int a3)
{
  volatile int *v3; // r10
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // ebx
  _BYTE v10[40]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  volatile int *v12; // [rsp+60h] [rbp+8h] BYREF
  int v13; // [rsp+68h] [rbp+10h] BYREF
  int v14; // [rsp+70h] [rbp+18h] BYREF

  v14 = a3;
  v13 = (int)a2;
  *(_DWORD *)(a1 + 56) = (_DWORD)a2;
  v12 = (volatile int *)a1;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IServiceProvider,IObjectWithOpenWithFlags,IObjectWithAumIdOrPidForOpenWith>::InternalAddRef(
    a1,
    a2);
  v4 = lambda_c8e52b1bfd58185acb85a54dffb4a5cc_::_lambda_c8e52b1bfd58185acb85a54dffb4a5cc_(
         (__int64)v10,
         v3,
         &v13,
         &v14,
         (__int64 *)&v12);
  v8 = Windows::Internal::ComTaskPool::QueueTask__lambda_c8e52b1bfd58185acb85a54dffb4a5cc___(v6, v5, v7, v4);
  lambda_c8e52b1bfd58185acb85a54dffb4a5cc_::__lambda_c8e52b1bfd58185acb85a54dffb4a5cc_((__int64)v10);
  if ( v8 >= 0 )
    v8 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE1,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      (const char *)(unsigned int)v8);
  Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease(&v12);
  return (unsigned int)v8;
}
