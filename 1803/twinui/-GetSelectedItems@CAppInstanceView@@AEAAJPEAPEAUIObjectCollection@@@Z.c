/*
 * XREFs of ?GetSelectedItems@CAppInstanceView@@AEAAJPEAPEAUIObjectCollection@@@Z @ 0x180290510
 * Callers:
 *     ?GetItemObject@CAppInstanceView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180290000 (-GetItemObject@CAppInstanceView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Items@CAppInstanceView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1802923D0 (-Items@CAppInstanceView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800436F0 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAppInstanceView::GetSelectedItems(IUnknown **this, struct IObjectCollection **a2)
{
  HRESULT Service; // eax
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // rdx
  int v8; // eax
  IUnknown *v9; // rdi
  HRESULT v10; // eax
  __int64 v11; // rdx
  HRESULT v12; // eax
  void *v13; // rbx
  int v14; // eax
  __int64 v15; // rdx
  struct IObjectCollection *v16; // rax
  unsigned __int64 v18; // rsi
  __int64 v19; // r14
  void *ppvOut[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  int v22; // [rsp+80h] [rbp+40h] BYREF
  LPVOID ppv; // [rsp+88h] [rbp+48h] BYREF
  __int64 v24; // [rsp+90h] [rbp+50h] BYREF
  void *v25; // [rsp+98h] [rbp+58h] BYREF

  ppvOut[1] = (void *)-2LL;
  *a2 = 0LL;
  ppvOut[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
  Service = IUnknown_QueryService(this[4], &IID_IPickerInternal, &GUID_75498f52_dbd6_430b_9062_14ac08383aa9, ppvOut);
  v5 = Service;
  if ( Service >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut[0] + 32LL))(ppvOut[0], &v22);
    v5 = v8;
    if ( v8 < 0 )
    {
      v6 = (unsigned int)v8;
      v7 = 514LL;
      goto LABEL_8;
    }
    v9 = this[25];
    if ( !v9 && v22 != 1 )
    {
      v5 = -2147023728;
      v6 = 2147943568LL;
      v7 = 519LL;
      goto LABEL_8;
    }
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&ppv);
    v10 = CoCreateInstance(&CLSID_ShellItemArrayAsCollection, 0LL, 3u, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &ppv);
    v5 = v10;
    if ( v10 < 0 )
    {
      v11 = 523LL;
LABEL_31:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
        (const char *)(unsigned int)v10);
      goto LABEL_23;
    }
    if ( v22 != 1 || v9 )
    {
      v18 = 0LL;
      if ( v9 )
      {
        v19 = 0LL;
        while ( 1 )
        {
          v10 = (*(__int64 (__fastcall **)(LPVOID, IUnknown_vtbl *))(*(_QWORD *)ppv + 40LL))(
                  ppv,
                  this[24][v19 + 3].__vftable);
          v5 = v10;
          if ( v10 < 0 )
            break;
          ++v18;
          v19 += 4LL;
          if ( v18 >= (unsigned __int64)v9 )
            goto LABEL_22;
        }
        v11 = 543LL;
        goto LABEL_31;
      }
    }
    else
    {
      v25 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
      v12 = IUnknown_QueryService(this[4], &IID_IFilePickerInternal, &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa, &v25);
      v5 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          529LL,
          (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
          (const char *)(unsigned int)v12);
LABEL_20:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
LABEL_23:
        Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&ppv);
        goto LABEL_24;
      }
      v24 = 0LL;
      v13 = v25;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      v14 = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)v13 + 184LL))(v13, &v24);
      v5 = v14;
      if ( v14 < 0 )
      {
        v15 = 532LL;
LABEL_19:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v15,
          (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
          (const char *)(unsigned int)v14);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
        goto LABEL_20;
      }
      v14 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 40LL))(ppv, v24);
      v5 = v14;
      if ( v14 < 0 )
      {
        v15 = 534LL;
        goto LABEL_19;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    }
LABEL_22:
    v16 = (struct IObjectCollection *)ppv;
    ppv = 0LL;
    *a2 = v16;
    v5 = 0;
    goto LABEL_23;
  }
  v6 = (unsigned int)Service;
  v7 = 511LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
    (const char *)v6);
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
  return v5;
}
