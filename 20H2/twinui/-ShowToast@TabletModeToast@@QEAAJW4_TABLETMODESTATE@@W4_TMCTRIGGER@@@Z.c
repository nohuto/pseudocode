/*
 * XREFs of ?ShowToast@TabletModeToast@@QEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1803C2620
 * Callers:
 *     ?TabletModeToast_ShowToast@@YAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1803C2A9C (-TabletModeToast_ShowToast@@YAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B7028 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindowNotificationService@@UIGlobalRudeWindowNotifications@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180139704 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRu.c)
 *     ?InternalRelease@?$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ @ 0x18036C468 (-InternalRelease@-$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b6c379d3619d16ead42cacb71046f103___::CTaskWrapper__lambda_b6c379d3619d16ead42cacb71046f103_____lambda_b6c379d3619d16ead42cacb71046f103___ @ 0x1803C0DDC (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b6c379d3619d16ead42cacb71046f103___--CTaskW.c)
 *     ?InternalAddRef@?$ComPtr@VTabletModeToast@@@WRL@Microsoft@@IEBAXXZ @ 0x1803C1C24 (-InternalAddRef@-$ComPtr@VTabletModeToast@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall TabletModeToast::ShowToast(__int64 a1, volatile int *a2, int a3)
{
  volatile int *v4; // r11
  int v5; // r10d
  volatile int *v6; // rdx
  unsigned int v7; // ebx
  void *v8; // rax
  __int64 v9; // rdi
  int v10; // ebx
  volatile int *v12; // [rsp+30h] [rbp-28h] BYREF
  int v13; // [rsp+38h] [rbp-20h]
  int v14; // [rsp+3Ch] [rbp-1Ch]
  volatile int *v15[3]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  volatile int *v17; // [rsp+60h] [rbp+8h] BYREF

  *(_DWORD *)(a1 + 56) = (_DWORD)a2;
  v17 = (volatile int *)a1;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase>::InternalAddRef(
    a1,
    a2);
  v12 = v4;
  v13 = v5;
  v14 = a3;
  v15[0] = v4;
  Microsoft::WRL::ComPtr<TabletModeToast>::InternalAddRef((__int64 *)v15, v6);
  v7 = g_callingContext;
  v8 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = 0LL;
  if ( v8 )
    v9 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b6c379d3619d16ead42cacb71046f103___::CTaskWrapper__lambda_b6c379d3619d16ead42cacb71046f103_____lambda_b6c379d3619d16ead42cacb71046f103___(
           (__int64)v8,
           (__int64)&v12);
  v10 = SHTaskPoolQueueTask(3LL, 0LL, v7);
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease(v15);
  if ( v10 >= 0 )
    v10 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDD,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      (const char *)(unsigned int)v10);
  Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease(&v17);
  return (unsigned int)v10;
}
