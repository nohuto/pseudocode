/*
 * XREFs of ?Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z @ 0x180014D98
 * Callers:
 *     ?_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x180014CE8 (-_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z.c)
 * Callees:
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x180014F1C (-AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z.c)
 *     ?IsFileExtension@@YAHPEBG@Z @ 0x18001523C (-IsFileExtension@@YAHPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180083F88 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?GetDynamicProgIdManager@DynamicProgIdHelpers@@YA?AV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@WRL@Microsoft@@XZ @ 0x1800A20E0 (-GetDynamicProgIdManager@DynamicProgIdHelpers@@YA-AV-$ComPtr@UIDynamicProgIdManager@FileAssociat.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?IsAppEnabledForType@DynamicProgIdHelpers@@YA_NAEBV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@WRL@Microsoft@@PEBG1@Z @ 0x180283F20 (-IsAppEnabledForType@DynamicProgIdHelpers@@YA_NAEBV-$ComPtr@UIDynamicProgIdManager@FileAssociati.c)
 *     ?OpenHKCRApplicationKey@@YAJPEBGW4OPEN_APP_KEY_FLAGS@@PEAPEAUHKEY__@@@Z @ 0x18028480C (-OpenHKCRApplicationKey@@YAJPEBGW4OPEN_APP_KEY_FLAGS@@PEAPEAUHKEY__@@@Z.c)
 *     _AppSupportsType @ 0x1802859EC (_AppSupportsType.c)
 *     ?_CreateHKCUApplicationKey@@YAHPEBGH@Z @ 0x180285B74 (-_CreateHKCUApplicationKey@@YAHPEBGH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAssocHandler::Init(__int64 a1, int a2, const unsigned __int16 *a3, const WCHAR *a4)
{
  unsigned int v8; // esi
  _QWORD *v9; // r15
  _QWORD *v10; // r14
  LPWSTR FileNameW; // rax
  int v12; // edx
  int v13; // eax
  GUID *v14; // rcx
  HKEY v15; // r14
  __int64 *v16; // rbx
  __int64 v17; // rdi
  int (__fastcall *v18)(__int64, __int64, _QWORD, GUID *, HKEY *); // rbx
  int v20; // eax
  __int64 v21; // rbx
  __int64 v22; // rdi
  __int64 DynamicProgIdManager; // rax
  const struct _GUID *v24; // [rsp+20h] [rbp-40h]
  _BYTE v25[8]; // [rsp+30h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-28h] BYREF
  struct _GUID v27; // [rsp+40h] [rbp-20h] BYREF

  v8 = 0;
  *(_DWORD *)(a1 + 88) = a2;
  v9 = (_QWORD *)(a1 + 96);
  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              a1 + 96,
              a3,
              -1LL) < 0 )
    return v8;
  v10 = (_QWORD *)(a1 + 120);
  FileNameW = PathFindFileNameW(a4);
  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              a1 + 120,
              FileNameW,
              -1LL) < 0 )
    return v8;
  hKey = 0LL;
  v27 = 0LL;
  if ( a2 == 8 || a2 == 16 || a2 == 128 )
  {
    if ( a2 == 8 )
    {
      if ( !(unsigned int)_CreateHKCUApplicationKey(a4, v12) )
        return v8;
      OpenHKCRApplicationKey(*v10, 0LL, &hKey);
    }
    else if ( (int)OpenHKCRApplicationKey(*v10, 3LL, &hKey) >= 0 && a2 == 128 )
    {
      v21 = *v9;
      v22 = *v10;
      DynamicProgIdManager = DynamicProgIdHelpers::GetDynamicProgIdManager(v25);
      LOBYTE(v21) = DynamicProgIdHelpers::IsAppEnabledForType(DynamicProgIdManager, v22, v21);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(v25);
      v15 = hKey;
      if ( !(_BYTE)v21 || !(unsigned int)AppSupportsType(hKey, *v9) )
      {
        RegCloseKey(v15);
        v15 = 0LL;
      }
LABEL_26:
      if ( !v15 )
        return v8;
LABEL_27:
      a4 = 0LL;
      v27 = CLSID_AssocApplicationElement;
LABEL_28:
      if ( !v15 )
        return v8;
      goto LABEL_10;
    }
    v15 = hKey;
    goto LABEL_26;
  }
  if ( a2 == 256 )
  {
    v20 = OpenHKCRApplicationKey(*v10, 3LL, &hKey);
    v15 = hKey;
    if ( v20 < 0 )
      goto LABEL_28;
    goto LABEL_27;
  }
  v13 = IsFileExtension(a3);
  v14 = &CLSID_AssocFixedProgidElement;
  if ( !v13 )
    v14 = &CLSID_AssocProtocolElement;
  v27 = *v14;
  v15 = HKEY_CLASSES_ROOT;
LABEL_10:
  v16 = (__int64 *)(a1 + 80);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(a1 + 80);
  if ( (int)AssocElementCreateAndInitForOpenWith(&v27, a3, v15, a4, v24, (void **)(a1 + 80)) >= 0 )
  {
    hKey = 0LL;
    v17 = *v16;
    v18 = *(int (__fastcall **)(__int64, __int64, _QWORD, GUID *, HKEY *))(*(_QWORD *)*v16 + 64LL);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&hKey);
    LOBYTE(v8) = v18(v17, 35651598LL, 0LL, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, &hKey) >= 0;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&hKey);
  }
  if ( v15 != HKEY_CLASSES_ROOT )
    RegCloseKey(v15);
  return v8;
}
