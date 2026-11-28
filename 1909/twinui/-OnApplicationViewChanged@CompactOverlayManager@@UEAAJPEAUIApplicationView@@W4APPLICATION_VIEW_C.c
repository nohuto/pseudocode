/*
 * XREFs of ?OnApplicationViewChanged@CompactOverlayManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18002EBE0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18002C5A8 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ @ 0x18002FAF0 (-EnsurePositioner@CompactOverlayManager@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18005DAC0 (-QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CompactOverlayManager::OnApplicationViewChanged(
        __int64 a1,
        __int64 (__fastcall ***a2)(ApplicationViewHelpers *, GUID *, __int64 *),
        int a3)
{
  void **v6; // rsi
  int v7; // edi
  struct IApplicationView *v8; // rdx
  void **v9; // rdi
  CompactOverlayManager *v10; // rsi
  int v11; // ebx
  __int64 v12; // rdx
  int v13; // ebx
  __int64 v14; // rdx
  int v15; // eax
  int v16; // eax
  int Service; // eax
  int v18; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v20; // [rsp+30h] [rbp+8h] BYREF

  if ( !*(_DWORD *)(a1 + 312) )
    return 0LL;
  if ( a3 == 1 )
  {
    v6 = (void **)(a1 + 40);
    if ( *(_QWORD *)(a1 + 40)
      || (Service = CImmersiveShellComponent::QueryService(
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
        (void *)0x222,
        (unsigned int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        (const char *)(unsigned int)Service,
        v18);
    }
    if ( v7 < 0 )
    {
      v12 = 423LL;
      goto LABEL_37;
    }
    v7 = (*(__int64 (__fastcall **)(void *, __int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *)))(*(_QWORD *)*v6 + 152LL))(
           *v6,
           a2);
    if ( v7 < 0 )
    {
      v12 = 424LL;
      goto LABEL_37;
    }
    if ( ApplicationViewHelpers::GetWindowForView(a2, v8) == *(_QWORD *)(a1 + 56) )
      *(_QWORD *)(a1 + 56) = 0LL;
    return 0LL;
  }
  if ( a3 <= 6 )
    return 0LL;
  if ( a3 <= 8 )
  {
    v9 = (void **)(a1 + 40);
    v10 = (CompactOverlayManager *)(a1 - 104);
    if ( *(_QWORD *)(a1 + 40)
      || (v15 = CImmersiveShellComponent::QueryService(
                  (CImmersiveShellComponent *)(a1 - 72),
                  &GUID_4d20c9ad_7836_4782_add6_8d92387ee831,
                  &GUID_4d20c9ad_7836_4782_add6_8d92387ee831,
                  v9),
          v11 = v15,
          v15 >= 0) )
    {
      v11 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x222,
        (unsigned int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        (const char *)(unsigned int)v15,
        v18);
    }
    if ( v11 >= 0 && (*(int (__fastcall **)(void *, _QWORD, int *))(*(_QWORD *)*v9 + 72LL))(*v9, a2, &v20) >= 0 && v20 )
    {
      v16 = CompactOverlayManager::EnsurePositioner(v10);
      v13 = v16;
      if ( v16 < 0 )
      {
        v14 = 447LL;
        goto LABEL_26;
      }
      v13 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)*v9 + 144LL))(*v9, a2, 1LL);
      if ( v13 < 0 )
      {
        v14 = 448LL;
        goto LABEL_26;
      }
    }
    return 0LL;
  }
  if ( a3 != 13
    || (int)CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)(a1 - 104)) < 0
    || (*(int (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)(a1 + 40) + 72LL))(*(_QWORD *)(a1 + 40), a2, &v20) < 0
    || !v20 )
  {
    return 0LL;
  }
  v7 = CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)(a1 - 104));
  if ( v7 >= 0 )
  {
    v13 = (*(__int64 (__fastcall **)(_QWORD, __int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *)))(**(_QWORD **)(a1 + 40) + 136LL))(
            *(_QWORD *)(a1 + 40),
            a2);
    if ( v13 < 0 )
    {
      v14 = 439LL;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (unsigned int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        (const char *)(unsigned int)v13,
        v18);
      return (unsigned int)v13;
    }
    return 0LL;
  }
  v12 = 438LL;
LABEL_37:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (unsigned int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    (const char *)(unsigned int)v7,
    v18);
  return (unsigned int)v7;
}
