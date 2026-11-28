/*
 * XREFs of ?_PropagateVisibilityPolicyToOwnershipTree@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@@Z @ 0x18038976C
 * Callers:
 *     CVirtualDesktopManager::_OnViewAdded__lambda_04a6a94a78bd37d9e3ffe9176a102bf7___ @ 0x180022B8C (CVirtualDesktopManager--_OnViewAdded__lambda_04a6a94a78bd37d9e3ffe9176a102bf7___.c)
 *     CVirtualDesktopManager::_OnViewAdded__lambda_f35851d5266f85153f06ecba01b5556c___ @ 0x180384E30 (CVirtualDesktopManager--_OnViewAdded__lambda_f35851d5266f85153f06ecba01b5556c___.c)
 *     ?MoveViewToHolographicDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z @ 0x1803862A0 (-MoveViewToHolographicDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?ViewOwnerChangedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z @ 0x180389500 (-ViewOwnerChangedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?_MoveViewToDesktop@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x1803896DC (-_MoveViewToDesktop@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z @ 0x1800557FC (--0-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x18009389C (-_UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ @ 0x180097078 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ.c)
 *     ??0Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@QEAV1@I@Z @ 0x180097104 (--0Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@QEAV1@I@Z.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CVirtualDesktopManager::_PropagateVisibilityPolicyToOwnershipTree(
        CVirtualDesktopManager *this,
        struct IApplicationView *a2)
{
  unsigned int v4; // edi
  struct IApplicationView *v5; // rbx
  int updated; // eax
  int v7; // esi
  __int64 v8; // rdx
  __int64 v10; // [rsp+30h] [rbp-40h] BYREF
  int v11; // [rsp+38h] [rbp-38h]
  __int64 v12; // [rsp+40h] [rbp-30h] BYREF
  struct IApplicationView *v13[2]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v14; // [rsp+58h] [rbp-18h] BYREF
  __int64 v15[2]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  __int64 v17; // [rsp+A8h] [rbp+38h] BYREF
  struct IApplicationView *v18; // [rsp+B0h] [rbp+40h] BYREF

  v4 = 0;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  if ( (*(int (__fastcall **)(struct IApplicationView *, __int64 *))(*(_QWORD *)a2 + 368LL))(a2, &v17) >= 0 )
  {
    ObjectArrayAdapter<IApplicationView>::ObjectArrayAdapter<IApplicationView>((__int64)&v10, v17);
    ObjectArrayAdapter<IApplicationView>::Iterator::Iterator(&v12, (__int64)&v10, 0);
    ObjectArrayAdapter<IApplicationView>::Iterator::Iterator(&v14, (__int64)&v10, v11);
    while ( 1 )
    {
      if ( (_DWORD)v12 == (_DWORD)v14 && v13[1] == (struct IApplicationView *)v15[1] )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v13);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
        goto LABEL_12;
      }
      v5 = v13[0];
      v18 = v13[0];
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v18);
      updated = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *, struct IApplicationView *))(**((_QWORD **)this + 12) + 96LL))(
                  *((_QWORD *)this + 12),
                  v5,
                  a2);
      v7 = updated;
      if ( updated < 0 )
        break;
      updated = CVirtualDesktopManager::_UpdateViewVisibility(this, v5, *((struct IVirtualDesktop **)this + 17));
      v7 = updated;
      if ( updated < 0 )
      {
        v8 = 165LL;
        goto LABEL_11;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      LODWORD(v12) = v12 + 1;
      ObjectArrayAdapter<IApplicationView>::Iterator::GetCurrentObject(&v12);
    }
    v8 = 164LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)(unsigned int)updated);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    v4 = v7;
  }
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return v4;
}
