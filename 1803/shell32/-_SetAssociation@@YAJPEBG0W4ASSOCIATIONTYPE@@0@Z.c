/*
 * XREFs of ?_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z @ 0x180161300
 * Callers:
 *     ?SetProgIdAsDefault@?QIApplicationAssociationRegistrationInternal@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x18015F5D0 (-SetProgIdAsDefault@-QIApplicationAssociationRegistrationInternal@@CApplicationAssociationRegist.c)
 *     ?_SetAppAsDefault@CApplicationAssociationRegistration@@AEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x180161030 (-_SetAppAsDefault@CApplicationAssociationRegistration@@AEAAJPEBG0W4ASSOCIATIONTYPE@@@Z.c)
 *     ?_SetAppAsDefaultForGivenCategoryByType@@YAJPEBGPEAUHKEY__@@W4ASSOCIATIONTYPE@@@Z @ 0x1801611A0 (-_SetAppAsDefaultForGivenCategoryByType@@YAJPEBGPEAUHKEY__@@W4ASSOCIATIONTYPE@@@Z.c)
 * Callees:
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x1800831BC (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 *     UserAssocSet @ 0x1800BD674 (UserAssocSet.c)
 *     GenerateUserAssocChangeNotification @ 0x1800D3B48 (GenerateUserAssocChangeNotification.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_MimeTypeSet@@YAJPEBG0@Z @ 0x180160BF0 (-_MimeTypeSet@@YAJPEBG0@Z.c)
 *     ?_StartMenuClientSet@@YAJPEBG0@Z @ 0x18016143C (-_StartMenuClientSet@@YAJPEBG0@Z.c)
 *     ?s_ClearPromptCountForDefault@CAssocHandler@@SAJPEBG@Z @ 0x1802116F8 (-s_ClearPromptCountForDefault@CAssocHandler@@SAJPEBG@Z.c)
 *     ?GetProgIds@CBrowserRegistryCache@@QEAAJPEBGAEAY11CH@G@Z @ 0x180395298 (-GetProgIds@CBrowserRegistryCache@@QEAAJPEBGAEAY11CH@G@Z.c)
 *     ?IsBrowserExtension@@YA_NPEBG@Z @ 0x180485184 (-IsBrowserExtension@@YA_NPEBG@Z.c)
 */

int __fastcall _SetAssociation(const unsigned __int16 *a1, unsigned __int16 *a2, int a3, unsigned __int16 *a4)
{
  int result; // eax
  char v8; // di
  CBrowserRegistryCache *v9; // rcx
  unsigned int v10; // edi
  unsigned __int16 **v11; // rsi
  LPVOID pv; // [rsp+30h] [rbp-178h] BYREF
  unsigned __int16 v13[2][39]; // [rsp+40h] [rbp-168h] BYREF
  unsigned __int16 v14[2][39]; // [rsp+E0h] [rbp-C8h] BYREF

  result = -2147024809;
  if ( a3 >= 0 )
  {
    if ( a3 <= 1 )
    {
      v8 = 0;
      if ( IsBrowserExtension(a2) )
      {
        GetDefaultBrowserProgIdsAndAppId((unsigned __int16 (*)[2][39])v14, (unsigned __int16 **)&pv);
        if ( CBrowserRegistryCache::GetProgIds(v9, a1, (unsigned __int16 (*)[2][39])v13) >= 0 )
        {
          v10 = 0;
          v11 = (unsigned __int16 **)&c_rgszBrowserExts;
          do
            UserAssocSet(2, *v11++, v13[v10++], 0);
          while ( v10 < 2 );
          v8 = 1;
        }
        CoTaskMemFree(pv);
      }
      else
      {
        UserAssocSet(2, a2, a4, 0);
        v8 = 1;
      }
      CAssocHandler::s_ClearPromptCountForDefault(a2);
      if ( v8 )
        GenerateUserAssocChangeNotification((char *)a2);
      return 0;
    }
    else if ( a3 == 2 )
    {
      return _StartMenuClientSet(a2, a4);
    }
    else if ( a3 == 3 )
    {
      return _MimeTypeSet(a2, (BYTE *)a4);
    }
  }
  return result;
}
