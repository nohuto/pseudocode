/*
 * XREFs of sub_18044A868 @ 0x18044A868
 * Callers:
 *     sub_180443DE0 @ 0x180443DE0 (sub_180443DE0.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     SHRestricted @ 0x18004E870 (SHRestricted.c)
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     sub_1800BB2FC @ 0x1800BB2FC (sub_1800BB2FC.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1801B53EC @ 0x1801B53EC (sub_1801B53EC.c)
 *     SHELL32_EncryptDirectory_0 @ 0x180386E24 (SHELL32_EncryptDirectory_0.c)
 *     SHELL32_SHEncryptFile_0 @ 0x1803873C8 (SHELL32_SHEncryptFile_0.c)
 *     sub_18043B8E4 @ 0x18043B8E4 (sub_18043B8E4.c)
 *     ?_Init@?$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z_1 @ 0x180440B04 (-_Init@-$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z_1.c)
 *     sub_180443C74 @ 0x180443C74 (sub_180443C74.c)
 *     sub_180445560 @ 0x180445560 (sub_180445560.c)
 *     sub_180445B50 @ 0x180445B50 (sub_180445B50.c)
 *     sub_1804463B4 @ 0x1804463B4 (sub_1804463B4.c)
 *     sub_180448078 @ 0x180448078 (sub_180448078.c)
 *     sub_1804484F0 @ 0x1804484F0 (sub_1804484F0.c)
 *     sub_180448CC4 @ 0x180448CC4 (sub_180448CC4.c)
 *     sub_1804494E4 @ 0x1804494E4 (sub_1804494E4.c)
 *     sub_18044A4CC @ 0x18044A4CC (sub_18044A4CC.c)
 *     sub_18044B6A4 @ 0x18044B6A4 (sub_18044B6A4.c)
 */

__int64 __fastcall sub_18044A868(__int64 a1, int a2, char a3, void **a4)
{
  char v5; // si
  __int64 result; // rax
  int v8; // eax
  DWORD FileAttributesW; // eax
  const WCHAR *v10; // rdx
  signed int v11; // r15d
  const WCHAR *v12; // rcx
  int v13; // r12d
  __int64 v14; // rcx
  __int64 v15; // rcx
  char v16; // r13
  int v17; // esi
  __int64 v18; // rcx
  __int64 v19; // r8
  DWORD v20; // ebx
  char v21; // si
  signed int NamedSecurityInfoW; // eax
  int v23; // r9d
  int v24; // eax
  __int64 v25; // rcx
  NTSTATUS LastNtStatus; // ebx
  __int64 v27; // r8
  int v28; // r9d
  int v29; // ebx
  int v30; // eax
  DWORD v31; // eax
  const WCHAR *v32; // rcx
  signed int v33; // ebx
  char v34; // [rsp+40h] [rbp-39h]
  int v36; // [rsp+48h] [rbp-31h]
  int v37; // [rsp+4Ch] [rbp-2Dh]
  PACL pAcl; // [rsp+58h] [rbp-21h] BYREF
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+60h] [rbp-19h] BYREF
  WORD pControl[2]; // [rsp+68h] [rbp-11h] BYREF
  DWORD dwRevision; // [rsp+6Ch] [rbp-Dh] BYREF
  __int64 v43; // [rsp+70h] [rbp-9h] BYREF
  int v44; // [rsp+78h] [rbp-1h]
  LPVOID lpMem; // [rsp+80h] [rbp+7h]
  _BYTE v46[16]; // [rsp+88h] [rbp+Fh] BYREF

  *a4 = 0LL;
  v5 = a2;
  result = sub_180445B50(a1 + 16, 0LL);
  if ( (int)result < 0 )
    return result;
  if ( PathIsRootW(*(LPCWSTR *)(a1 + 184)) )
    return 2150039583LL;
  if ( !*(_QWORD *)(a1 + 232) )
    return 2147942417LL;
  v37 = v5 & 4;
  if ( (v5 & 4) == 0 && !SHRestricted(REST_NOENCRYPTONMOVE) )
  {
    v8 = *(_DWORD *)(a1 + 192);
    if ( (v8 & 4) == 0 && (v8 & 0x4000) == 0 )
    {
      FileAttributesW = GetFileAttributesW(*(LPCWSTR *)(a1 + 232));
      if ( FileAttributesW != -1 && (FileAttributesW & 0x4000) != 0 )
      {
        v43 = *(_QWORD *)(a1 + 232);
        lpMem = 0LL;
        v44 = 0;
        if ( sub_18043B8E4(&v43) )
        {
          sub_180111ECC(lpMem);
          return 2147942417LL;
        }
        sub_180111ECC(lpMem);
      }
    }
  }
  v10 = *(const WCHAR **)(a1 + 232);
  v11 = -2147467259;
  v12 = *(const WCHAR **)(a1 + 184);
  pAcl = 0LL;
  pSecurityDescriptor = 0LL;
  pControl[0] = 0;
  v36 = 0;
  v34 = 0;
  if ( !PathIsSameRootW(v12, v10) )
    return 2147942417LL;
  v13 = 2;
  if ( *(_DWORD *)(a1 + 140) != 1 )
    goto LABEL_23;
  if ( sub_1804494E4() || a3 )
  {
    if ( (v5 & 8) == 0 )
    {
      NamedSecurityInfoW = GetNamedSecurityInfoW(
                             *(LPCWSTR *)(a1 + 184),
                             SE_FILE_OBJECT,
                             4u,
                             0LL,
                             0LL,
                             &pAcl,
                             0LL,
                             &pSecurityDescriptor);
      v11 = NamedSecurityInfoW;
      if ( NamedSecurityInfoW > 0 )
        v11 = (unsigned __int16)NamedSecurityInfoW | 0x80070000;
      if ( v11 >= 0 )
        GetSecurityDescriptorControl(pSecurityDescriptor, pControl, &dwRevision);
      goto LABEL_23;
    }
  }
  else
  {
    v34 = 1;
  }
  v11 = sub_1800A6D5C(v14, 64, 8uLL, &pAcl);
  if ( v11 >= 0 )
  {
    v36 = 1;
    v11 = !InitializeAcl(pAcl, 8u, 2u) ? 0x80004005 : 0;
  }
LABEL_23:
  std::numpunct<wchar_t>::_Init(*(char **)(a1 + 184));
  v15 = *(_QWORD *)(a1 + 176);
  v16 = 0x80;
  dwRevision = 1;
  if ( sub_1800BB2FC(v15) )
  {
    dwRevision = 0x20000;
    v16 = 16;
  }
  do
  {
    v17 = sub_180445B50(a1 + 16, 0LL);
    if ( v17 < 0 )
      break;
    v17 = *(_DWORD *)(a1 + 788);
    if ( v17 < 0 )
      continue;
    if ( *(_DWORD *)(a1 + 140) == 1 && (*(_DWORD *)(a1 + 192) & 0x4000) == 0 )
      v17 = sub_1804463B4(a1);
    if ( v17 < 0 )
      continue;
    if ( sub_1800BB2FC(*(_QWORD *)(a1 + 176)) || (a2 & 2) == 0 )
    {
      v20 = 0;
      v21 = 2;
    }
    else
    {
      v20 = 1;
      v21 = 3;
    }
    if ( (qword_1806DA480 & 0x100000) != 0 )
      sub_1800C9170(v18, &stru_1806214C0, v19, 1u, (PEVENT_DATA_DESCRIPTOR)v46);
    v23 = *(_DWORD *)(a1 + 156);
    if ( v23 || *(_BYTE *)(a1 + 208) )
    {
      v24 = sub_180443C74(*(const WCHAR **)(a1 + 184), *(_QWORD *)(a1 + 240), v21, v23);
    }
    else
    {
      if ( MoveFileExW(*(LPCWSTR *)(a1 + 184), *(LPCWSTR *)(a1 + 240), v20) )
      {
        v17 = 0;
        goto LABEL_49;
      }
      v24 = sub_180036360();
    }
    v17 = v24;
LABEL_49:
    LastNtStatus = RtlGetLastNtStatus();
    if ( (qword_1806DA480 & 0x100000) != 0 )
      sub_1800C9170(v25, &stru_180621140, v27, 1u, (PEVENT_DATA_DESCRIPTOR)&v43);
    if ( v17 < 0 )
    {
      if ( LastNtStatus == -1073741638 && v17 == -2147024891 )
      {
        v17 = -2147024879;
        break;
      }
      if ( (v16 & 0x10) != 0 && v17 == -2147024891 && (unsigned int)sub_180448CC4(a1) )
      {
        v17 = -2147024864;
        break;
      }
      v29 = v17;
      v17 = sub_1804484F0(a1, v17, a2, v28, 0LL);
      if ( v17 == 2555907 )
        v17 = v29;
    }
  }
  while ( v17 == 2555908 );
  if ( sub_180445560(v17) )
  {
    if ( !v37 && !SHRestricted(REST_NOENCRYPTONMOVE) )
    {
      v30 = *(_DWORD *)(a1 + 192);
      if ( (v30 & 4) == 0 && (v30 & 0x4000) == 0 )
      {
        v31 = GetFileAttributesW(*(LPCWSTR *)(a1 + 232));
        if ( v31 != -1 && (v31 & 0x4000) != 0 )
        {
          v32 = *(const WCHAR **)(a1 + 240);
          if ( (v16 & 0x10) != 0 )
          {
            SHELL32_EncryptDirectory_0((__int64)v32);
          }
          else if ( !(unsigned int)SHELL32_SHEncryptFile_0(v32, 1, 0, *(_QWORD *)(a1 + 824)) )
          {
            v33 = sub_180036360();
            sub_1801B53EC(*(const WCHAR **)(a1 + 240), *(const WCHAR **)(a1 + 184), dwRevision);
            v17 = -2147018896;
            if ( v33 == -2147023673 )
              v17 = -2144927744;
          }
        }
      }
    }
    if ( v11 >= 0 && pAcl )
    {
      if ( !v34 )
        v13 = (a2 & 8) == 0;
      sub_18044A4CC(a1, pAcl, pControl[0], v13);
    }
    if ( PathMatchSpecW(*(LPCWSTR *)(a1 + 240), L"*.ini;*.url") )
    {
      sub_18044B6A4(*(_QWORD *)(a1 + 240));
      if ( !StrCmpICW((LPCWSTR)(a1 + 264), L"desktop.ini") )
        SHChangeNotify(0x2000, 5u, *(LPCVOID *)(a1 + 232), 0LL);
    }
    if ( v17 != -2144927744 )
    {
      v17 = sub_180448078(a1, (const WCHAR *)(a1 + 264), *(_DWORD *)(a1 + 192), a4);
      if ( v17 >= 0 )
        v17 = 2555912;
    }
  }
  if ( v36 )
    LocalFree(pAcl);
  LocalFree(pSecurityDescriptor);
  return (unsigned int)v17;
}
