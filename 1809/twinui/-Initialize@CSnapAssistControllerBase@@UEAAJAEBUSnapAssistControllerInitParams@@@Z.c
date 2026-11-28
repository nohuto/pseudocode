/*
 * XREFs of ?Initialize@CSnapAssistControllerBase@@UEAAJAEBUSnapAssistControllerInitParams@@@Z @ 0x180079610
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x1800207EC (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UITabletModeController@@@WRL@Microsoft@@QEAAAEAV012@PEAUITabletModeController@@@Z @ 0x180079768 (--4-$ComPtr@UITabletModeController@@@WRL@Microsoft@@QEAAAEAV012@PEAUITabletModeController@@@Z.c)
 *     ??4?$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@Z @ 0x1800797DC (--4-$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSnapAssistControllerBase::Initialize(
        CSnapAssistControllerBase *this,
        const struct SnapAssistControllerInitParams *a2)
{
  __int64 v2; // rsi
  __int64 v4; // rcx
  __int64 v6; // rax
  __int64 v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rsi
  int v10; // eax
  unsigned int v11; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v14; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)a2;
  v4 = *((_QWORD *)this + 4);
  if ( v4 != *(_QWORD *)a2 )
  {
    if ( v2 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 8LL))(*(_QWORD *)a2);
      v4 = *((_QWORD *)this + 4);
    }
    *((_QWORD *)this + 4) = v2;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=((char *)this + 40, *((_QWORD *)a2 + 1));
  Microsoft::WRL::ComPtr<IServiceProvider>::operator=((__int64 *)this + 6, *((_QWORD *)a2 + 2));
  Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=((char *)this + 56, *((_QWORD *)a2 + 3));
  Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=((char *)this + 64, *((_QWORD *)a2 + 4));
  v6 = *((_QWORD *)this + 9);
  v7 = *((_QWORD *)a2 + 5);
  if ( v6 != v7 )
  {
    if ( v7 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 8LL))(*((_QWORD *)a2 + 5));
      v6 = *((_QWORD *)this + 9);
    }
    v14 = v6;
    *((_QWORD *)this + 9) = v7;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v14);
  }
  Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=((char *)this + 80, *((_QWORD *)a2 + 6));
  Microsoft::WRL::ComPtr<ITabletModeController>::operator=((char *)this + 88, *((_QWORD *)a2 + 7));
  v8 = *((_QWORD *)this + 12);
  v9 = *((_QWORD *)a2 + 8);
  if ( v8 != v9 )
  {
    if ( v9 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v9 + 8LL))(*((_QWORD *)a2 + 8));
      v8 = *((_QWORD *)this + 12);
    }
    *((_QWORD *)this + 12) = v9;
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  Microsoft::WRL::ComPtr<ITabletModeController>::operator=((char *)this + 104, *((_QWORD *)a2 + 9));
  v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 12) + 24LL))(
          *((_QWORD *)this + 12),
          ((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)((unsigned __int64)this - 8) >> 64),
          (char *)this + 112);
  v11 = v10;
  if ( v10 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x59,
    (__int64)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
    (const char *)(unsigned int)v10);
  return v11;
}
