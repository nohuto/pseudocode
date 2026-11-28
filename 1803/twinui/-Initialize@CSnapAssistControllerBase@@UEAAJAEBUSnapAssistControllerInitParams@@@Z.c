/*
 * XREFs of ?Initialize@CSnapAssistControllerBase@@UEAAJAEBUSnapAssistControllerInitParams@@@Z @ 0x180338840
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x180051228 (--4-$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDevi.c)
 *     ??4?$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewCollection@@@Z @ 0x180053CA4 (--4-$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewCollect.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSnapAssistControllerBase::Initialize(
        CSnapAssistControllerBase *this,
        const struct SnapAssistControllerInitParams *a2)
{
  __int64 v2; // rdi
  __int64 v4; // rax
  __int64 v6; // rax
  __int64 v7; // rdi
  int v8; // eax
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)a2;
  v4 = *((_QWORD *)this + 4);
  if ( v4 != *(_QWORD *)a2 )
  {
    if ( v2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
      v4 = *((_QWORD *)this + 4);
    }
    v12 = v4;
    *((_QWORD *)this + 4) = v2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  }
  Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=((__int64 *)this + 5, *((_QWORD *)a2 + 1));
  Microsoft::WRL::ComPtr<IApplicationViewCollection>::operator=((__int64 *)this + 6, *((_QWORD *)a2 + 2));
  Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=((__int64 *)this + 7, *((_QWORD *)a2 + 3));
  Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=((__int64 *)this + 8, *((_QWORD *)a2 + 4));
  Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=((__int64 *)this + 9, *((_QWORD *)a2 + 5));
  Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=((__int64 *)this + 10, *((_QWORD *)a2 + 6));
  Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=((__int64 *)this + 11, *((_QWORD *)a2 + 7));
  v6 = *((_QWORD *)this + 12);
  v7 = *((_QWORD *)a2 + 8);
  if ( v6 != v7 )
  {
    if ( v7 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 8LL))(*((_QWORD *)a2 + 8));
      v6 = *((_QWORD *)this + 12);
    }
    v12 = v6;
    *((_QWORD *)this + 12) = v7;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  }
  Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=((__int64 *)this + 13, *((_QWORD *)a2 + 9));
  v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 12) + 24LL))(
         *((_QWORD *)this + 12),
         ((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)((unsigned __int64)this - 8) >> 64),
         (char *)this + 112);
  v9 = v8;
  if ( v8 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    89LL,
    (__int64)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
    (const char *)(unsigned int)v8);
  return v9;
}
