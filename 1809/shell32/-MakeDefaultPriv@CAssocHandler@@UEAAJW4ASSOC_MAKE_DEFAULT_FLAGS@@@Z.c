/*
 * XREFs of ?MakeDefaultPriv@CAssocHandler@@UEAAJW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1802554D0
 * Callers:
 *     <none>
 * Callees:
 *     UserAssocSet @ 0x18002EC50 (UserAssocSet.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x18002F3A0 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     AssocKeyFromElement @ 0x180034E08 (AssocKeyFromElement.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x1800B68A0 (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 *     GenerateUserAssocChangeNotification @ 0x18010128C (GenerateUserAssocChangeNotification.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x18010DE78 (__report_rangecheckfailure.c)
 *     ?IsBrowser@CAssocHandler@@QEAA_NXZ @ 0x18011CB2C (-IsBrowser@CAssocHandler@@QEAA_NXZ.c)
 *     ??I?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAPEAPEAGXZ @ 0x1801BA3C8 (--I-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAPEAPEAGXZ.c)
 *     ??$Start@$$V@ChangeDefaultBrowser@DefaultAssocTelemetry@@SA?AV01@XZ @ 0x1802542F4 (--$Start@$$V@ChangeDefaultBrowser@DefaultAssocTelemetry@@SA-AV01@XZ.c)
 *     ??1ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAA@XZ @ 0x1802543EC (--1ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAA@XZ.c)
 *     ?LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ @ 0x1802551F4 (-LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ.c)
 *     ?OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z @ 0x180255BB4 (-OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z.c)
 *     ?SetDefaultBrowser@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXKPEBG00@Z @ 0x180256024 (-SetDefaultBrowser@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXKPEBG00@Z.c)
 *     ?Stop@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXJ@Z @ 0x18025638C (-Stop@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXJ@Z.c)
 *     ?UpdatePromptCountInternal@CAssocHandler@@AEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@PEBG@Z @ 0x180256C14 (-UpdatePromptCountInternal@CAssocHandler@@AEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@PEBG@Z.c)
 *     ?IsBrowserExtension@@YA_NPEBG@Z @ 0x1804FA5CC (-IsBrowserExtension@@YA_NPEBG@Z.c)
 */

__int64 __fastcall CAssocHandler::MakeDefaultPriv(__int64 a1, unsigned int a2)
{
  bool v4; // al
  int v5; // ecx
  int v6; // ebx
  bool v8; // si
  unsigned __int16 **v9; // rax
  unsigned int v10; // edx
  unsigned int v11; // r12d
  const unsigned __int16 **v12; // r14
  __int64 v13; // rcx
  unsigned __int16 *v14; // rbx
  int v15; // eax
  unsigned int v16; // r12d
  unsigned __int16 **v17; // r14
  int v18; // eax
  int v19; // ecx
  __int64 v20; // rax
  unsigned __int64 v21; // rax
  __int64 v22; // r9
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 (__fastcall ***v25)(_QWORD, GUID *, __int64 *); // rcx
  HKEY v26; // rcx
  HKEY v27; // rcx
  unsigned int v28; // ecx
  const unsigned __int16 *v29; // r8
  __int64 v30; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v31; // [rsp+38h] [rbp-C8h]
  __int128 v32; // [rsp+40h] [rbp-C0h]
  __int64 v33; // [rsp+50h] [rbp-B0h]
  unsigned __int16 *v34; // [rsp+58h] [rbp-A8h]
  HKEY hKey; // [rsp+60h] [rbp-A0h] BYREF
  HKEY v36; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 v37[264]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v38[2][39]; // [rsp+280h] [rbp+180h] BYREF
  unsigned __int16 v39[264]; // [rsp+320h] [rbp+220h] BYREF

  v4 = IsBrowserExtension(*(LPCWCH *)(a1 + 56));
  v5 = *(_DWORD *)(a1 + 48);
  v6 = -2147467259;
  if ( v5 < -2 )
    return (unsigned int)v6;
  if ( v5 < 0 )
    goto LABEL_22;
  if ( v5 <= 0 )
    return (unsigned int)v6;
  if ( v5 > 2 )
  {
    if ( v5 != 3 )
      return (unsigned int)v6;
LABEL_22:
    if ( v4 )
      return (unsigned int)v6;
    if ( SHGetValueW(HKEY_CLASSES_ROOT, *(LPCWSTR *)(a1 + 56), 0LL, 0LL, 0LL, 0LL) )
    {
      StringCchCopyW((char *)v37, 259LL, *(char **)(a1 + 56));
      v20 = -1LL;
      do
        ++v20;
      while ( v37[v20] );
      v21 = 2 * v20 + 2;
      if ( v21 >= 0x208 )
        _report_rangecheckfailure();
      v22 = *(_QWORD *)(a1 + 56);
      *(unsigned __int16 *)((char *)v37 + v21) = 0;
      StringCchPrintfW(v39, 260LL, L"%s%s", v22 + 2, L"_auto_file");
      v23 = *(_QWORD *)(a1 + 80);
      v31 = v39;
      v36 = 0LL;
      v34 = v37;
      LODWORD(v30) = 48;
      v33 = 0LL;
      v32 = 0LL;
      if ( (int)AssocMakeProgid(0LL, v23, &v30, &v36) >= 0 )
      {
        v25 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 40);
        hKey = 0LL;
        if ( (int)AssocKeyFromElement(v25, v24, (__int64)&hKey) >= 0 )
        {
          v6 = AssocCopyVerbs(hKey, v36);
          if ( v6 >= 0 )
          {
            v6 = UserAssocSet(1, *(unsigned __int16 **)(a1 + 56), *(unsigned __int16 **)(a1 + 80), a2, 0);
            if ( v6 >= 0 )
              CAssocHandler::UpdatePromptCountInternal(a1 - 40, 0LL, v39);
          }
        }
        v26 = hKey;
        hKey = 0LL;
        if ( v26 )
          RegCloseKey(v26);
      }
      v27 = v36;
      v36 = 0LL;
      if ( v27 )
        RegCloseKey(v27);
      goto LABEL_38;
    }
    v19 = 1;
    goto LABEL_25;
  }
  if ( v5 == 2 && v4 )
  {
    DefaultAssocTelemetry::ChangeDefaultBrowser::Start<>((DefaultAssocTelemetry::ChangeDefaultBrowser *)v37);
    if ( CAssocHandler::IsBrowser((CAssocHandler *)(a1 - 40)) )
    {
      v6 = 0;
      v8 = (a2 & 4) != 0;
      if ( (a2 & 1) != 0 )
      {
        v30 = 0LL;
        v31 = 0LL;
        *(_QWORD *)&v32 = 0LL;
        v9 = (unsigned __int16 **)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator&((__int64)&v30);
        GetDefaultBrowserProgIdsAndAppId((unsigned __int16 (*)[2][39])v38, v9);
        v11 = 0;
        v12 = (const unsigned __int16 **)&c_rgszBrowserExts;
        do
        {
          if ( v6 < 0 )
            break;
          v13 = (int)v11;
          v14 = (unsigned __int16 *)(v13 * 78 + a1 + 228);
          DefaultAssocTelemetry::ChangeDefaultBrowser::SetDefaultBrowser(
            (DefaultAssocTelemetry::ChangeDefaultBrowser *)v37,
            v10,
            *v12,
            v38[v13],
            v14);
          v15 = UserAssocSet(2, (unsigned __int16 *)*v12, v14, a2, v8);
          ++v11;
          ++v12;
          v6 = v15;
        }
        while ( v11 < 2 );
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&v30);
      }
      else
      {
        v16 = 0;
        v17 = (unsigned __int16 **)&c_rgszBrowserExts;
        do
        {
          if ( v6 < 0 )
            break;
          v18 = UserAssocSet(2, *v17++, (unsigned __int16 *)(78LL * (int)v16++ + a1 + 228), a2, v8);
          v6 = v18;
        }
        while ( v16 < 2 );
      }
      DefaultAssocTelemetry::ChangeDefaultBrowser::LogMSEdgeInfo((DefaultAssocTelemetry::ChangeDefaultBrowser *)v37);
    }
    else
    {
      v6 = -2147024894;
    }
    DefaultAssocTelemetry::ChangeDefaultBrowser::Stop((DefaultAssocTelemetry::ChangeDefaultBrowser *)v37, v6);
    DefaultAssocTelemetry::ChangeDefaultBrowser::~ChangeDefaultBrowser((DefaultAssocTelemetry::ChangeDefaultBrowser *)v37);
    goto LABEL_38;
  }
  v19 = 2;
LABEL_25:
  v6 = UserAssocSet(v19, *(unsigned __int16 **)(a1 + 56), *(unsigned __int16 **)(a1 + 80), a2, 0);
LABEL_38:
  if ( v6 >= 0 )
  {
    GenerateUserAssocChangeNotification(*(char **)(a1 + 56));
    if ( !*(_DWORD *)(a1 + 128) )
    {
      OpenWithListRegister(v28, *(const unsigned __int16 **)(a1 + 56), v29, *(struct IAssociationElement **)(a1 + 40));
      *(_DWORD *)(a1 + 128) = 1;
    }
  }
  return (unsigned int)v6;
}
