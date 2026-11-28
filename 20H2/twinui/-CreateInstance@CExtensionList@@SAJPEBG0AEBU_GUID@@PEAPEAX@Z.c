/*
 * XREFs of ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1803F15D4
 * Callers:
 *     ?GetAppExtensionList@CPickerController@@UEAAJPEAPEAUIExtensionList@@@Z @ 0x1803052F0 (-GetAppExtensionList@CPickerController@@UEAAJPEAPEAUIExtensionList@@@Z.c)
 *     ?GetAppExtensionListAsShellItemArray@CFilePickerController@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1803163B0 (-GetAppExtensionListAsShellItemArray@CFilePickerController@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?s_GetExtensionRegistrationByAppId@@YAJPEBGPEAPEAUIExtensionRegistration@Foundation@Windows@@@Z @ 0x180348804 (-s_GetExtensionRegistrationByAppId@@YAJPEBGPEAPEAUIExtensionRegistration@Foundation@Windows@@@Z.c)
 *     ?HandleMinShareIfNecessary@SharingUI@@AEAAJXZ @ 0x180379418 (-HandleMinShareIfNecessary@SharingUI@@AEAAJXZ.c)
 *     ?_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x18037B3C4 (-_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 *     ?FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z @ 0x1803F18C0 (-FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18002F090 (InlineIsEqualGUID.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180117FA4 (McGenEventWrite_EventWriteTransfer.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectArray@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801CC234 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectArray@@@Details.c)
 *     ??$Make@VCExtensionList@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionList@@@12@XZ @ 0x1803EFA2C (--$Make@VCExtensionList@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCExtensionList@@@12@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCExtensionList@@@WRL@Microsoft@@IEAAKXZ @ 0x1803F2A34 (-InternalRelease@-$ComPtr@VCExtensionList@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x1803F4388 (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 */

__int64 __fastcall CExtensionList::CreateInstance(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        GUID *rguid1,
        CExtensionList **a4)
{
  __int64 v8; // r8
  CExtensionList *v9; // rbx
  int CanCastTo; // edi
  const GUID *v11; // rcx
  const GUID *v12; // rcx
  CExtensionList *v14[2]; // [rsp+30h] [rbp-58h] BYREF
  char v15[16]; // [rsp+40h] [rbp-48h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AppList_CreateExtensionList_Start,
      (__int64)rguid1,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  *a4 = 0LL;
  Microsoft::WRL::Details::Make<CExtensionList,>(v14);
  v9 = v14[0];
  if ( !v14[0] )
  {
    CanCastTo = -2147024882;
    goto LABEL_13;
  }
  CanCastTo = CExtensionList::_Initialize(v14[0], a1, a2);
  if ( CanCastTo >= 0 )
  {
    *a4 = 0LL;
    if ( InlineIsEqualGUID(rguid1, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a4 = v9;
      (*(void (__fastcall **)(CExtensionList *))(*(_QWORD *)v9 + 8LL))(v9);
      CanCastTo = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v11, &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2)
        || (v9 = (CExtensionList *)((char *)v9 + 8), InlineIsEqualGUID(v12, &GUID_582cf6d4_faf0_48a9_9bce_56211d58880a)) )
      {
        *a4 = v9;
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>::CanCastTo(
                      (__int64)v9 + 8,
                      rguid1);
        if ( CanCastTo < 0 )
          goto LABEL_13;
      }
      (*(void (__fastcall **)(CExtensionList *))(*(_QWORD *)*a4 + 8LL))(*a4);
    }
  }
LABEL_13:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AppList_CreateExtensionList_Stop,
      v8,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v15);
  Microsoft::WRL::ComPtr<CExtensionList>::InternalRelease(v14);
  return (unsigned int)CanCastTo;
}
