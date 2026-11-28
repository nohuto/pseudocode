/*
 * XREFs of ?Load@CPackageInstallStateStoreEnum@@UEAAJXZ @ 0x1803D0650
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x18002F1F4 (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180048314 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180062504 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@U_GUID@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@U_GUID@@@@V?$CSimpleArrayStandardCompareHelper@U_GUID@@@@V?$CSimpleArrayStandardMergeHelper@U_GUID@@@@@@QEAAJ_K0@Z @ 0x18025117C (-_EnsureCapacity@-$CTSimpleArray@U_GUID@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@U_GUID@@@@V-$CSimpleArr.c)
 *     ?InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z @ 0x1803D05F0 (-InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z.c)
 */

__int64 __fastcall CPackageInstallStateStoreEnum::Load(CPackageInstallStateStoreEnum *this)
{
  _QWORD *v1; // rsi
  LSTATUS v3; // eax
  int DWORD; // ebx
  LSTATUS v5; // eax
  DWORD v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  _OWORD *v11; // rdx
  HKEY v12; // rcx
  HANDLE v13; // rcx
  HKEY v14; // rcx
  HLOCAL hMem_8[2]; // [rsp+38h] [rbp-D0h] BYREF
  DWORD pcchName[2]; // [rsp+48h] [rbp-C0h] BYREF
  HKEY hkey; // [rsp+50h] [rbp-B8h] BYREF
  HKEY phkResult; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v20[2]; // [rsp+60h] [rbp-A8h] BYREF
  void **v21; // [rsp+68h] [rbp-A0h] BYREF
  __int16 v22; // [rsp+70h] [rbp-98h]
  HANDLE hMutex; // [rsp+278h] [rbp+170h]
  char v24; // [rsp+280h] [rbp+178h]
  WCHAR pszName[72]; // [rsp+288h] [rbp+180h] BYREF

  v1 = (_QWORD *)((char *)this + 16);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)this + 16);
  phkResult = 0LL;
  v3 = RegOpenCurrentUser(0x20019u, &phkResult);
  DWORD = v3;
  if ( v3 > 0 )
    DWORD = (unsigned __int16)v3 | 0x80070000;
  if ( DWORD >= 0 )
  {
    hMutex = 0LL;
    v21 = &CPerUserGlobalMutex::`vftable';
    v24 = 0;
    v22 = 0;
    DWORD = CPerUserGlobalMutex::InitializeAndLock((WCHAR *)&v21, L"PkgInstallationStateStore", 0LL, 0xFFFFFFFF);
    if ( DWORD >= 0 )
    {
      DWORD = SHRegGetDWORD(
                phkResult,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
                L"PackageListVersion",
                &v20[1]);
      if ( DWORD < 0 )
      {
        if ( DWORD == -2147024894 )
          DWORD = 0;
      }
      else
      {
        hkey = 0LL;
        v5 = RegOpenKeyExW(
               phkResult,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
               0,
               0x20019u,
               &hkey);
        DWORD = v5;
        if ( v5 > 0 )
          DWORD = (unsigned __int16)v5 | 0x80070000;
        if ( DWORD < 0 )
        {
          if ( DWORD == -2147024894 )
            DWORD = 0;
        }
        else
        {
          v6 = 0;
          pcchName[0] = 65;
          do
          {
            if ( SHEnumKeyExW(hkey, v6, pszName, pcchName) )
              break;
            DWORD = SHRegGetDWORD(hkey, pszName, L"InstallState", v20);
            if ( DWORD >= 0 )
            {
              hMem_8[0] = 0LL;
              LODWORD(hMem_8[1]) = 0;
              v9 = -1LL;
              do
                ++v9;
              while ( pszName[v9] );
              DWORD = _AllocStringWorker<CTLocalAllocPolicy>(v8, v7, (char *)pszName, v9, 1LL, (wchar_t **)hMem_8);
              if ( DWORD >= 0 )
              {
                v10 = v1[1];
                DWORD = 0;
                LODWORD(hMem_8[1]) = v20[0];
                if ( v10 != v1[3]
                  || (DWORD = CTSimpleArray<_GUID,4294967294,CTPolicyCoTaskMem<_GUID>,CSimpleArrayStandardCompareHelper<_GUID>,CSimpleArrayStandardMergeHelper<_GUID>>::_EnsureCapacity(
                                (__int64)v1,
                                v10 + 1),
                      DWORD >= 0) )
                {
                  ++v1[1];
                  v11 = (_OWORD *)(16LL * v1[1] + *v1 - 16LL);
                  if ( v11 )
                    *v11 = *(_OWORD *)hMem_8;
                }
                if ( DWORD < 0 )
                  LocalFree(hMem_8[0]);
              }
            }
            ++v6;
            pcchName[0] = 65;
          }
          while ( DWORD >= 0 );
          if ( DWORD >= 0 )
            *((_DWORD *)this + 12) = v20[1];
        }
        v12 = hkey;
        hkey = 0LL;
        if ( v12 )
          RegCloseKey(v12);
      }
    }
    v13 = hMutex;
    if ( hMutex )
    {
      if ( v24 )
      {
        ReleaseMutex(hMutex);
        v13 = hMutex;
        v24 = 0;
      }
      CloseHandle(v13);
    }
  }
  v14 = phkResult;
  phkResult = 0LL;
  if ( v14 )
    RegCloseKey(v14);
  return (unsigned int)DWORD;
}
