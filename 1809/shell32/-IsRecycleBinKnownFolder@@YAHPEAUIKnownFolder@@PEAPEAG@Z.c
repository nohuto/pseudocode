/*
 * XREFs of ?IsRecycleBinKnownFolder@@YAHPEAUIKnownFolder@@PEAPEAG@Z @ 0x180054638
 * Callers:
 *     ?_EnsureKnownFolderRBs@CRecycleBinManager@@AEAAJXZ @ 0x180054514 (-_EnsureKnownFolderRBs@CRecycleBinManager@@AEAAJXZ.c)
 *     ?GetRecreatableRecycleBinKF@@YAJPEBGHPEAU_GUID@@@Z @ 0x18028209C (-GetRecreatableRecycleBinKF@@YAJPEBGHPEAU_GUID@@@Z.c)
 * Callees:
 *     PathComparePaths @ 0x18004D8B0 (PathComparePaths.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?PathOnNovellServer@@YAHPEBG@Z @ 0x1802823E8 (-PathOnNovellServer@@YAHPEBG@Z.c)
 */

_BOOL8 __fastcall IsRecycleBinKnownFolder(struct IKnownFolder *a1, LPCWSTR *a2)
{
  WCHAR *v2; // rdi
  BOOL v5; // esi
  __int64 v6; // rcx
  __int64 v7; // rax
  struct IKnownFolderVtbl *lpVtbl; // rax
  const WCHAR *v9; // rbx
  __int64 v10; // rdx
  signed __int64 v11; // rbx
  WCHAR *v12; // rcx
  __int64 v13; // rax
  WCHAR v14; // r8
  WCHAR *v15; // rax
  __int64 v17; // rax
  char v18; // bl
  int v19; // ebx
  const GUID *v20; // rcx
  char v21; // bl
  WCHAR DeviceName[4]; // [rsp+20h] [rbp-E0h] BYREF
  LPCWSTR pszPath; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v24; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v25; // [rsp+38h] [rbp-C8h]
  int v26; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h]
  LPVOID v28; // [rsp+50h] [rbp-B0h]
  KNOWNFOLDERID rfid; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID v30; // [rsp+68h] [rbp-98h]
  LPVOID v31; // [rsp+70h] [rbp-90h]
  LPVOID v32; // [rsp+78h] [rbp-88h]
  LPVOID v33; // [rsp+80h] [rbp-80h]
  LPVOID v34; // [rsp+88h] [rbp-78h]
  LPVOID v35; // [rsp+90h] [rbp-70h]
  char v36; // [rsp+98h] [rbp-68h]
  WCHAR TargetPath[272]; // [rsp+B0h] [rbp-50h] BYREF

  v2 = 0LL;
  *a2 = 0LL;
  v5 = 0;
  if ( ((int (__fastcall *)(struct IKnownFolder *, __int64 *))a1->lpVtbl->GetId)(a1, &v24) >= 0 )
  {
    v6 = v24 - *(_QWORD *)&FOLDERID_Profile.Data1;
    if ( v24 == *(_QWORD *)&FOLDERID_Profile.Data1 )
      v6 = v25 - *(_QWORD *)FOLDERID_Profile.Data4;
    if ( v6 )
    {
      v7 = v24 - *(_QWORD *)&FOLDERID_Public.Data1;
      if ( v24 == *(_QWORD *)&FOLDERID_Public.Data1 )
        v7 = v25 - *(_QWORD *)FOLDERID_Public.Data4;
      if ( v7 && ((int (__fastcall *)(struct IKnownFolder *, int *))a1->lpVtbl->GetFolderDefinition)(a1, &v26) >= 0 )
      {
        if ( (v36 & 2) != 0 || (unsigned int)(v26 - 3) > 1 )
          goto LABEL_24;
        lpVtbl = a1->lpVtbl;
        pszPath = 0LL;
        if ( ((int (__fastcall *)(struct IKnownFolder *, __int64, LPCWSTR *))lpVtbl->GetPath)(a1, 0x4000LL, &pszPath) < 0 )
          goto LABEL_22;
        v9 = pszPath;
        if ( !PathIsNetworkPathW(pszPath) && !PathIsRelativeW(v9) )
        {
          v10 = 3LL;
          v11 = (char *)v9 - (char *)DeviceName;
          v12 = DeviceName;
          do
          {
            v13 = v10 - 1;
            if ( v10 == 1 )
              break;
            v14 = *(WCHAR *)((char *)v12 + v11);
            if ( !v14 )
              break;
            *v12 = v14;
            --v10;
            ++v12;
          }
          while ( v13 );
          v15 = v12 - 1;
          if ( v10 )
            v15 = v12;
          *v15 = 0;
          if ( !QueryDosDeviceW(DeviceName, TargetPath, 0x10Cu) || StrCmpNCW(TargetPath, L"\\??\\", 4) )
            goto LABEL_22;
        }
        if ( (unsigned int)PathOnNovellServer(pszPath) )
          goto LABEL_22;
        v17 = *(_QWORD *)&rfid.Data1 - *(_QWORD *)&GUID_NULL.Data1;
        if ( *(_QWORD *)&rfid.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
          v17 = *(_QWORD *)rfid.Data4 - *(_QWORD *)GUID_NULL.Data4;
        if ( v17 )
        {
          if ( SHGetKnownFolderPath(&rfid, 0x4000u, 0LL, (PWSTR *)DeviceName) < 0 )
            goto LABEL_22;
          v18 = PathComparePaths(*(WCHAR **)DeviceName, pszPath);
          CoTaskMemFree(*(LPVOID *)DeviceName);
          v19 = v18 & 8;
          LOBYTE(v5) = v19 == 0;
          if ( v19 )
            goto LABEL_22;
        }
        else
        {
          v5 = 1;
        }
        v20 = &FOLDERID_Profile;
        if ( v26 != 4 )
          v20 = &FOLDERID_Public;
        if ( SHGetKnownFolderPath(v20, 0x4000u, 0LL, (PWSTR *)DeviceName) >= 0 )
        {
          v21 = PathComparePaths(*(WCHAR **)DeviceName, pszPath);
          CoTaskMemFree(*(LPVOID *)DeviceName);
          v5 = (v21 & 8) == 0;
        }
        if ( v5 )
        {
          *a2 = pszPath;
          pszPath = 0LL;
          goto LABEL_23;
        }
LABEL_22:
        v2 = (WCHAR *)pszPath;
LABEL_23:
        CoTaskMemFree(v2);
LABEL_24:
        CoTaskMemFree(pv);
        CoTaskMemFree(v28);
        CoTaskMemFree(v30);
        CoTaskMemFree(v31);
        CoTaskMemFree(v32);
        CoTaskMemFree(v33);
        CoTaskMemFree(v34);
        CoTaskMemFree(v35);
      }
    }
  }
  return v5;
}
