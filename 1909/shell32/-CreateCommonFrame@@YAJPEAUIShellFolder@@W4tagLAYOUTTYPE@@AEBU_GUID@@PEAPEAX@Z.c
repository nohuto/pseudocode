/*
 * XREFs of ?CreateCommonFrame@@YAJPEAUIShellFolder@@W4tagLAYOUTTYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B964C
 * Callers:
 *     ?GetLayoutDefinitionFromItem@@YAJW4GETLAYOUTREASON@@PEAUIShellItem@@PEAUHWND__@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x1800B94E0 (-GetLayoutDefinitionFromItem@@YAJW4GETLAYOUTREASON@@PEAUIShellItem@@PEAUHWND__@@PEAPEAUIFrameLay.c)
 *     ?CreateViewObject@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E8840 (-CreateViewObject@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetFrameLayoutDefinition@CPublishedItemsFolder@@UEAAJW4GETLAYOUTREASON@@AEBU_GUID@@PEAPEAX@Z @ 0x18030E530 (-GetFrameLayoutDefinition@CPublishedItemsFolder@@UEAAJW4GETLAYOUTREASON@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetFrameLayoutDefinition@COtherUsersFolder@@UEAAJW4GETLAYOUTREASON@@AEBU_GUID@@PEAPEAX@Z @ 0x1803339D0 (-GetFrameLayoutDefinition@COtherUsersFolder@@UEAAJW4GETLAYOUTREASON@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateViewObject@CControlPanelFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803833C0 (-CreateViewObject@CControlPanelFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateCommonFrame(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  HRESULT v7; // ebx
  void *ppv; // [rsp+30h] [rbp-28h] BYREF

  *a4 = 0LL;
  v7 = SHCoCreateInstance(0LL, &CLSID_CommonLayoutDefinition, 0LL, &GUID_d72ff553_ae8f_4dae_9ee8_833a9e025cb0, &ppv);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, a2);
    if ( v7 >= 0 )
      v7 = (**(__int64 (__fastcall ***)(void *, __int64, _QWORD *))ppv)(ppv, a3, a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v7;
}
