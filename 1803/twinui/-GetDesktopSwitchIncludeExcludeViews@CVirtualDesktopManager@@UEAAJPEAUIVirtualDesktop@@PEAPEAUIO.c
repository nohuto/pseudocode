/*
 * XREFs of ?GetDesktopSwitchIncludeExcludeViews@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@PEAPEAUIObjectArray@@1@Z @ 0x180385A60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180043600 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800436F0 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z @ 0x1800557FC (--0-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800566C8 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ @ 0x180097078 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ.c)
 *     ??0Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@QEAV1@I@Z @ 0x180097104 (--0Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@QEAV1@I@Z.c)
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall CVirtualDesktopManager::GetDesktopSwitchIncludeExcludeViews(
        CVirtualDesktopManager *this,
        struct IVirtualDesktop *a2,
        struct IObjectArray **a3,
        struct IObjectArray **a4)
{
  const struct _GUID *v7; // rdx
  __int64 v8; // rcx
  int v9; // eax
  unsigned int v10; // edi
  const struct _GUID *v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rbx
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rbx
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rbx
  char v21; // r15
  char v22; // si
  int v23; // eax
  __int64 v24; // rdx
  void *v26; // [rsp+40h] [rbp-61h] BYREF
  void *v27; // [rsp+48h] [rbp-59h] BYREF
  __int64 v28; // [rsp+50h] [rbp-51h] BYREF
  __int64 v29; // [rsp+58h] [rbp-49h] BYREF
  __int64 v30; // [rsp+60h] [rbp-41h] BYREF
  ULONGLONG TickCount64; // [rsp+68h] [rbp-39h] BYREF
  __int64 v32; // [rsp+70h] [rbp-31h] BYREF
  int v33; // [rsp+78h] [rbp-29h]
  __int64 v34; // [rsp+80h] [rbp-21h] BYREF
  __int64 v35[2]; // [rsp+88h] [rbp-19h] BYREF
  ULONGLONG v36; // [rsp+98h] [rbp-9h] BYREF
  RTL_SRWLOCK *v37; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v38; // [rsp+A8h] [rbp+7h] BYREF
  __int64 v39[9]; // [rsp+B0h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]
  char v41; // [rsp+108h] [rbp+67h] BYREF
  struct IObjectArray **v42; // [rsp+118h] [rbp+77h]

  v42 = a3;
  v39[2] = -2LL;
  (*(void (__fastcall **)(_QWORD, RTL_SRWLOCK **))(**((_QWORD **)this + 15) + 24LL))(*((_QWORD *)this + 15), &v37);
  v27 = 0LL;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v27);
  v9 = CEnumerableObjectCollection::CreateInstance(v8, v7, &v27);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v26 = 0LL;
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v26);
    v13 = CEnumerableObjectCollection::CreateInstance(v12, v11, &v26);
    v10 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        301LL,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
        (const char *)(unsigned int)v13);
LABEL_31:
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v26);
      goto LABEL_32;
    }
    v29 = 0LL;
    v14 = *((_QWORD *)this + 13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    v15 = (*(__int64 (__fastcall **)(__int64, struct IVirtualDesktop *, __int64 *, char *))(*(_QWORD *)v14 + 40LL))(
            v14,
            a2,
            &v29,
            &v41);
    v10 = v15;
    if ( v15 < 0 )
    {
      v16 = 305LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v16,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
        (const char *)(unsigned int)v15);
LABEL_30:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
      goto LABEL_31;
    }
    TickCount64 = GetTickCount64();
    if ( v41 )
    {
      if ( v29 )
      {
        v15 = (*(__int64 (__fastcall **)(__int64, ULONGLONG *))(*(_QWORD *)v29 + 184LL))(v29, &TickCount64);
        v10 = v15;
        if ( v15 < 0 )
        {
          v16 = 310LL;
          goto LABEL_11;
        }
      }
    }
    v28 = 0LL;
    v17 = *((_QWORD *)this + 10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
    v18 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 24LL))(v17, &v28);
    v10 = v18;
    if ( v18 >= 0 )
    {
      ObjectArrayAdapter<IApplicationView>::ObjectArrayAdapter<IApplicationView>((__int64)&v32, v28);
      ObjectArrayAdapter<IApplicationView>::Iterator::Iterator(&v34, (__int64)&v32, 0);
      ObjectArrayAdapter<IApplicationView>::Iterator::Iterator(&v38, (__int64)&v32, v33);
      while ( (_DWORD)v34 != (_DWORD)v38 || v35[1] != v39[1] )
      {
        v20 = v35[0];
        v30 = v35[0];
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v30);
        v21 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 11) + 24LL))(
                *((_QWORD *)this + 11),
                v20,
                *((_QWORD *)this + 16));
        v22 = (*(__int64 (__fastcall **)(_QWORD, __int64, struct IVirtualDesktop *))(**((_QWORD **)this + 11) + 24LL))(
                *((_QWORD *)this + 11),
                v20,
                a2);
        if ( v41 )
        {
          v23 = (*(__int64 (__fastcall **)(__int64, ULONGLONG *))(*(_QWORD *)v20 + 184LL))(v20, &v36);
          v10 = v23;
          if ( v23 < 0 )
          {
            v24 = 324LL;
            goto LABEL_28;
          }
          if ( v36 > TickCount64 )
            v22 = 0;
        }
        if ( v21 != v22 )
        {
          if ( v22 )
          {
            v23 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v27 + 40LL))(v27, v20);
            v10 = v23;
            if ( v23 < 0 )
            {
              v24 = 344LL;
LABEL_28:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v24,
                (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
                (const char *)(unsigned int)v23);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v39);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v35);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
              goto LABEL_29;
            }
          }
          else
          {
            v23 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v26 + 40LL))(v26, v20);
            v10 = v23;
            if ( v23 < 0 )
            {
              v24 = 348LL;
              goto LABEL_28;
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
        LODWORD(v34) = v34 + 1;
        ObjectArrayAdapter<IApplicationView>::Iterator::GetCurrentObject(&v34);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v39);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v35);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
      v18 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IObjectArray **))v27)(
              v27,
              &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
              v42);
      v10 = v18;
      if ( v18 >= 0 )
      {
        v18 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IObjectArray **))v26)(
                v26,
                &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                a4);
        v10 = v18;
        if ( v18 >= 0 )
        {
          v10 = 0;
          goto LABEL_29;
        }
        v19 = 354LL;
      }
      else
      {
        v19 = 353LL;
      }
    }
    else
    {
      v19 = 314LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v19,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)(unsigned int)v18);
LABEL_29:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
    goto LABEL_30;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    298LL,
    (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
    (const char *)(unsigned int)v9);
LABEL_32:
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v27);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v37);
  return v10;
}
