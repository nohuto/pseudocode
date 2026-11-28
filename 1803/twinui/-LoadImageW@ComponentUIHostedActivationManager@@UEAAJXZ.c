/*
 * XREFs of ?LoadImageW@ComponentUIHostedActivationManager@@UEAAJXZ @ 0x18029C470
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     wil::ResultFromException__lambda_5b4c0ad03b801176d8d342e5c35c4dd7___ @ 0x1802997F4 (wil--ResultFromException__lambda_5b4c0ad03b801176d8d342e5c35c4dd7___.c)
 *     ?ResizeSplashScreen@ComponentUIHostedActivationManager@@AEAAJUtagRECT@@@Z @ 0x18029C8A0 (-ResizeSplashScreen@ComponentUIHostedActivationManager@@AEAAJUtagRECT@@@Z.c)
 */

__int64 __fastcall ComponentUIHostedActivationManager::LoadImageW(ComponentUIHostedActivationManager *this)
{
  char *v1; // rsi
  int v3; // edi
  __int64 v4; // rdx
  __int64 v6; // rdx
  struct tagRECT v7; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char *v9; // [rsp+50h] [rbp+8h] BYREF

  v1 = (char *)this - 96;
  v7 = (struct tagRECT)*((_OWORD *)this + 4);
  v3 = ComponentUIHostedActivationManager::ResizeSplashScreen(
         (ComponentUIHostedActivationManager *)((char *)this - 96),
         &v7);
  if ( v3 < 0 )
  {
    v4 = 589LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  v6 = *((_QWORD *)this + 33);
  if ( !v6 )
  {
    v9 = v1;
    *(_QWORD *)&v7.right = &v9;
    *(_QWORD *)&v7.left = v1;
    v3 = wil::ResultFromException__lambda_5b4c0ad03b801176d8d342e5c35c4dd7___((__int64)&v7);
    if ( v3 < 0 )
    {
      v4 = 610LL;
      goto LABEL_3;
    }
    v6 = *((_QWORD *)this + 33);
  }
  v3 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)this + 15) + 128LL))(
         *((_QWORD *)this + 15),
         v6,
         0LL,
         0LL);
  if ( v3 < 0 )
  {
    v4 = 614LL;
    goto LABEL_3;
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 33) + 48LL))(*((_QWORD *)this + 33));
  return 0LL;
}
