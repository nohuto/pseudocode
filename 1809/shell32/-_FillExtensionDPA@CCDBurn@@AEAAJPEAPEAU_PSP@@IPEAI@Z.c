/*
 * XREFs of ?_FillExtensionDPA@CCDBurn@@AEAAJPEAPEAU_PSP@@IPEAI@Z @ 0x1801AFA48
 * Callers:
 *     ?_ShowWizard@CCDBurn@@AEAAJXZ @ 0x1801B5A1C (-_ShowWizard@CCDBurn@@AEAAJXZ.c)
 * Callees:
 *     DPA_Create @ 0x1800AE530 (DPA_Create.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_AddExtensionToDPA@CCDBurn@@AEAAXPEAUIWizardExtension@@PEAPEAU_PSP@@IPEAI@Z @ 0x1801AB48C (-_AddExtensionToDPA@CCDBurn@@AEAAXPEAUIWizardExtension@@PEAPEAU_PSP@@IPEAI@Z.c)
 *     ?_IsDefaultRecorder@CCDBurn@@CAHPEBG@Z @ 0x1801B2CE0 (-_IsDefaultRecorder@CCDBurn@@CAHPEBG@Z.c)
 *     ?_TryCLSID@CCDBurn@@CAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@H0PEAPEAX@Z @ 0x1801B6BEC (-_TryCLSID@CCDBurn@@CAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@H0PEAPEAX@Z.c)
 *     ?_TryKey@CCDBurn@@CAJPEBGHAEBU_GUID@@PEAPEAX@Z @ 0x1801B6CC0 (-_TryKey@CCDBurn@@CAJPEBGHAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CCDBurn::_FillExtensionDPA(CCDBurn *this, struct _PSP **a2, __int64 a3, unsigned int *a4)
{
  HDPA v7; // rax
  unsigned int v8; // ebx
  __int64 v9; // r9
  DWORD v10; // edi
  DWORD i; // edx
  __int64 v12; // r9
  int v13; // edx
  const struct _GUID *v14; // r8
  struct IWizardExtension *v16; // [rsp+30h] [rbp-69h] BYREF
  HKEY hkey; // [rsp+38h] [rbp-61h] BYREF
  DWORD pcchName[4]; // [rsp+40h] [rbp-59h] BYREF
  WCHAR pszName[56]; // [rsp+50h] [rbp-49h] BYREF

  v7 = g_pfn_DPA_Create(4);
  *((_QWORD *)this + 99) = v7;
  v8 = v7 == 0LL ? 0x8007000E : 0;
  if ( v7 )
  {
    *a4 = 0;
    if ( (unsigned int)CCDBurn::_IsDefaultRecorder((LPCWCH)this + 66) )
    {
      if ( (int)CCDBurn::_TryCLSID(&CLSID_BurnAudioCDExtension) >= 0 )
      {
        CCDBurn::_AddExtensionToDPA((HDPA *)this, (IUnknown *)v16, a2, v9, a4);
        ((void (__fastcall *)(struct IWizardExtension *))v16->lpVtbl->Release)(v16);
      }
      if ( !RegOpenKeyExW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Extensions",
              0,
              0x20019u,
              &hkey)
        || !RegOpenKeyExW(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Extensions",
              0,
              0x20019u,
              &hkey) )
      {
        v10 = 0;
        for ( i = 0; ; i = v10 )
        {
          pcchName[0] = 50;
          if ( SHEnumKeyExW(hkey, i, pszName, pcchName) )
            break;
          if ( (int)CCDBurn::_TryKey(pszName, v13, v14, (void **)&v16) >= 0 )
          {
            CCDBurn::_AddExtensionToDPA((HDPA *)this, (IUnknown *)v16, a2, v12, a4);
            ((void (__fastcall *)(struct IWizardExtension *))v16->lpVtbl->Release)(v16);
          }
          ++v10;
        }
        RegCloseKey(hkey);
      }
    }
  }
  return v8;
}
