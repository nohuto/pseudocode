/*
 * XREFs of ?_CheckFileTypeSafeForElevation@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIAssociationArray@@PEBG_N2@Z @ 0x180145218
 * Callers:
 *     ?_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z @ 0x180147A88 (-_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z.c)
 * Callees:
 *     McTemplateU0z @ 0x18000A56C (McTemplateU0z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180122A84 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 */

__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_CheckFileTypeSafeForElevation(
        CBrokeredLauncher::CLaunchHelper *this,
        struct IAssociationArray *a2,
        const WCHAR *a3,
        char a4,
        bool a5)
{
  signed int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rcx
  void *v10; // rdx
  int v12; // [rsp+68h] [rbp+20h] BYREF

  v7 = a4 != 0 ? 0x80070005 : 0;
  if ( !a4 )
  {
    v8 = *(_QWORD *)a2;
    v12 = 0;
    (*(void (__fastcall **)(struct IAssociationArray *, __int64, const wchar_t *, int *))(v8 + 32))(
      a2,
      17760256LL,
      L"EditFlags",
      &v12);
    if ( (v12 & 0x200000) == 0 )
      v7 = -2147024891;
  }
  if ( v7 < 0 )
  {
    if ( (unsigned int)(RegGetValueW(
                          HKEY_LOCAL_MACHINE,
                          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\AppModel\\FileLaunchElevationBlockList",
                          a3,
                          0xFFFFu,
                          0LL,
                          0LL,
                          0LL)
                      - 2) <= 1 )
      return 0;
    v7 = -2147024891;
    OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&_ImageBase, 0x2CF2u);
    if ( a5 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
      {
        v10 = &AssociationLaunch_UriLaunch_UnsupportedFileExtension;
LABEL_11:
        McTemplateU0z(v9, (__int64)v10, (const wchar_t *)a3);
      }
    }
    else if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
    {
      v10 = &AssociationLaunch_FileLaunch_UnsupportedFileExtension;
      goto LABEL_11;
    }
    *((_DWORD *)this + 23) = 1;
  }
  return (unsigned int)v7;
}
