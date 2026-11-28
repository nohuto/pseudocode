/*
 * XREFs of ?_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z @ 0x1801A4B60
 * Callers:
 *     ?SetProgIdAsDefault@?QIApplicationAssociationRegistrationInternal@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x1801A2940 (-SetProgIdAsDefault@-QIApplicationAssociationRegistrationInternal@@CApplicationAssociationRegist.c)
 *     ?_SetAppAsDefault@CApplicationAssociationRegistration@@AEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x1801A4860 (-_SetAppAsDefault@CApplicationAssociationRegistration@@AEAAJPEBG0W4ASSOCIATIONTYPE@@@Z.c)
 *     ?_SetAppAsDefaultForGivenCategoryByType@@YAJPEBGPEAUHKEY__@@W4ASSOCIATIONTYPE@@@Z @ 0x1801A49E8 (-_SetAppAsDefaultForGivenCategoryByType@@YAJPEBGPEAUHKEY__@@W4ASSOCIATIONTYPE@@@Z.c)
 * Callees:
 *     UserAssocSet @ 0x18002EC50 (UserAssocSet.c)
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x1800B68A0 (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 *     GenerateUserAssocChangeNotification @ 0x18010128C (GenerateUserAssocChangeNotification.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?s_ClearPromptCountForDefault@CAssocHandler@@SAJPEBG@Z @ 0x18011D324 (-s_ClearPromptCountForDefault@CAssocHandler@@SAJPEBG@Z.c)
 *     ?GetBrowserProgIds@@YAJPEBGAEAY11CH@G@Z @ 0x18011ECC4 (-GetBrowserProgIds@@YAJPEBGAEAY11CH@G@Z.c)
 *     ?_MimeTypeSet@@YAJPEBG0@Z @ 0x1801A4380 (-_MimeTypeSet@@YAJPEBG0@Z.c)
 *     ?_StartMenuClientSet@@YAJPEBG0@Z @ 0x1801A4CA8 (-_StartMenuClientSet@@YAJPEBG0@Z.c)
 *     ?IsBrowserExtension@@YA_NPEBG@Z @ 0x1804FA5CC (-IsBrowserExtension@@YA_NPEBG@Z.c)
 */

int __fastcall _SetAssociation(CBrowserRegistryCache *a1, unsigned __int16 *a2, int a3, unsigned __int16 *a4)
{
  int result; // eax
  char v8; // di
  unsigned int v9; // edi
  unsigned __int16 **v10; // rsi
  LPVOID pv; // [rsp+30h] [rbp-178h] BYREF
  unsigned __int16 v12[2][39]; // [rsp+40h] [rbp-168h] BYREF
  unsigned __int16 v13[2][39]; // [rsp+E0h] [rbp-C8h] BYREF

  result = -2147024809;
  if ( a3 >= 0 )
  {
    if ( a3 <= 1 )
    {
      v8 = 0;
      if ( IsBrowserExtension(a2) )
      {
        GetDefaultBrowserProgIdsAndAppId((unsigned __int16 (*)[2][39])v13, (unsigned __int16 **)&pv);
        if ( GetBrowserProgIds(a1, (unsigned __int16 (*)[2][39])v12) >= 0 )
        {
          v9 = 0;
          v10 = (unsigned __int16 **)&c_rgszBrowserExts;
          do
            UserAssocSet(2, *v10++, v12[v9++], 0, 0);
          while ( v9 < 2 );
          v8 = 1;
        }
        CoTaskMemFree(pv);
      }
      else
      {
        UserAssocSet(2, a2, a4, 0, 0);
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
