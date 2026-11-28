/*
 * XREFs of ?StartSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z @ 0x180183CF0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180017944 (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?DismissAllLightDismiss@AppBarInvoker@@AEAAXXZ @ 0x1801836B8 (-DismissAllLightDismiss@AppBarInvoker@@AEAAXXZ.c)
 *     ?FireEvent@AppBarInvoker@@AEAAJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z @ 0x180183780 (-FireEvent@AppBarInvoker@@AEAAJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z.c)
 */

__int64 __fastcall AppBarInvoker::StartSwipe(AppBarInvoker *this, __int64 a2, struct tagPOINT a3)
{
  HRESULT v6; // eax
  int v7; // edi
  void *v8; // rdi
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // eax
  bool v13; // r14
  __int64 v14; // rdi
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // r9
  void *ppvOut; // [rsp+30h] [rbp-10h] BYREF
  __int64 v20; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v22; // [rsp+70h] [rbp+30h] BYREF
  __int64 v23; // [rsp+88h] [rbp+48h] BYREF

  if ( !*((_QWORD *)this + 7) )
    return 2LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v6 = IUnknown_QueryService(
         *((IUnknown **)this - 1),
         (const GUID *const)&SID_EdgeUi,
         &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
         &ppvOut);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = ppvOut;
    v23 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v23);
    v7 = (*(__int64 (__fastcall **)(void *, struct tagPOINT, __int64, __int64 *))(*(_QWORD *)v8 + 24LL))(
           v8,
           a3,
           1LL,
           &v23);
    if ( v7 == -2147023728 )
      v7 = 0;
    if ( v7 < 0 )
    {
      v9 = (unsigned int)v7;
      v10 = 203LL;
LABEL_30:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
        (const char *)v9);
      goto LABEL_32;
    }
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 56LL))(*((_QWORD *)this + 7)) )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 7) + 32LL))(*((_QWORD *)this + 7), 0LL);
      v11 = *((_QWORD *)this + 6);
      if ( v11 )
      {
        if ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v11 + 104LL))(v11, v23, &v22) >= 0
          && (_DWORD)v22 )
        {
          v12 = AppBarInvoker::FireEvent((__int64)this - 24, 0, 0);
          v7 = v12;
          if ( v12 < 0 )
          {
            v10 = 216LL;
LABEL_29:
            v9 = (unsigned int)v12;
            goto LABEL_30;
          }
          v12 = AppBarInvoker::FireEvent((__int64)this - 24, 1, 0);
          v7 = v12;
          if ( v12 < 0 )
          {
            v10 = 217LL;
            goto LABEL_29;
          }
          v7 = 2;
LABEL_32:
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v23);
          goto LABEL_33;
        }
      }
    }
    v13 = 1;
    if ( v23
      && ((*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 328LL))(v23, 5LL)
       || (*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v23 + 328LL))(v23, 0LL)) )
    {
      v14 = v23;
      v22 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v14 + 24LL))(
              v14,
              0LL,
              &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
              &v22);
      v7 = v15;
      if ( v15 < 0 )
      {
        v16 = 232LL;
LABEL_25:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v16,
          (__int64)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
          (const char *)(unsigned int)v15);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
        goto LABEL_32;
      }
      v15 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v22 + 32LL))(v22, &v20);
      v7 = v15;
      if ( v15 < 0 )
      {
        v16 = 235LL;
        goto LABEL_25;
      }
      v13 = (int)CoreIsWindowServiceSupported(v20, &SID_EdgeGesture) < 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      if ( !v13 )
      {
        AppBarInvoker::DismissAllLightDismiss((IUnknown **)this - 3);
        v17 = v23;
        *((struct tagPOINT *)this + 4) = a3;
        *((_BYTE *)this + 40) = 0;
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(
          (__int64 *)this + 6,
          v17);
        LOBYTE(v18) = 1;
        v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(**((_QWORD **)this + 7) + 24LL))(
                *((_QWORD *)this + 7),
                *((_QWORD *)this - 1),
                v23,
                v18);
        v7 = v12;
        if ( v12 < 0 )
        {
          v10 = 252LL;
          goto LABEL_29;
        }
      }
    }
    v7 = 2 * v13;
    goto LABEL_32;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    194LL,
    (__int64)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
    (const char *)(unsigned int)v6);
LABEL_33:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v7;
}
