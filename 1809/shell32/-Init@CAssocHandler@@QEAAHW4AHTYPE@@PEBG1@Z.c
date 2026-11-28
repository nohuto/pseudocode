/*
 * XREFs of ?Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z @ 0x18000E544
 * Callers:
 *     ?_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x18000E4AC (-_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z.c)
 * Callees:
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x18000E6DC (-AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180030EDC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?OpenHKCRApplicationKey@@YAJPEBGW4OPEN_APP_KEY_FLAGS@@PEAPEAUHKEY__@@@Z @ 0x180255978 (-OpenHKCRApplicationKey@@YAJPEBGW4OPEN_APP_KEY_FLAGS@@PEAPEAUHKEY__@@@Z.c)
 *     _AppSupportsType @ 0x180256E70 (_AppSupportsType.c)
 *     ?_CreateHKCUApplicationKey@@YAHPEBGH@Z @ 0x180256FF4 (-_CreateHKCUApplicationKey@@YAHPEBGH@Z.c)
 */

__int64 __fastcall CAssocHandler::Init(__int64 a1, int a2, const unsigned __int16 *a3, const WCHAR *a4)
{
  unsigned int v8; // edi
  LPWSTR FileNameW; // rax
  _QWORD *v10; // rsi
  int v11; // edx
  int v12; // ecx
  GUID *v13; // rax
  HKEY v14; // rsi
  GUID v15; // xmm0
  __int64 v16; // rbx
  int v18; // eax
  const struct _GUID *v19; // [rsp+20h] [rbp-30h]
  HKEY hKey; // [rsp+30h] [rbp-20h] BYREF
  struct _GUID v21; // [rsp+38h] [rbp-18h] BYREF

  *(_DWORD *)(a1 + 88) = a2;
  v8 = 0;
  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              a1 + 96,
              a3,
              -1LL) < 0 )
    return v8;
  FileNameW = PathFindFileNameW(a4);
  v10 = (_QWORD *)(a1 + 120);
  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              a1 + 120,
              FileNameW,
              -1LL) < 0 )
    return v8;
  hKey = 0LL;
  *(_QWORD *)&v21.Data1 = 0LL;
  *(_QWORD *)v21.Data4 = 0LL;
  if ( a2 < -2 )
    goto LABEL_7;
  if ( a2 < 0 || a2 == 3 )
  {
    if ( a2 == -2 )
    {
      if ( !(unsigned int)_CreateHKCUApplicationKey(a4, v11) )
        return v8;
      OpenHKCRApplicationKey(*v10, 0LL, &hKey);
    }
    else if ( (int)OpenHKCRApplicationKey(*v10, 3LL, &hKey) >= 0 && a2 == 3 )
    {
      v14 = hKey;
      if ( !(unsigned int)AppSupportsType(hKey, *(_QWORD *)(a1 + 96)) )
      {
        RegCloseKey(v14);
        v14 = 0LL;
      }
LABEL_30:
      if ( !v14 )
        return v8;
      goto LABEL_21;
    }
    v14 = hKey;
    goto LABEL_30;
  }
  if ( a2 != 4 )
  {
LABEL_7:
    if ( !a3 || (v12 = 1, *a3 != 46) )
      v12 = 0;
    v13 = &CLSID_AssocFixedProgidElement;
    v14 = HKEY_CLASSES_ROOT;
    if ( !v12 )
      v13 = &CLSID_AssocProtocolElement;
    v15 = *v13;
    goto LABEL_12;
  }
  v18 = OpenHKCRApplicationKey(*v10, 3LL, &hKey);
  v14 = hKey;
  if ( v18 >= 0 )
  {
LABEL_21:
    v15 = CLSID_AssocApplicationElement;
    a4 = 0LL;
LABEL_12:
    v21 = v15;
  }
  if ( v14 )
  {
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(a1 + 80);
    if ( (int)AssocElementCreateAndInitForOpenWith(&v21, a3, v14, a4, v19, (void **)(a1 + 80)) >= 0 )
    {
      v16 = *(_QWORD *)(a1 + 80);
      hKey = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&hKey);
      LOBYTE(v8) = (*(int (__fastcall **)(__int64, __int64, _QWORD, GUID *, HKEY *))(*(_QWORD *)v16 + 64LL))(
                     v16,
                     35651598LL,
                     0LL,
                     &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                     &hKey) >= 0;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&hKey);
    }
    if ( v14 != HKEY_CLASSES_ROOT )
      RegCloseKey(v14);
  }
  return v8;
}
