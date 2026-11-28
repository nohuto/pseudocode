/*
 * XREFs of ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x180095AF4
 * Callers:
 *     ?GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGW4UserChoiceFlags@@PEAPEAG@Z @ 0x18001FF30 (-GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGW4UserChoiceFlags@@PEAPEAG@Z.c)
 *     ?_IsDefaultVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18003D248 (-_IsDefaultVerb@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?GetString@CRegistryVerbArray@@QEAAJHPEBGPEAPEAG@Z @ 0x18003EC20 (-GetString@CRegistryVerbArray@@QEAAJHPEBGPEAPEAG@Z.c)
 *     ?Initialize@CStorageProviderRootsCache@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x18004CF40 (-Initialize@CStorageProviderRootsCache@@QEAAJPEAUHKEY__@@PEBG@Z.c)
 *     ?GetUIStatusAndMemberCountFromRegCache@@YAJPEAW4HGUI_STATUS_FLAGS@@PEAPEAG1PEAH@Z @ 0x180099C50 (-GetUIStatusAndMemberCountFromRegCache@@YAJPEAW4HGUI_STATUS_FLAGS@@PEAPEAG1PEAH@Z.c)
 *     ?_AllocStringWithREGSAM@@YAJPEAUHKEY__@@PEBGKPEAPEAG@Z @ 0x18015FB84 (-_AllocStringWithREGSAM@@YAJPEAUHKEY__@@PEBGKPEAPEAG@Z.c)
 *     ?_GetAppPathKeyHelper@@YAJPEAUHKEY__@@PEBGPEAPEAU1@@Z @ 0x1801605CC (-_GetAppPathKeyHelper@@YAJPEAUHKEY__@@PEBGPEAPEAU1@@Z.c)
 *     ?_GetMachineDefault@@YAJPEAUHKEY__@@W4UCTYPE@@PEBGPEAPEAG@Z @ 0x1801606E0 (-_GetMachineDefault@@YAJPEAUHKEY__@@W4UCTYPE@@PEBGPEAPEAG@Z.c)
 *     ?_GetManifestedAppAssociation@@YAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PEAPEAG@Z @ 0x1801608B8 (-_GetManifestedAppAssociation@@YAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PEAPEAG@Z.c)
 *     ?_LoadShellDefaultVerbCommand@@YAJPEBGPEAPEAG@Z @ 0x180160AAC (-_LoadShellDefaultVerbCommand@@YAJPEBGPEAPEAG@Z.c)
 *     ?CanDesktopUseSolidBackgroundColorHelper@CDefView@@SAHXZ @ 0x18017A5F0 (-CanDesktopUseSolidBackgroundColorHelper@CDefView@@SAHXZ.c)
 *     ?_Initialize@CExplorerCommandOverCommandStoreVerbList@@AEAAJPEAUHKEY__@@PEBG@Z @ 0x18028B36C (-_Initialize@CExplorerCommandOverCommandStoreVerbList@@AEAAJPEAUHKEY__@@PEBG@Z.c)
 *     ?_GetPublishedItemCollection@CWSDPublisher@@AEAAJAEBU_GUID@@PEBG_NPEAPEAUIObjectCollection@@@Z @ 0x1802FB434 (-_GetPublishedItemCollection@CWSDPublisher@@AEAAJAEBU_GUID@@PEBG_NPEAPEAUIObjectCollection@@@Z.c)
 *     ?_RegPublishValue@@YAXAEBU_GUID@@PEAUHKEY__@@PEBGPEAX@Z @ 0x1802FD2E0 (-_RegPublishValue@@YAXAEBU_GUID@@PEAUHKEY__@@PEBGPEAX@Z.c)
 *     ?_QuickEnter@CAutoComplete@@IEAAPEAGH@Z @ 0x180312EC0 (-_QuickEnter@CAutoComplete@@IEAAPEAGH@Z.c)
 *     ?GetAppItemForDefaultHandler@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1803D044C (-GetAppItemForDefaultHandler@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z @ 0x18042E6F0 (-_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z.c)
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x18042F1CC (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z @ 0x180440DFC (-s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800ECC30 (memcpy_0.c)
 */

__int64 __fastcall SHRegAllocData(HKEY a1, const unsigned __int16 *a2, const unsigned __int16 *a3, DWORD a4, void **a5)
{
  LSTATUS ValueW; // ebx
  int v8; // esi
  void *pvData; // rax
  LSTATUS v11; // eax
  DWORD pcbData; // [rsp+40h] [rbp-C0h] BYREF
  HKEY phkResult; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE Src[256]; // [rsp+50h] [rbp-B0h] BYREF

  phkResult = a1;
  if ( a2 && *a2 )
  {
    v8 = 1;
    v11 = RegOpenKeyExW(a1, a2, 0, 1u, &phkResult);
    a1 = phkResult;
    ValueW = v11;
  }
  else
  {
    ValueW = 0;
    v8 = 0;
  }
  if ( ValueW )
    goto LABEL_12;
  pcbData = 256;
  ValueW = RegGetValueW(a1, 0LL, a3, a4, 0LL, Src, &pcbData);
  if ( !ValueW || ValueW == 234 )
  {
    pvData = CoTaskMemAlloc(pcbData);
    *a5 = pvData;
    if ( pvData )
    {
      if ( ValueW )
      {
        if ( RegGetValueW(phkResult, 0LL, a3, a4, 0LL, pvData, &pcbData) )
        {
          ValueW = 1003;
          CoTaskMemFree(*a5);
        }
        else
        {
          ValueW = 0;
        }
      }
      else
      {
        memcpy_0(pvData, Src, pcbData);
      }
    }
    else
    {
      ValueW = 14;
    }
  }
  if ( v8 )
    RegCloseKey(phkResult);
  if ( ValueW )
  {
LABEL_12:
    *a5 = 0LL;
    if ( ValueW > 0 )
      return (unsigned __int16)ValueW | 0x80070000;
  }
  return (unsigned int)ValueW;
}
