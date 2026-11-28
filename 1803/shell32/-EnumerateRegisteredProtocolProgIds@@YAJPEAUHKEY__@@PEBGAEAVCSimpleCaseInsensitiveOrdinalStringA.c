/*
 * XREFs of ?EnumerateRegisteredProtocolProgIds@@YAJPEAUHKEY__@@PEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x18000F9FC
 * Callers:
 *     EnumerateCapableProtocolProgIds @ 0x18000FCF0 (EnumerateCapableProtocolProgIds.c)
 * Callees:
 *     ?_QueryAppIsHidden@@YAJPEAUHKEY__@@PEBGPEAH@Z @ 0x180021AE4 (-_QueryAppIsHidden@@YAJPEAUHKEY__@@PEBGPEAH@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180049820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x18004B248 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHRegOpenKeyMergeWow64 @ 0x1800828C8 (SHRegOpenKeyMergeWow64.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall EnumerateRegisteredProtocolProgIds(
        HKEY a1,
        LPCWSTR lpValue,
        struct CSimpleCaseInsensitiveOrdinalStringArray *a3)
{
  int v6; // eax
  unsigned int v7; // esi
  __int64 v8; // rbx
  void *v9; // rcx
  __int64 v10; // rbx
  LSTATUS ValueW; // eax
  signed int v12; // ebx
  __int64 v14; // rbx
  int v15; // edx
  int v16; // ecx
  __int64 v17; // r9
  __int64 v18; // rdx
  LPVOID *v19; // rdx
  int pdwType; // [rsp+20h] [rbp-E0h]
  int v21; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-B8h]
  LPVOID v23; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v25; // [rsp+60h] [rbp-A0h] BYREF
  DWORD pcbData; // [rsp+68h] [rbp-98h] BYREF
  void *v27; // [rsp+70h] [rbp-90h] BYREF
  __int64 v28; // [rsp+78h] [rbp-88h]
  __int64 v29; // [rsp+80h] [rbp-80h]
  LPVOID pv[3]; // [rsp+88h] [rbp-78h] BYREF
  WCHAR String2[40]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR SubKey[264]; // [rsp+F0h] [rbp-10h] BYREF

  v24 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
  v6 = QuerySourceCreateFromKey(
         a1,
         L"Software\\RegisteredApplications",
         0LL,
         &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
         &v24);
  v7 = v6;
  if ( v6 == -2147024894 )
  {
    v7 = 0;
  }
  else if ( v6 >= 0 )
  {
    v8 = v24;
    v25 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 24LL))(v8, &v25) >= 0 )
    {
      v9 = 0LL;
      v28 = 0LL;
      v27 = 0LL;
      v29 = 0LL;
      while ( 1 )
      {
        v10 = v25;
        if ( v9 )
        {
          CoTaskMemFree(v9);
          v27 = 0LL;
        }
        v28 = -1LL;
        v29 = -1LL;
        if ( (*(unsigned int (__fastcall **)(__int64, __int64, void **))(*(_QWORD *)v10 + 24LL))(v10, 1LL, &v27) )
          break;
        pv[0] = 0LL;
        pv[1] = (LPVOID)-1LL;
        pv[2] = (LPVOID)-1LL;
        if ( (*(int (__fastcall **)(__int64, _QWORD, void *, LPVOID *))(*(_QWORD *)v24 + 32LL))(v24, 0LL, v27, pv) >= 0
          && (int)StringCchPrintfW(SubKey, 0x104uLL, L"%s\\UrlAssociations", pv[0]) >= 0 )
        {
          String2[0] = 0;
          if ( (int)SHRegOpenKeyMergeWow64(a1, SubKey) >= 0 )
          {
            pcbData = 78;
            ValueW = RegGetValueW(hkey, 0LL, lpValue, 2u, 0LL, String2, &pcbData);
            v12 = ValueW;
            if ( ValueW )
            {
              String2[0] = 0;
              if ( ValueW > 0 )
                v12 = (unsigned __int16)ValueW | 0x80070000;
            }
            RegCloseKey(hkey);
            if ( v12 >= 0 )
            {
              v14 = 0LL;
              if ( *((_QWORD *)a3 + 1) )
              {
                while ( CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)a3 + 8 * v14), -1, String2, -1, 1) != 2 )
                {
                  if ( (unsigned __int64)++v14 >= *((_QWORD *)a3 + 1) )
                    goto LABEL_24;
                }
              }
              else
              {
LABEL_24:
                if ( _QueryAppIsHidden(a1, (const unsigned __int16 *)pv[0], &v21) >= 0 && !v21 )
                {
                  v17 = -1LL;
                  do
                    ++v17;
                  while ( String2[v17] );
                  if ( (int)_AllocStringWorker<CTCoAllocPolicy>(
                              v16,
                              v15,
                              (unsigned int)String2,
                              v17,
                              pdwType,
                              (__int64)&v23) >= 0 )
                  {
                    v18 = *((_QWORD *)a3 + 1);
                    if ( v18 == *((_QWORD *)a3 + 3)
                      && (int)CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                                a3,
                                v18 + 1) < 0 )
                    {
                      CoTaskMemFree(v23);
                    }
                    else
                    {
                      v19 = (LPVOID *)(*(_QWORD *)a3 + 8 * (*((_QWORD *)a3 + 1))++);
                      if ( v19 )
                        *v19 = v23;
                    }
                  }
                }
              }
            }
          }
        }
        if ( pv[0] )
          CoTaskMemFree(pv[0]);
        v9 = v27;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v27);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
  return v7;
}
