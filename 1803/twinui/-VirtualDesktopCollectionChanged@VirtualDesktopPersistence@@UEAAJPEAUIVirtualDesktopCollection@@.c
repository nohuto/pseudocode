/*
 * XREFs of ?VirtualDesktopCollectionChanged@VirtualDesktopPersistence@@UEAAJPEAUIVirtualDesktopCollection@@@Z @ 0x180383060
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@PEAUIObjectArray@@@Z @ 0x1800977C8 (--0-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ??0Iterator@?$ObjectArrayAdapter@UIVirtualDesktop@@@@QEAA@QEAV1@I@Z @ 0x180382888 (--0Iterator@-$ObjectArrayAdapter@UIVirtualDesktop@@@@QEAA@QEAV1@I@Z.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIVirtualDesktop@@@@AEAAXXZ @ 0x180382A50 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIVirtualDesktop@@@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@U_GUID@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@U_GUID@@@@V?$CSimpleArrayStandardCompareHelper@U_GUID@@@@V?$CSimpleArrayStandardMergeHelper@U_GUID@@@@@@QEAAJ_K0@Z @ 0x180383460 (-_EnsureCapacity@-$CTSimpleArray@U_GUID@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@U_GUID@@@@V-$CSimpleArr.c)
 */

// Hidden C++ exception states: #wind=17
__int64 __fastcall VirtualDesktopPersistence::VirtualDesktopCollectionChanged(
        VirtualDesktopPersistence *this,
        struct IVirtualDesktopCollection *a2)
{
  int v4; // eax
  int v5; // ebx
  __int64 v6; // r14
  int v7; // eax
  char *v8; // rsi
  __int64 v9; // rdi
  __int64 v10; // rbx
  int v11; // eax
  char *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // eax
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v20; // [rsp+50h] [rbp-61h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-59h] BYREF
  __int64 v22; // [rsp+60h] [rbp-51h]
  __int64 v23; // [rsp+68h] [rbp-49h]
  __int64 v24; // [rsp+70h] [rbp-41h]
  __int64 v25; // [rsp+78h] [rbp-39h] BYREF
  __int64 v26; // [rsp+80h] [rbp-31h] BYREF
  int v27; // [rsp+88h] [rbp-29h]
  __int64 v28; // [rsp+90h] [rbp-21h] BYREF
  __int64 v29[2]; // [rsp+98h] [rbp-19h] BYREF
  int v30; // [rsp+A8h] [rbp-9h] BYREF
  __int64 v31[3]; // [rsp+B0h] [rbp-1h] BYREF
  __int128 v32; // [rsp+C8h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v31[2] = -2LL;
  v20 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  v4 = (*(__int64 (__fastcall **)(struct IVirtualDesktopCollection *, GUID *, __int64 *))(*(_QWORD *)a2 + 40LL))(
         a2,
         &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
         &v20);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(struct IVirtualDesktopCollection *))(*(_QWORD *)a2 + 24LL))(a2);
    pv = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    v7 = CTSimpleArray<_GUID,4294967294,CTPolicyCoTaskMem<_GUID>,CSimpleArrayStandardCompareHelper<_GUID>,CSimpleArrayStandardMergeHelper<_GUID>>::_EnsureCapacity(
           &pv,
           v6);
    v5 = v7;
    if ( v7 >= 0 )
    {
      ObjectArrayAdapter<IImmersiveMonitor>::ObjectArrayAdapter<IImmersiveMonitor>((__int64)&v26, v20);
      ObjectArrayAdapter<IVirtualDesktop>::Iterator::Iterator((__int64)&v28, (__int64)&v26, 0);
      ObjectArrayAdapter<IVirtualDesktop>::Iterator::Iterator((__int64)&v30, (__int64)&v26, v27);
      v9 = v22;
      v8 = (char *)pv;
      while ( (_DWORD)v28 != v30 || v29[1] != v31[1] )
      {
        v10 = v29[0];
        v25 = v29[0];
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v25);
        v11 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v10 + 32LL))(v10, &v32);
        v5 = v11;
        if ( v11 < 0 )
        {
          v17 = (unsigned int)v11;
          v18 = 44LL;
          goto LABEL_22;
        }
        if ( v9 == v24 )
        {
          v5 = CTSimpleArray<_GUID,4294967294,CTPolicyCoTaskMem<_GUID>,CSimpleArrayStandardCompareHelper<_GUID>,CSimpleArrayStandardMergeHelper<_GUID>>::_EnsureCapacity(
                 &pv,
                 v9 + 1);
          v8 = (char *)pv;
          if ( v5 < 0 )
          {
            v17 = (unsigned int)v5;
            v18 = 45LL;
LABEL_22:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v18,
              (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
              (const char *)v17);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v25);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v31);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v29);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
            goto LABEL_23;
          }
          v9 = v22;
        }
        v22 = ++v9;
        v12 = &v8[16 * v9 - 16];
        if ( v12 )
          *(_OWORD *)v12 = v32;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v25);
        LODWORD(v28) = v28 + 1;
        ObjectArrayAdapter<IVirtualDesktop>::Iterator::GetCurrentObject(&v28);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v31);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v29);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      if ( v9 == v6 )
      {
        LOBYTE(v13) = 1;
        v16 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, const wchar_t *, int, char *, __int64))(**((_QWORD **)this + 2) + 32LL))(
                *((_QWORD *)this + 2),
                v13,
                0LL,
                L"VirtualDesktopIDs",
                3,
                v8,
                16 * v6);
        v5 = v16;
        if ( v16 >= 0 )
          goto LABEL_23;
        v14 = (unsigned int)v16;
        v15 = 48LL;
      }
      else
      {
        v5 = -2147467259;
        v14 = 2147500037LL;
        v15 = 47LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
        (const char *)v14);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        40LL,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
        (const char *)(unsigned int)v7);
      v8 = (char *)pv;
    }
LABEL_23:
    if ( v8 )
    {
      CoTaskMemFree(v8);
      pv = 0LL;
    }
    v22 = 0LL;
    v24 = 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      35LL,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
      (const char *)(unsigned int)v4);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  return (unsigned int)v5;
}
