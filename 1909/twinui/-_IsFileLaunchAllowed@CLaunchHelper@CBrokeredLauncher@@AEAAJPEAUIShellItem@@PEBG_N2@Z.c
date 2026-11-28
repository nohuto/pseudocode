/*
 * XREFs of ?_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z @ 0x180162CE8
 * Callers:
 *     ?_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAXPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x180161584 (-_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAXPEAUIStorageFile@Storage@.c)
 *     ?_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x1801619B0 (-_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z.c)
 *     ?_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z @ 0x1801632F0 (-_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0z @ 0x180008AC4 (McTemplateU0z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?AssocCreateAndInit@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180118F5C (-AssocCreateAndInit@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180144464 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?IsLaunchApiDisabledByLockdown@@YA_NXZ @ 0x18015C2D0 (-IsLaunchApiDisabledByLockdown@@YA_NXZ.c)
 *     ?SetForceDownloadIfNeeded@@YAJPEAUIShellItem@@_N@Z @ 0x18015F7B4 (-SetForceDownloadIfNeeded@@YAJPEAUIShellItem@@_N@Z.c)
 *     ?_CheckElevatedLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJ_N@Z @ 0x180161400 (-_CheckElevatedLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJ_N@Z.c)
 *     ?_CheckFileTypeSafeForElevation@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIAssociationArray@@PEBG_N2@Z @ 0x180161480 (-_CheckFileTypeSafeForElevation@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIAssociationArray@@PEB.c)
 *     ?IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z @ 0x18041C914 (-IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_IsFileLaunchAllowed(
        CBrokeredLauncher::CLaunchHelper *this,
        struct IShellItem *a2,
        const unsigned __int16 *a3,
        char a4,
        bool a5)
{
  int v9; // ebx
  const struct _GUID *v10; // rdx
  int v11; // eax
  const unsigned __int16 *v12; // rdx
  bool v13; // al
  bool v14; // r15
  char v15; // di
  void *v16; // rdx
  struct IAssociationArray *v18[2]; // [rsp+30h] [rbp-38h] BYREF

  v18[1] = (struct IAssociationArray *)-2LL;
  if ( !IsLaunchApiDisabledByLockdown() )
  {
    v18[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v18);
    if ( a2 )
      v11 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, struct IAssociationArray **))a2->lpVtbl->BindToHandler)(
              a2,
              0LL,
              &BHID_AssociationArray,
              &GUID_61caee39_2e2f_4f70_886d_01b8935d3894,
              v18);
    else
      v11 = AssocCreateAndInit(a3, v10, (void **)v18);
    v9 = v11;
    if ( v11 < 0 || !*((_BYTE *)this + 82) )
      goto LABEL_27;
    v13 = IsVerbHandlerAppxPackaged(v18[0], v12);
    v14 = v13;
    v15 = 1;
    if ( !a4 && v13 )
    {
LABEL_21:
      if ( v9 >= 0 && a2 )
      {
        if ( a4 || v14 )
          v15 = 0;
        v9 = SetForceDownloadIfNeeded(a2, v15);
      }
      goto LABEL_27;
    }
    v9 = CBrokeredLauncher::CLaunchHelper::_CheckElevatedLaunchAllowed(this, 1);
    if ( v9 < 0 )
    {
LABEL_27:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v18);
      return (unsigned int)v9;
    }
    if ( !AssocIsDangerous((PCWSTR)a3) )
    {
LABEL_19:
      if ( v9 >= 0 )
      {
        v9 = CBrokeredLauncher::CLaunchHelper::_CheckFileTypeSafeForElevation(
               this,
               v18[0],
               (const WCHAR *)a3,
               *((_BYTE *)this + 88),
               a5);
        goto LABEL_21;
      }
      goto LABEL_27;
    }
    v9 = -2147024891;
    OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&_ImageBase, 0x2CF1u);
    if ( a5 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
      {
        v16 = &AssociationLaunch_UriLaunch_UnsupportedFileExtension;
LABEL_17:
        McTemplateU0z((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)v16, a3);
      }
    }
    else if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
    {
      v16 = &AssociationLaunch_FileLaunch_UnsupportedFileExtension;
      goto LABEL_17;
    }
    *((_DWORD *)this + 24) = 1;
    goto LABEL_19;
  }
  v9 = -2147024891;
  *((_DWORD *)this + 24) = 7;
  return (unsigned int)v9;
}
