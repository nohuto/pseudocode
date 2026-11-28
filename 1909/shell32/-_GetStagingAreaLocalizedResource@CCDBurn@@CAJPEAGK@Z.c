/*
 * XREFs of ?_GetStagingAreaLocalizedResource@CCDBurn@@CAJPEAGK@Z @ 0x1801B342C
 * Callers:
 *     ?_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@PEBGI@Z @ 0x1801AD680 (-_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorag.c)
 *     ?_CreateLocalizationDesktopIni@CCDBurn@@CAJPEBG@Z @ 0x1801AF740 (-_CreateLocalizationDesktopIni@CCDBurn@@CAJPEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     FreeKnownFolderDefinitionFields @ 0x1801B9E0C (FreeKnownFolderDefinitionFields.c)
 */

__int64 __fastcall CCDBurn::_GetStagingAreaLocalizedResource(char *a1)
{
  int v2; // ebx
  KNOWNFOLDER_DEFINITION pKFD; // [rsp+30h] [rbp-98h] BYREF
  __int64 v5; // [rsp+A0h] [rbp-28h] BYREF
  void *ppv; // [rsp+A8h] [rbp-20h] BYREF

  ppv = 0LL;
  v2 = SHCoCreateInstance(0LL, &CLSID_KnownFolderManager, 0LL, &GUID_8be2d872_86aa_4d47_b776_32cca40c7018, &ppv);
  if ( v2 >= 0 )
  {
    v5 = 0LL;
    v2 = (*(__int64 (__fastcall **)(void *, const GUID *, __int64 *))(*(_QWORD *)ppv + 48LL))(
           ppv,
           &FOLDERID_CDBurning,
           &v5);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64, KNOWNFOLDER_DEFINITION *))(*(_QWORD *)v5 + 88LL))(v5, &pKFD);
      if ( v2 >= 0 )
      {
        if ( pKFD.pszLocalizedName )
          v2 = StringCchCopyW(a1, 260LL, (char *)pKFD.pszLocalizedName);
        else
          v2 = -2147023728;
        FreeKnownFolderDefinitionFields(&pKFD);
      }
    }
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
  return (unsigned int)v2;
}
