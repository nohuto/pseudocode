/*
 * XREFs of ?_GetUserFileDescriptionForHomegroup@CWSDPublisher@@AEAAJAEBU_GUID@@_NPEAPEAUIUsersFilesDescription@@PEAPEAUIObjectCollection@@@Z @ 0x180362F04
 * Callers:
 *     ?GetName@CWSDPublisher@@UEAAJAEBU_GUID@@PEAPEAG@Z @ 0x18035E490 (-GetName@CWSDPublisher@@UEAAJAEBU_GUID@@PEAPEAG@Z.c)
 *     ?IsPublished@CWSDPublisher@@UEAAJPEAUIShellItem@@@Z @ 0x18035F950 (-IsPublished@CWSDPublisher@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?Resolve@CWSDPublisher@@UEAAJPEAUHWND__@@PEAH@Z @ 0x180361110 (-Resolve@CWSDPublisher@@UEAAJPEAUHWND__@@PEAH@Z.c)
 *     ?SetName@CWSDPublisher@@UEAAJAEBU_GUID@@PEBG@Z @ 0x180361470 (-SetName@CWSDPublisher@@UEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?_UnpublishFromHomegroup@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@K@Z @ 0x180365404 (-_UnpublishFromHomegroup@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Sd @ 0x1801BA938 (WPP_SF_Sd.c)
 *     ?GetPublicationIdentifier@@YAJAEBU_GUID@@PEBGPEAG_K@Z @ 0x18035ECCC (-GetPublicationIdentifier@@YAJAEBU_GUID@@PEBGPEAG_K@Z.c)
 *     ?GetUsersFilesDescription@@YAJPEBG0PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x18035ED60 (-GetUsersFilesDescription@@YAJPEBG0PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetPublishedItemCollection@CWSDPublisher@@AEAAJAEBU_GUID@@PEBG_NPEAPEAUIObjectCollection@@@Z @ 0x180362DA8 (-_GetPublishedItemCollection@CWSDPublisher@@AEAAJAEBU_GUID@@PEBG_NPEAPEAUIObjectCollection@@@Z.c)
 *     WPP_SF__guid_d @ 0x1803666AC (WPP_SF__guid_d.c)
 */

__int64 __fastcall CWSDPublisher::_GetUserFileDescriptionForHomegroup(
        CWSDPublisher *this,
        const struct _GUID *a2,
        char a3,
        struct IUsersFilesDescription **a4,
        IUnknown **ppunk)
{
  int PublicationIdentifier; // ebx
  CPublishedItemsService *v10; // rcx
  __int64 v11; // rdx
  IUnknown *punk; // [rsp+30h] [rbp-258h] BYREF
  WCHAR v14[264]; // [rsp+40h] [rbp-248h] BYREF

  *a4 = 0LL;
  if ( ppunk )
    *ppunk = 0LL;
  PublicationIdentifier = GetPublicationIdentifier(a2, *((const unsigned __int16 **)this + 138), v14, a4);
  if ( PublicationIdentifier < 0 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
    {
      return (unsigned int)PublicationIdentifier;
    }
    v11 = 124LL;
LABEL_20:
    WPP_SF__guid_d(
      *((_QWORD *)v10 + 12),
      v11,
      &WPP_fe2d918442eb3b223736a604f0a81157_Traceguids,
      a2,
      PublicationIdentifier);
    return (unsigned int)PublicationIdentifier;
  }
  PublicationIdentifier = CWSDPublisher::_GetPublishedItemCollection(
                            (const unsigned __int16 **)this,
                            a2,
                            v14,
                            0LL,
                            (struct IObjectCollection **)&punk);
  if ( PublicationIdentifier < 0 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
    {
      return (unsigned int)PublicationIdentifier;
    }
    v11 = 123LL;
    goto LABEL_20;
  }
  PublicationIdentifier = GetUsersFilesDescription(
                            (LPCWCH)this + 536,
                            v14,
                            (struct IObjectCollection *)punk,
                            &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
                            (void **)a4);
  if ( PublicationIdentifier >= 0 )
  {
    if ( ppunk )
      IUnknown_Set(ppunk, punk);
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
    {
      WPP_SF_Sd(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0x7Au,
        (__int64)&WPP_fe2d918442eb3b223736a604f0a81157_Traceguids,
        v14);
    }
    if ( a3 )
      PublicationIdentifier = 1;
  }
  ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  return (unsigned int)PublicationIdentifier;
}
