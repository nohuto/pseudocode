/*
 * XREFs of ?_ExportDefaultAssociations@@YAJAEAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@@Z @ 0x1803F1684
 * Callers:
 *     ?ExportDefaultAssociationsXml@@YAJPEBG@Z @ 0x1803F0800 (-ExportDefaultAssociationsXml@@YAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x18001DAE4 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     AssocCreateElement @ 0x180074970 (AssocCreateElement.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18009976C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?CreateInstance@CApplicationAssociationRegistration@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18009DE7C (-CreateInstance@CApplicationAssociationRegistration@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A56E0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIAssociationElement@@@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x180282C00 (--$As@UIAssociationElement@@@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ?_IsGeneratedProgId@@YA_NPEBG@Z @ 0x1803F1B04 (-_IsGeneratedProgId@@YA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall _ExportDefaultAssociations(_QWORD *a1)
{
  int v2; // ebx
  unsigned int v3; // edi
  LPCWSTR *v4; // r14
  LSTATUS v5; // eax
  DWORD v6; // eax
  LSTATUS v7; // eax
  void *v8; // rcx
  int v9; // esi
  void *v10; // rbx
  int (__fastcall *v11)(void *, WCHAR *, _QWORD, __int64, unsigned __int16 **); // rdi
  char *v12; // r14
  _WORD *v13; // r12
  int v14; // eax
  int v15; // eax
  __int64 v16; // rbx
  int (__fastcall *v17)(__int64, __int64, _QWORD, unsigned __int16 **); // rdi
  __int64 v18; // rdx
  char **v19; // rdx
  unsigned int v21; // [rsp+48h] [rbp-C0h]
  LPVOID pv; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v23; // [rsp+58h] [rbp-B0h]
  LPCWSTR *v24; // [rsp+60h] [rbp-A8h]
  HKEY hKey; // [rsp+68h] [rbp-A0h] BYREF
  __int64 (__fastcall ***v26)(_QWORD, GUID *, __int64 *); // [rsp+70h] [rbp-98h] BYREF
  void *ppv; // [rsp+78h] [rbp-90h] BYREF
  DWORD cchClass; // [rsp+80h] [rbp-88h] BYREF
  DWORD cchName; // [rsp+84h] [rbp-84h] BYREF
  __int64 v30; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int16 *v31; // [rsp+90h] [rbp-78h] BYREF
  __int64 v32; // [rsp+98h] [rbp-70h]
  __int64 v33; // [rsp+A0h] [rbp-68h]
  unsigned __int16 *v34; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v35; // [rsp+B0h] [rbp-58h]
  __int64 v36; // [rsp+B8h] [rbp-50h]
  WCHAR Name[264]; // [rsp+C8h] [rbp-40h] BYREF
  WCHAR Class[264]; // [rsp+2D8h] [rbp+1D0h] BYREF

  v2 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
         (__int64)a1,
         2uLL);
  if ( v2 >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    v2 = CApplicationAssociationRegistration::CreateInstance(&GUID_a357134e_8c1e_4edd_8474_40a80546f54f, &ppv);
    v3 = 0;
    v21 = 0;
    if ( v2 >= 0 )
    {
      v4 = (LPCWSTR *)&unk_1805D7BA8;
      v24 = (LPCWSTR *)&unk_1805D7BA8;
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
            cchName = 260;
            cchClass = 260;
            LODWORD(v23) = v6 + 1;
            v7 = RegEnumKeyExW(hKey, v6, Name, &cchName, 0LL, Class, &cchClass, 0LL);
            v9 = v7;
            if ( v7 > 0 )
              v9 = (unsigned __int16)v7 | 0x80070000;
            if ( v9 < 0 )
              break;
            v9 = CTCoAllocPolicy::Alloc(v8, 1, 0x7BAuLL, &pv);
            if ( v9 < 0 )
            {
              v12 = (char *)pv;
            }
            else
            {
              v31 = 0LL;
              v32 = 0LL;
              v33 = 0LL;
              v10 = ppv;
              v11 = *(int (__fastcall **)(void *, WCHAR *, _QWORD, __int64, unsigned __int16 **))(*(_QWORD *)ppv + 64LL);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
              v32 = -1LL;
              v33 = -1LL;
              if ( v11(v10, Name, *(unsigned int *)v4, 2LL, &v31) < 0 || _IsGeneratedProgId(v31) )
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
                  v14 = StringCchCopyW(v12 + 1040, 39LL, (char *)v31);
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
                    v26 = 0LL;
                    v30 = 0LL;
                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
                    v9 = AssocCreateElement(
                           &CLSID_AssocProgidElement,
                           (__int64)&GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707,
                           &v26);
                    if ( v9 >= 0 )
                    {
                      v15 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), unsigned __int16 *))(*v26)[4])(
                              v26,
                              v31);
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
                        v9 = Microsoft::WRL::ComPtr<IPersistString2>::As<IAssociationElement>(&v26, &v30);
                        if ( v9 >= 0 )
                        {
                          v34 = 0LL;
                          v35 = 0LL;
                          v36 = 0LL;
                          v16 = v30;
                          v17 = *(int (__fastcall **)(__int64, __int64, _QWORD, unsigned __int16 **))(*(_QWORD *)v30 + 24LL);
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
                          v35 = -1LL;
                          v36 = -1LL;
                          if ( v17(v16, 35061768LL, 0LL, &v34) >= 0 )
                            v9 = StringCchCopyW(v12 + 520, 260LL, (char *)v34);
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
                        }
                      }
                    }
                    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v30);
                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
                  }
                  if ( v9 >= 0 && *v13 )
                  {
                    v9 = 0;
                    v18 = a1[1];
                    if ( v18 != a1[3]
                      || (v9 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                                 (__int64)a1,
                                 v18 + 1),
                          v9 >= 0) )
                    {
                      v19 = (char **)(*a1 + 8 * a1[1]++);
                      if ( v19 )
                        *v19 = v12;
                    }
                    if ( v9 >= 0 )
                      v12 = 0LL;
                    pv = v12;
                  }
                }
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
            }
            CoTaskMemFree(v12);
            v4 = v24;
            v6 = v23;
          }
          while ( v9 >= 0 );
          RegCloseKey(hKey);
          v2 = 0;
          if ( v9 != -2147024637 )
            v2 = v9;
          v3 = v21;
        }
        v21 = ++v3;
        v4 += 2;
        v24 = v4;
      }
      while ( v2 >= 0 );
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  }
  return (unsigned int)v2;
}
