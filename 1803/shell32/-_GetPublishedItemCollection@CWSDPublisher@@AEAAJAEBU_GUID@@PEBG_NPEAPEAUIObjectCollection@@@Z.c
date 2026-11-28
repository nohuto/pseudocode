/*
 * XREFs of ?_GetPublishedItemCollection@CWSDPublisher@@AEAAJAEBU_GUID@@PEBG_NPEAPEAUIObjectCollection@@@Z @ 0x1802FB434
 * Callers:
 *     ?QueryObject@CWSDPublisher@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1802F9200 (-QueryObject@CWSDPublisher@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_GetUserFileDescriptionForHomegroup@CWSDPublisher@@AEAAJAEBU_GUID@@_NPEAPEAUIUsersFilesDescription@@PEAPEAUIObjectCollection@@@Z @ 0x1802FB584 (-_GetUserFileDescriptionForHomegroup@CWSDPublisher@@AEAAJAEBU_GUID@@_NPEAPEAUIUsersFilesDescript.c)
 *     ?_PublishToHomegroup@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x1802FCD54 (-_PublishToHomegroup@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAV-$CSimplePointerArrayRelease@VCI.c)
 * Callees:
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x180095AF4 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x180174454 (WPP_SF_d.c)
 *     ?GetObjectCollectionFromMessagePayload@@YAJAEBU_GUID@@PEBG1PEAPEAUIObjectCollection@@@Z @ 0x1802F7130 (-GetObjectCollectionFromMessagePayload@@YAJAEBU_GUID@@PEBG1PEAPEAUIObjectCollection@@@Z.c)
 *     ?GetPublicationIdentifier@@YAJAEBU_GUID@@PEBGPEAG_K@Z @ 0x1802F7660 (-GetPublicationIdentifier@@YAJAEBU_GUID@@PEBGPEAG_K@Z.c)
 *     WPP_SF__guid_d @ 0x1802FEAB8 (WPP_SF__guid_d.c)
 *     CPublishedMessage_CreateInstance @ 0x1803FDB3C (CPublishedMessage_CreateInstance.c)
 */

__int64 __fastcall CWSDPublisher::_GetPublishedItemCollection(
        const unsigned __int16 **this,
        const struct _GUID *a2,
        unsigned __int16 *a3,
        void *a4,
        struct IObjectCollection **ppv)
{
  char v5; // bp
  int PublicationIdentifier; // eax
  int ObjectCollectionFromMessagePayload; // ebx
  _UNKNOWN **v9; // rcx
  int Instance; // eax
  LPVOID pv; // [rsp+30h] [rbp-258h] BYREF
  unsigned __int16 v13[264]; // [rsp+40h] [rbp-248h] BYREF

  v5 = (char)a4;
  *ppv = 0LL;
  if ( !a3 )
  {
    PublicationIdentifier = GetPublicationIdentifier(a2, this[138], v13, a4);
    a3 = v13;
    ObjectCollectionFromMessagePayload = PublicationIdentifier;
    if ( PublicationIdentifier < 0 )
    {
      v9 = (_UNKNOWN **)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
      {
LABEL_9:
        if ( ObjectCollectionFromMessagePayload >= 0 )
          return (unsigned int)ObjectCollectionFromMessagePayload;
        goto LABEL_12;
      }
      WPP_SF__guid_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        155LL,
        &WPP_a94c241f393a3feeafccf9c74902e7a8_Traceguids,
        a2,
        PublicationIdentifier);
LABEL_8:
      v9 = (_UNKNOWN **)WPP_GLOBAL_Control;
      goto LABEL_9;
    }
  }
  ObjectCollectionFromMessagePayload = SHRegAllocData(
                                         HKEY_LOCAL_MACHINE,
                                         L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\PublishedMessageOfflineCache",
                                         a3,
                                         2u,
                                         &pv);
  if ( ObjectCollectionFromMessagePayload >= 0 )
  {
    ObjectCollectionFromMessagePayload = GetObjectCollectionFromMessagePayload(a2, 0LL, (unsigned __int16 *)pv, ppv);
    CoTaskMemFree(pv);
    goto LABEL_8;
  }
  v9 = (_UNKNOWN **)WPP_GLOBAL_Control;
LABEL_12:
  if ( !v5 )
  {
    Instance = CPublishedMessage_CreateInstance(0LL, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, (void **)ppv);
    v9 = (_UNKNOWN **)WPP_GLOBAL_Control;
    ObjectCollectionFromMessagePayload = Instance;
  }
  if ( ObjectCollectionFromMessagePayload < 0 && v9 != &WPP_GLOBAL_Control && (*((_BYTE *)v9 + 108) & 4) != 0 )
    WPP_SF_d(
      (__int64)v9[12],
      0x9Cu,
      (__int64)&WPP_a94c241f393a3feeafccf9c74902e7a8_Traceguids,
      ObjectCollectionFromMessagePayload);
  return (unsigned int)ObjectCollectionFromMessagePayload;
}
