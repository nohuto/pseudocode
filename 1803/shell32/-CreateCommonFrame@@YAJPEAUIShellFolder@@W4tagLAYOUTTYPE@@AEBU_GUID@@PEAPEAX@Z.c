/*
 * XREFs of ?CreateCommonFrame@@YAJPEAUIShellFolder@@W4tagLAYOUTTYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A6A2C
 * Callers:
 *     ?GetLayoutDefinitionFromItem@@YAJW4GETLAYOUTREASON@@PEAUIShellItem@@PEAUHWND__@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x1800A6894 (-GetLayoutDefinitionFromItem@@YAJW4GETLAYOUTREASON@@PEAUIShellItem@@PEAUHWND__@@PEAPEAUIFrameLay.c)
 *     ?CreateViewObject@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BCC90 (-CreateViewObject@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetFrameLayoutDefinition@CPublishedItemsFolder@@UEAAJW4GETLAYOUTREASON@@AEBU_GUID@@PEAPEAX@Z @ 0x1802ABED0 (-GetFrameLayoutDefinition@CPublishedItemsFolder@@UEAAJW4GETLAYOUTREASON@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetFrameLayoutDefinition@COtherUsersFolder@@UEAAJW4GETLAYOUTREASON@@AEBU_GUID@@PEAPEAX@Z @ 0x1802CFD90 (-GetFrameLayoutDefinition@COtherUsersFolder@@UEAAJW4GETLAYOUTREASON@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateViewObject@CControlPanelFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18031B570 (-CreateViewObject@CControlPanelFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?QueryInterface@CCommonLayoutDefinition@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A6BB0 (-QueryInterface@CCommonLayoutDefinition@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CCommonLayoutDefinition@@UEAAKXZ @ 0x1800A6D00 (-Release@CCommonLayoutDefinition@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateCommonFrame(__int64 a1, unsigned int a2, const struct _GUID *a3, void **a4)
{
  HRESULT Instance; // ebx
  __int64 (__fastcall *v8)(CCommonLayoutDefinition *__hidden, const struct _GUID *, void **); // rax
  HRESULT Interface; // eax
  void (*v10)(void); // rax
  CCommonLayoutDefinition *ppv; // [rsp+30h] [rbp-28h] BYREF

  *a4 = 0LL;
  Instance = SHCoCreateInstance(
               0LL,
               &CLSID_CommonLayoutDefinition,
               0LL,
               &GUID_d72ff553_ae8f_4dae_9ee8_833a9e025cb0,
               (void **)&ppv);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(CCommonLayoutDefinition *, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, a2);
    if ( Instance >= 0 )
    {
      v8 = **(__int64 (__fastcall ***)(CCommonLayoutDefinition *__hidden, const struct _GUID *, void **))ppv;
      if ( v8 == CCommonLayoutDefinition::QueryInterface )
        Interface = CCommonLayoutDefinition::QueryInterface(ppv, a3, a4);
      else
        Interface = v8(ppv, a3, a4);
      Instance = Interface;
    }
    v10 = *(void (**)(void))(*(_QWORD *)ppv + 16LL);
    if ( (char *)v10 == (char *)CCommonLayoutDefinition::Release )
      CCommonLayoutDefinition::Release(ppv);
    else
      v10();
  }
  return (unsigned int)Instance;
}
