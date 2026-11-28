/*
 * XREFs of ?SubscribeToServices@TouchpadGestureComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x180029620
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchpadGestureComponent::SubscribeToServices(
        TouchpadGestureComponent *this,
        struct IServiceProvider *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF

  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v9);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, void *, GUID *, __int64 *))a2->QueryService)(
         a2,
         &unk_1804A7188,
         &GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7,
         &v9);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 55LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturecomponent.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_5;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, struct IServiceProvider *))(**((_QWORD **)this + 12) + 64LL))(
         *((_QWORD *)this + 12),
         a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 56LL;
    goto LABEL_9;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 12) + 72LL))(*((_QWORD *)this + 12), v9);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 57LL;
    goto LABEL_9;
  }
  v5 = 0;
LABEL_5:
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v9);
  return v5;
}
