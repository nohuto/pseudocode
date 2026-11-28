/*
 * XREFs of ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801D2364
 * Callers:
 *     ?RuntimeClassInitialize@CDCompCustomPaintThumbnail@@QEAAJAEBUtagSIZE@@W4CustomPaintThumbnailFlags@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801D27F0 (-RuntimeClassInitialize@CDCompCustomPaintThumbnail@@QEAAJAEBUtagSIZE@@W4CustomPaintThumbnailFlag.c)
 *     ?RuntimeClassInitialize@CDCompDesktopThumbnail@@QEAAJPEAUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801D2898 (-RuntimeClassInitialize@CDCompDesktopThumbnail@@QEAAJPEAUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUI.c)
 *     ?RuntimeClassInitialize@CDCompShellTabThumbnail@@QEAAJUDCompShellTabThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801D29FC (-RuntimeClassInitialize@CDCompShellTabThumbnail@@QEAAJUDCompShellTabThumbnailInfo@@PEBUtagSIZE@@.c)
 *     ?RuntimeClassInitialize@CDCompVirtualDesktopThumbnail@@QEAAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801D2EAC (-RuntimeClassInitialize@CDCompVirtualDesktopThumbnail@@QEAAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__.c)
 *     ?RuntimeClassInitialize@CDCompWindowThumbnail@@QEAAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801D2F94 (-RuntimeClassInitialize@CDCompWindowThumbnail@@QEAAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAU.c)
 *     ?RuntimeClassInitialize@CEmptyThumbnail@@QEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801D3094 (-RuntimeClassInitialize@CEmptyThumbnail@@QEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitc.c)
 *     ?RuntimeClassInitialize@CSolidColorThumbnail@@QEAAJKAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801D3180 (-RuntimeClassInitialize@CSolidColorThumbnail@@QEAAJKAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800145F8 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x1801574A4 (--4-$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDevi.c)
 *     ??4?$ComPtr@UINamedPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@PEAUINamedPropertyStore@@@Z @ 0x180189F8C (--4-$ComPtr@UINamedPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@PEAUINamedPropertyStore@@@Z.c)
 *     ??$?4UIServiceProvider@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x1801CB134 (--$-4UIServiceProvider@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@.c)
 *     ?_InitializeCenterTransform@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801D6784 (-_InitializeCenterTransform@CDCompAbstractThumbnail@@IEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDCompAbstractThumbnail::RuntimeClassInitialize(
        CDCompAbstractThumbnail *this,
        const struct tagSIZE *a2,
        struct IDCompThumbnailParent *a3,
        struct ISwitchThumbnailDeviceManager *a4,
        struct ISwitchThumbnailFactory *a5)
{
  __int64 *v9; // r12
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rbx
  _QWORD *v14; // r15
  int v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // rbx
  _QWORD *v18; // r14
  __int64 v19; // rbx
  _QWORD *v20; // rdi
  __int64 v21; // rbx
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rbx
  _QWORD *v25; // rdi
  __int64 v26; // rbx
  _QWORD v28[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  __int64 v30; // [rsp+90h] [rbp+40h] BYREF
  __int64 v31; // [rsp+98h] [rbp+48h]

  Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=((__int64 *)this + 57, (__int64)a4);
  v9 = (__int64 *)((char *)this + 472);
  v10 = (*(__int64 (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(*(_QWORD *)a4 + 80LL))(a4);
  Microsoft::WRL::ComPtr<IUnknown>::operator=<IServiceProvider>((__int64 *)this + 59, v10);
  v11 = (*(__int64 (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(*(_QWORD *)a4 + 104LL))(a4);
  Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=((__int64 *)this + 60, v11);
  v12 = (*(__int64 (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(*(_QWORD *)a4 + 112LL))(a4);
  Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=((__int64 *)this + 61, v12);
  v31 = (__int64)*a2;
  *((_QWORD *)this + 6) = v31;
  Microsoft::WRL::ComPtr<INamedPropertyStore>::operator=((__int64 *)this + 56, (__int64)a5);
  v13 = *((_QWORD *)this + 59);
  v14 = (_QWORD *)((char *)this + 16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
  v15 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v13 + 48LL))(v13, (char *)this + 16);
  if ( v15 >= 0 )
  {
    v17 = *v9;
    v18 = (_QWORD *)((char *)this + 160);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 20);
    v15 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v17 + 48LL))(v17, (char *)this + 160);
    if ( v15 < 0 )
    {
      v16 = 127LL;
      goto LABEL_3;
    }
    v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)*v14 + 128LL))(*v14, *v18, 0LL, 0LL);
    if ( v15 < 0 )
    {
      v16 = 128LL;
      goto LABEL_3;
    }
    v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)*v18 + 128LL))(
            *v18,
            *((_QWORD *)this + 18),
            0LL,
            0LL);
    if ( v15 < 0 )
    {
      v16 = 129LL;
      goto LABEL_3;
    }
    v15 = CDCompAbstractThumbnail::_InitializeCenterTransform(this);
    if ( v15 < 0 )
    {
      v16 = 132LL;
      goto LABEL_3;
    }
    v19 = *v9;
    v20 = (_QWORD *)((char *)this + 72);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
    v15 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v19 + 88LL))(v19, (char *)this + 72);
    if ( v15 < 0 )
    {
      v16 = 135LL;
      goto LABEL_3;
    }
    *((_QWORD *)this + 70) = 0x3FF0000000000000LL;
    *((_QWORD *)this + 71) = 0x3FF0000000000000LL;
    v15 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v20 + 32LL))(*v20);
    if ( v15 < 0 )
    {
      v16 = 138LL;
      goto LABEL_3;
    }
    v15 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v20 + 48LL))(*v20);
    if ( v15 < 0 )
    {
      v16 = 139LL;
      goto LABEL_3;
    }
    v28[0] = *((_QWORD *)this + 10);
    v28[1] = *v20;
    v30 = 0LL;
    v21 = *v9;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    v22 = (*(__int64 (__fastcall **)(__int64, _QWORD *, __int64, __int64 *))(*(_QWORD *)v21 + 120LL))(
            v21,
            v28,
            2LL,
            &v30);
    v15 = v22;
    if ( v22 >= 0 )
    {
      v22 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v18 + 56LL))(*v18, v30);
      v15 = v22;
      if ( v22 >= 0 )
      {
        v24 = *v9;
        v25 = (_QWORD *)((char *)this + 192);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 24);
        v22 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v24 + 168LL))(v24, (char *)this + 192);
        v15 = v22;
        if ( v22 >= 0 )
        {
          v22 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v25 + 32LL))(*v25);
          v15 = v22;
          if ( v22 >= 0 )
          {
            v22 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v14 + 80LL))(*v14, *v25);
            v15 = v22;
            if ( v22 >= 0 )
            {
              *((_QWORD *)this + 68) = 0LL;
              *((_QWORD *)this + 69) = 0LL;
              v22 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v14 + 32LL))(*v14);
              v15 = v22;
              if ( v22 >= 0 )
              {
                v22 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v14 + 48LL))(*v14);
                v15 = v22;
                if ( v22 >= 0 )
                {
                  v26 = *v9;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 19);
                  v22 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v26 + 48LL))(v26, (char *)this + 152);
                  v15 = v22;
                  if ( v22 >= 0 )
                  {
                    v22 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 19) + 128LL))(
                            *((_QWORD *)this + 19),
                            *v14,
                            0LL,
                            0LL);
                    v15 = v22;
                    if ( v22 >= 0 )
                    {
                      Microsoft::WRL::ComPtr<IStream>::operator=((__int64 *)this + 58, (__int64)a3);
                      v22 = (*(__int64 (__fastcall **)(_QWORD, char *, _QWORD, _QWORD))(**((_QWORD **)this + 58) + 24LL))(
                              *((_QWORD *)this + 58),
                              (char *)this + 32,
                              0LL,
                              0LL);
                      v15 = v22;
                      if ( v22 >= 0 )
                      {
LABEL_39:
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
                        return (unsigned int)v15;
                      }
                      v23 = 167LL;
                    }
                    else
                    {
                      v23 = 162LL;
                    }
                  }
                  else
                  {
                    v23 = 161LL;
                  }
                }
                else
                {
                  v23 = 156LL;
                }
              }
              else
              {
                v23 = 155LL;
              }
            }
            else
            {
              v23 = 150LL;
            }
          }
          else
          {
            v23 = 149LL;
          }
        }
        else
        {
          v23 = 148LL;
        }
      }
      else
      {
        v23 = 145LL;
      }
    }
    else
    {
      v23 = 144LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v22);
    goto LABEL_39;
  }
  v16 = 126LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v16,
    (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    (const char *)(unsigned int)v15);
  return (unsigned int)v15;
}
