/*
 * XREFs of ?OnIdleStateChanged@TabletModeController@@UEAAJH@Z @ 0x180017350
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180012DE0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x180025AFC (-SetCSMState@TabletModeStateHelper@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_efd25b4be6106380e71a6dadd7b7cbb9___ @ 0x1800C63E8 (Windows--Internal--ComTaskPool--QueueTask__lambda_efd25b4be6106380e71a6dadd7b7cbb9___.c)
 *     ??$TabletModeCSMEvent@AEAW4CSMState@@AEAW41@AEAW4TabletModeState@@AEAW42@AEAW4_TMCTRIGGER@@AEAW4SHELLMODE_TRIGGER_CONFIG@@AEAH@TabletModeControllerTelemetry@@SAXAEAW4CSMState@@0AEAW4TabletModeState@@1AEAW4_TMCTRIGGER@@AEAW4SHELLMODE_TRIGGER_CONFIG@@AEAH@Z @ 0x1800C653C (--$TabletModeCSMEvent@AEAW4CSMState@@AEAW41@AEAW4TabletModeState@@AEAW42@AEAW4_TMCTRIGGER@@AEAW4.c)
 *     _lambda_efd25b4be6106380e71a6dadd7b7cbb9_::_lambda_efd25b4be6106380e71a6dadd7b7cbb9_ @ 0x1800C6648 (_lambda_efd25b4be6106380e71a6dadd7b7cbb9_--_lambda_efd25b4be6106380e71a6dadd7b7cbb9_.c)
 *     _lambda_efd25b4be6106380e71a6dadd7b7cbb9_::__lambda_efd25b4be6106380e71a6dadd7b7cbb9_ @ 0x1800C6858 (_lambda_efd25b4be6106380e71a6dadd7b7cbb9_--__lambda_efd25b4be6106380e71a6dadd7b7cbb9_.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModeController::OnIdleStateChanged(TabletModeController *this, int a2)
{
  char v3; // r8
  char v4; // r15
  int v5; // edx
  char *v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // edi
  int v12; // [rsp+20h] [rbp-40h]
  __int64 v13; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v14[24]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  int v16; // [rsp+90h] [rbp+30h] BYREF
  int v17; // [rsp+A0h] [rbp+40h] BYREF
  int v18; // [rsp+A8h] [rbp+48h] BYREF

  if ( !*((_DWORD *)this + 17) )
    return 0LL;
  v3 = *((_BYTE *)this + 104);
  *((_BYTE *)this + 104) = a2 != 0;
  if ( (a2 != 0) == v3 )
    return 0LL;
  v4 = 1;
  v16 = 1;
  v17 = 1;
  (*(void (__fastcall **)(char *, int *, int *))(*((_QWORD *)this - 5) + 48LL))((char *)this - 40, &v16, &v17);
  *((_DWORD *)this + 112) = v16;
  *((_DWORD *)this + 113) = v17;
  TabletModeStateHelper::SetCSMState((TabletModeController *)((char *)this + 428));
  v5 = *((_DWORD *)this + 12);
  *((_DWORD *)this + 109) = *((_DWORD *)this + 110);
  *((_DWORD *)this + 110) = v5 == 1;
  *((_DWORD *)this + 111) = -1;
  TabletModeControllerTelemetry::TabletModeCSMEvent<enum CSMState &,enum CSMState &,enum TabletModeState &,enum TabletModeState &,enum _TMCTRIGGER &,enum SHELLMODE_TRIGGER_CONFIG &,int &>(
    (_DWORD)this + 428,
    (_DWORD)this + 432,
    (_DWORD)this + 436,
    (_DWORD)this + 440,
    (__int64)this + 444,
    (__int64)this + 448,
    (__int64)this + 452);
  if ( *((_BYTE *)this + 104) )
  {
    if ( (GetSystemMetrics(8195) == 0) != *((_DWORD *)this + 12) || v16 != 1 )
      v4 = 0;
    *((_BYTE *)this + 105) = v4;
    return 0LL;
  }
  if ( !*((_BYTE *)this + 105) )
    return 0LL;
  *((_BYTE *)this + 105) = 0;
  v18 = GetSystemMetrics(8195) == 0;
  if ( v18 == *((_DWORD *)this + 12) )
    return 0LL;
  v6 = (char *)this - 144;
  v13 = (__int64)this - 144;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v13);
  v7 = lambda_efd25b4be6106380e71a6dadd7b7cbb9_::_lambda_efd25b4be6106380e71a6dadd7b7cbb9_(v14, &v13, &v18);
  v10 = Windows::Internal::ComTaskPool::QueueTask__lambda_efd25b4be6106380e71a6dadd7b7cbb9___(
          v9,
          v8,
          *((unsigned int *)this + 21),
          v7);
  lambda_efd25b4be6106380e71a6dadd7b7cbb9_::__lambda_efd25b4be6106380e71a6dadd7b7cbb9_(v14);
  if ( v10 >= 0 )
  {
    if ( this != (TabletModeController *)144 )
      (*(void (__fastcall **)(char *))(*(_QWORD *)v6 + 16LL))((char *)this - 144);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x290,
    (unsigned int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
    (const char *)(unsigned int)v10,
    v12);
  if ( this != (TabletModeController *)144 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v6 + 16LL))((char *)this - 144);
  return (unsigned int)v10;
}
