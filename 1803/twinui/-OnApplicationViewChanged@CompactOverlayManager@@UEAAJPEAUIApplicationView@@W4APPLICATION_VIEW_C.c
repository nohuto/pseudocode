/*
 * XREFs of ?OnApplicationViewChanged@CompactOverlayManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180021B40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x1800206DC (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsCompactOverlayMode@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAH@Z @ 0x1800216D0 (-IsCompactOverlayMode@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAH@Z.c)
 *     ?ViewClosed@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x1800218C0 (-ViewClosed@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ @ 0x180021AA0 (-EnsurePositioner@CompactOverlayManager@@AEAAJXZ.c)
 *     ?IsViewCompactOverlay@CompactOverlayManager@@AEAA_NPEAUIApplicationView@@@Z @ 0x180021ACC (-IsViewCompactOverlay@CompactOverlayManager@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18002E3E0 (-QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CompactOverlayManager::OnApplicationViewChanged(__int64 a1, struct IUnknown *a2, int a3)
{
  void **v6; // rdi
  int v7; // edi
  CompactOverlayManager **v8; // rcx
  __int64 (__fastcall *v9)(CompactOverlayManager **, struct IUnknown *); // rax
  int v10; // eax
  struct IApplicationView *v11; // rdx
  CompactOverlayPositioner *v12; // rcx
  __int64 (__fastcall *v13)(CompactOverlayPositioner *, struct IApplicationView *, int *); // rax
  int v14; // eax
  int v15; // eax
  __int64 v16; // rdx
  int v17; // ebx
  __int64 v18; // rdx
  int v19; // eax
  int Service; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v22; // [rsp+30h] [rbp+8h] BYREF

  if ( !*(_DWORD *)(a1 + 296) )
    return 0LL;
  if ( a3 == 1 )
  {
    v6 = (void **)(a1 + 40);
    if ( *(_QWORD *)(a1 + 40)
      || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 40)),
          Service = CImmersiveShellComponent::QueryService(
                      (CImmersiveShellComponent *)(a1 - 72),
                      &GUID_4d20c9ad_7836_4782_add6_8d92387ee831,
                      &GUID_4d20c9ad_7836_4782_add6_8d92387ee831,
                      v6),
          v7 = Service,
          Service >= 0) )
    {
      v7 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        561LL,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        (const char *)(unsigned int)Service);
    }
    if ( v7 < 0 )
    {
      v16 = 438LL;
    }
    else
    {
      v8 = *(CompactOverlayManager ***)(a1 + 40);
      v9 = (__int64 (__fastcall *)(CompactOverlayManager **, struct IUnknown *))*((_QWORD *)*v8 + 19);
      if ( v9 == CompactOverlayPositioner::ViewClosed )
        v10 = CompactOverlayPositioner::ViewClosed(v8, a2);
      else
        v10 = v9(v8, a2);
      v7 = v10;
      if ( v10 >= 0 )
      {
        if ( ApplicationViewHelpers::GetWindowForView(
               (int (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))a2,
               v11) == *(_QWORD *)(a1 + 56) )
          *(_QWORD *)(a1 + 56) = 0LL;
        return 0LL;
      }
      v16 = 439LL;
    }
    goto LABEL_37;
  }
  if ( a3 <= 6 )
    return 0LL;
  if ( a3 <= 8 )
  {
    if ( (int)CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)(a1 - 104)) < 0 )
      return 0LL;
    v12 = *(CompactOverlayPositioner **)(a1 + 40);
    v13 = *(__int64 (__fastcall **)(CompactOverlayPositioner *, struct IApplicationView *, int *))(*(_QWORD *)v12 + 72LL);
    v14 = v13 == CompactOverlayPositioner::IsCompactOverlayMode
        ? CompactOverlayPositioner::IsCompactOverlayMode(v12, (struct IApplicationView *)a2, &v22)
        : v13(v12, (struct IApplicationView *)a2, &v22);
    if ( v14 < 0 || !v22 )
      return 0LL;
    v19 = CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)(a1 - 104));
    v7 = v19;
    if ( v19 < 0 )
    {
      v16 = 462LL;
      goto LABEL_37;
    }
    v17 = (*(__int64 (__fastcall **)(_QWORD, struct IUnknown *, __int64))(**(_QWORD **)(a1 + 40) + 144LL))(
            *(_QWORD *)(a1 + 40),
            a2,
            1LL);
    if ( v17 >= 0 )
      return 0LL;
    v18 = 463LL;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v18,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)v17);
    return (unsigned int)v17;
  }
  if ( a3 != 13
    || !CompactOverlayManager::IsViewCompactOverlay((CompactOverlayManager *)(a1 - 104), (struct IApplicationView *)a2) )
  {
    return 0LL;
  }
  v15 = CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)(a1 - 104));
  v7 = v15;
  if ( v15 >= 0 )
  {
    v17 = (*(__int64 (__fastcall **)(_QWORD, struct IUnknown *))(**(_QWORD **)(a1 + 40) + 136LL))(
            *(_QWORD *)(a1 + 40),
            a2);
    if ( v17 >= 0 )
      return 0LL;
    v18 = 454LL;
    goto LABEL_28;
  }
  v16 = 453LL;
LABEL_37:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v16,
    (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    (const char *)(unsigned int)v7);
  return (unsigned int)v7;
}
