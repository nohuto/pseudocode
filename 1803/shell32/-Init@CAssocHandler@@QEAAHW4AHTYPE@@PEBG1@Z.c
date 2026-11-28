/*
 * XREFs of ?Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z @ 0x18020D624
 * Callers:
 *     ?_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x180210A18 (-_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18004AD14 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x18020CD30 (-AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z.c)
 *     ?OpenHKCRApplicationKey@@YAJPEBGW4OPEN_APP_KEY_FLAGS@@PEAPEAUHKEY__@@@Z @ 0x18020F360 (-OpenHKCRApplicationKey@@YAJPEBGW4OPEN_APP_KEY_FLAGS@@PEAPEAUHKEY__@@@Z.c)
 *     _AppSupportsType @ 0x1802108C8 (_AppSupportsType.c)
 *     ?_CreateHKCUApplicationKey@@YAHPEBGH@Z @ 0x180210ABC (-_CreateHKCUApplicationKey@@YAHPEBGH@Z.c)
 */

__int64 __fastcall CAssocHandler::Init(__int64 a1, int a2, const unsigned __int16 *a3, WCHAR *a4)
{
  unsigned int v8; // edi
  LPWSTR FileNameW; // rax
  _QWORD *v10; // rsi
  int v11; // edx
  int v12; // eax
  HKEY v13; // rsi
  GUID v14; // xmm0
  int v15; // ecx
  GUID *v16; // rax
  __int64 v17; // rbx
  const struct _GUID *v19; // [rsp+20h] [rbp-30h]
  HKEY hKey; // [rsp+30h] [rbp-20h] BYREF
  struct _GUID v21; // [rsp+38h] [rbp-18h] BYREF

  *(_DWORD *)(a1 + 88) = a2;
  v8 = 0;
  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (_QWORD *)(a1 + 96),
              (__int64)a3,
              0xFFFFFFFFFFFFFFFFuLL) < 0 )
    return v8;
  FileNameW = PathFindFileNameW(a4);
  v10 = (_QWORD *)(a1 + 120);
  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (_QWORD *)(a1 + 120),
              (__int64)FileNameW,
              0xFFFFFFFFFFFFFFFFuLL) < 0 )
    return v8;
  hKey = 0LL;
  *(_QWORD *)&v21.Data1 = 0LL;
  *(_QWORD *)v21.Data4 = 0LL;
  if ( a2 < -2 )
    goto LABEL_17;
  if ( a2 >= 0 && a2 != 3 )
  {
    if ( a2 == 4 )
    {
      v12 = OpenHKCRApplicationKey(*v10, 3LL);
      v13 = hKey;
      if ( v12 < 0 )
      {
LABEL_24:
        if ( v13 )
        {
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)(a1 + 80));
          if ( (int)AssocElementCreateAndInitForOpenWith(&v21, a3, v13, (char *)a4, v19, (void **)(a1 + 80)) >= 0 )
          {
            v17 = *(_QWORD *)(a1 + 80);
            hKey = 0LL;
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&hKey);
            LOBYTE(v8) = (*(int (__fastcall **)(__int64, __int64, _QWORD, GUID *, HKEY *))(*(_QWORD *)v17 + 64LL))(
                           v17,
                           35651598LL,
                           0LL,
                           &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                           &hKey) >= 0;
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&hKey);
          }
        }
        return v8;
      }
      v14 = CLSID_AssocApplicationElement;
      a4 = 0LL;
LABEL_23:
      v21 = v14;
      goto LABEL_24;
    }
LABEL_17:
    if ( !a3 || (v15 = 1, *a3 != 46) )
      v15 = 0;
    v16 = &CLSID_AssocFixedProgidElement;
    v13 = HKEY_CLASSES_ROOT;
    if ( !v15 )
      v16 = &CLSID_AssocProtocolElement;
    v14 = *v16;
    goto LABEL_23;
  }
  if ( a2 == -2 )
  {
    if ( (unsigned int)_CreateHKCUApplicationKey(a4, v11) )
      OpenHKCRApplicationKey(*v10, 0LL);
  }
  else if ( (int)OpenHKCRApplicationKey(*v10, 3LL) >= 0
         && a2 == 3
         && !(unsigned int)AppSupportsType(hKey, *(_QWORD *)(a1 + 96)) )
  {
    RegCloseKey(hKey);
  }
  return v8;
}
