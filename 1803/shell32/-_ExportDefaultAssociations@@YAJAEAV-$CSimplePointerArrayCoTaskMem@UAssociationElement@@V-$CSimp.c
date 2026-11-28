/*
 * XREFs of ?_ExportDefaultAssociations@@YAJAEAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@@Z @ 0x180357FD0
 * Callers:
 *     ?ExportDefaultAssociationsXml@@YAJPEBG@Z @ 0x1803563B8 (-ExportDefaultAssociationsXml@@YAJPEBG@Z.c)
 * Callees:
 *     AssocCreateElement @ 0x18003AF80 (AssocCreateElement.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x18004B248 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800573E4 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?CreateInstance@CApplicationAssociationRegistration@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18005B4F4 (-CreateInstance@CApplicationAssociationRegistration@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationAssociationRegistrationInternal@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DB91C (-InternalRelease@-$ComPtr@UIApplicationAssociationRegistrationInternal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIAssociationElement@@@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x18020C394 (--$As@UIAssociationElement@@@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ?_IsGeneratedProgId@@YA_NPEBG@Z @ 0x18035856C (-_IsGeneratedProgId@@YA_NPEBG@Z.c)
 */

__int64 __fastcall _ExportDefaultAssociations(_QWORD *a1)
{
  int v2; // ebx
  unsigned int v3; // r15d
  LPCWSTR *v4; // rsi
  LSTATUS v5; // eax
  DWORD v6; // r13d
  LSTATUS v7; // eax
  void *v8; // rcx
  int v9; // edi
  void *v10; // rbx
  __int64 v11; // r8
  char *v12; // rsi
  _WORD *v13; // r15
  int v14; // eax
  int v15; // eax
  __int64 v16; // rbx
  __int64 v17; // rdx
  char **v18; // rdx
  unsigned int v20; // [rsp+48h] [rbp-C0h]
  LPVOID pv; // [rsp+50h] [rbp-B8h] BYREF
  LPCWSTR *v22; // [rsp+58h] [rbp-B0h]
  HKEY hKey; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+68h] [rbp-A0h] BYREF
  void *ppv; // [rsp+70h] [rbp-98h] BYREF
  DWORD cchClass[2]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v27; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int16 *v28; // [rsp+88h] [rbp-80h] BYREF
  __int64 v29; // [rsp+90h] [rbp-78h]
  __int64 v30; // [rsp+98h] [rbp-70h]
  unsigned __int16 *v31; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v32; // [rsp+A8h] [rbp-60h]
  __int64 v33; // [rsp+B0h] [rbp-58h]
  WCHAR Name[264]; // [rsp+B8h] [rbp-50h] BYREF
  WCHAR Class[264]; // [rsp+2C8h] [rbp+1C0h] BYREF

  v2 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
         (__int64)a1,
         2uLL);
  if ( v2 >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IApplicationAssociationRegistrationInternal>::InternalRelease((CApplicationAssociationRegistration **)&ppv);
    v20 = 0;
    v2 = CApplicationAssociationRegistration::CreateInstance(&GUID_2a848e25_d688_4aa3_8e55_0c16cb3a2dfb, &ppv);
    v3 = 0;
    if ( v2 >= 0 )
    {
      v4 = (LPCWSTR *)&unk_180533178;
      v22 = (LPCWSTR *)&unk_180533178;
      do
      {
        if ( v3 >= 2 )
          break;
        v5 = RegOpenKeyExW(HKEY_CURRENT_USER, *(v4 - 1), 0, 0x20019u, &hKey);
        v2 = v5;
        if ( v5 > 0 )
          v2 = (unsigned __int16)v5 | 0x80070000;
        if ( v2 == -2147024894 || v2 == -2147024891 )
        {
          v2 = 0;
        }
        else if ( v2 >= 0 )
        {
          v6 = 0;
          do
          {
            cchClass[1] = 260;
            cchClass[0] = 260;
            v7 = RegEnumKeyExW(hKey, v6, Name, &cchClass[1], 0LL, Class, cchClass, 0LL);
            v9 = v7;
            if ( v7 > 0 )
              v9 = (unsigned __int16)v7 | 0x80070000;
            ++v6;
            if ( v9 < 0 )
              break;
            v9 = CTCoAllocPolicy::Alloc(v8, 1, 0x76CuLL, &pv);
            if ( v9 < 0 )
            {
              v12 = (char *)pv;
            }
            else
            {
              v10 = ppv;
              v28 = 0LL;
              v29 = 0LL;
              v30 = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
              v11 = *(unsigned int *)v4;
              v29 = -1LL;
              v30 = -1LL;
              if ( (*(int (__fastcall **)(void *, WCHAR *, __int64, __int64, unsigned __int16 **))(*(_QWORD *)v10 + 64LL))(
                     v10,
                     Name,
                     v11,
                     2LL,
                     &v28) < 0
                || _IsGeneratedProgId(v28) )
              {
                v12 = (char *)pv;
              }
              else
              {
                v12 = (char *)pv;
                v9 = StringCchCopyW((char *)pv, 260LL, (char *)Name);
                if ( v9 >= 0 )
                {
                  v13 = v12 + 1040;
                  v14 = StringCchCopyW(v12 + 1040, 39LL, (char *)v28);
                  v9 = v14;
                  if ( v14 < 0 )
                  {
                    if ( v14 == -2147024774 )
                    {
                      *v13 = 0;
                      v9 = 0;
                    }
                  }
                  else
                  {
                    *((_WORD *)v12 + 260) = 0;
                    v24 = 0LL;
                    v27 = 0LL;
                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
                    v9 = AssocCreateElement(
                           &CLSID_AssocProgidElement,
                           (__int64)&GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707,
                           &v24);
                    if ( v9 >= 0 )
                    {
                      v15 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *))(*(_QWORD *)v24 + 32LL))(v24, v28);
                      v9 = v15;
                      if ( v15 < 0 )
                      {
                        if ( v15 == -2147023741 )
                        {
                          *v13 = 0;
                          v9 = 0;
                        }
                      }
                      else
                      {
                        v9 = Microsoft::WRL::ComPtr<IPersistString2>::As<IAssociationElement>(&v24, &v27);
                        if ( v9 >= 0 )
                        {
                          v31 = 0LL;
                          v32 = 0LL;
                          v33 = 0LL;
                          v16 = v27;
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
                          v32 = -1LL;
                          v33 = -1LL;
                          if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, unsigned __int16 **))(*(_QWORD *)v16 + 24LL))(
                                 v16,
                                 35061768LL,
                                 0LL,
                                 &v31) >= 0 )
                            v9 = StringCchCopyW(v12 + 520, 260LL, (char *)v31);
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
                        }
                      }
                    }
                    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v27);
                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
                  }
                  if ( v9 >= 0 && *v13 )
                  {
                    v17 = a1[1];
                    v9 = 0;
                    if ( v17 != a1[3]
                      || (v9 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                                 (__int64)a1,
                                 v17 + 1),
                          v9 >= 0) )
                    {
                      v18 = (char **)(*a1 + 8 * a1[1]++);
                      if ( v18 )
                        *v18 = v12;
                    }
                    if ( v9 >= 0 )
                      v12 = 0LL;
                    pv = v12;
                  }
                }
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
            }
            CoTaskMemFree(v12);
            v4 = v22;
          }
          while ( v9 >= 0 );
          RegCloseKey(hKey);
          v3 = v20;
          v2 = 0;
          if ( v9 != -2147024637 )
            v2 = v9;
        }
        ++v3;
        v4 += 2;
        v20 = v3;
        v22 = v4;
      }
      while ( v2 >= 0 );
    }
    Microsoft::WRL::ComPtr<IApplicationAssociationRegistrationInternal>::InternalRelease((CApplicationAssociationRegistration **)&ppv);
  }
  return (unsigned int)v2;
}
