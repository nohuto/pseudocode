/*
 * XREFs of ?GetValue@CVersionPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1800AF040
 * Callers:
 *     <none>
 * Callees:
 *     InitPropVariantFromStringEx @ 0x180047BD8 (InitPropVariantFromStringEx.c)
 *     ?_VerQueryValue@CVersionPropertyStore@@AEAAJPEBGHPEAPEAXPEAI@Z @ 0x180048E04 (-_VerQueryValue@CVersionPropertyStore@@AEAAJPEBGHPEAPEAXPEAI@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18009A040 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall CVersionPropertyStore::GetValue(
        CVersionPropertyStore *this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  unsigned int v6; // r15d
  DWORD pid; // r9d
  char *v8; // rdx
  unsigned int v9; // ecx
  _QWORD *v10; // r8
  __int64 v12; // rax
  __int64 v13; // rbx
  bool v14; // zf
  int v15; // esi
  WCHAR *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  signed __int64 v19; // rsi
  __int64 v20; // rbx
  signed __int64 v21; // rdi
  __int64 v22; // rax
  _WORD *v23; // rcx
  __int64 v24; // rcx
  char *v25; // rdx
  __int64 v26; // r8
  __int64 v27; // rax
  signed __int64 v28; // r9
  __int16 v29; // cx
  char *v30; // rax
  __int64 v31; // rax
  int Value; // eax
  unsigned int *v33; // [rsp+20h] [rbp-E0h]
  unsigned int *v34; // [rsp+20h] [rbp-E0h]
  LPWSTR pszPath; // [rsp+40h] [rbp-C0h] BYREF
  void *v36; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v37[4]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v38[64]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v39[64]; // [rsp+E0h] [rbp-20h] BYREF
  _WORD v40[264]; // [rsp+160h] [rbp+60h] BYREF
  unsigned __int16 v41[128]; // [rsp+370h] [rbp+270h] BYREF

  *(_QWORD *)&a3->vt = 0LL;
  a3->hVal.QuadPart = 0LL;
  a3->bstrblobVal.pData = 0LL;
  v6 = -2147418113;
  if ( !*((_QWORD *)this + 4) )
    return v6;
  pid = a2->pid;
  v8 = (char *)&off_180585700;
  v39[0] = 0;
  v6 = 0;
  v9 = 0;
  while ( 1 )
  {
    v10 = *(_QWORD **)v8;
    if ( pid == *(_DWORD *)(*(_QWORD *)v8 + 16LL) )
    {
      v12 = *(_QWORD *)&a2->fmtid.Data1 - *v10;
      if ( *(_QWORD *)&a2->fmtid.Data1 == *v10 )
        v12 = *(_QWORD *)a2->fmtid.Data4 - v10[1];
      if ( !v12 )
        break;
    }
    ++v9;
    v8 += 24;
    if ( v9 >= 0xB )
      return v6;
  }
  v13 = 3LL * v9;
  StringCchCopyW((char *)v39, 64LL, *((char **)&off_180585700 + 3 * v9 + 1));
  v14 = a2->pid == 4;
  v15 = *((_DWORD *)&off_180585700 + 2 * v13 + 4);
  pszPath = 0LL;
  if ( v14 )
  {
    v17 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&PKEY_FileVersion.fmtid.Data1;
    if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_FileVersion.fmtid.Data1 )
      v17 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)PKEY_FileVersion.fmtid.Data4;
    if ( !v17 )
    {
      if ( (int)CVersionPropertyStore::_VerQueryValue(
                  (CVersionPropertyStore *)((char *)this - 8),
                  L"\\",
                  v15,
                  &v36,
                  v37) < 0 )
      {
        v16 = pszPath;
      }
      else
      {
        LODWORD(v34) = *((unsigned __int16 *)v36 + 4);
        StringCchPrintfW(
          v41,
          128LL,
          L"%d.%d.%d.%d",
          *((unsigned __int16 *)v36 + 5),
          v34,
          *((unsigned __int16 *)v36 + 7),
          *((unsigned __int16 *)v36 + 6));
        v16 = v41;
        pszPath = v41;
      }
      if ( v16 )
        goto LABEL_15;
    }
  }
  if ( (int)CVersionPropertyStore::_VerQueryValue(
              (CVersionPropertyStore *)((char *)this - 8),
              L"\\VarFileInfo\\Translation",
              v15,
              &v36,
              v37) < 0 )
    goto LABEL_13;
  if ( a2->pid != 28 )
    goto LABEL_12;
  v18 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&PKEY_Language.fmtid.Data1;
  if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_Language.fmtid.Data1 )
    v18 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)PKEY_Language.fmtid.Data4;
  if ( v18 )
  {
LABEL_12:
    LODWORD(v33) = *((unsigned __int16 *)v36 + 1);
    StringCchPrintfW(v38, 60LL, L"\\StringFileInfo\\%04X%04X\\%s", *(unsigned __int16 *)v36, v33, v39);
    if ( (int)CVersionPropertyStore::_VerQueryValue(
                (CVersionPropertyStore *)((char *)this - 8),
                v38,
                v15,
                (void **)&pszPath,
                v37) < 0 )
    {
      StringCchPrintfW(v38, 60LL, L"\\StringFileInfo\\040904B0\\%s", v39);
      if ( (int)CVersionPropertyStore::_VerQueryValue(
                  (CVersionPropertyStore *)((char *)this - 8),
                  v38,
                  v15,
                  (void **)&pszPath,
                  v37) < 0 )
      {
        StringCchPrintfW(v38, 60LL, L"\\StringFileInfo\\040904E4\\%s", v39);
        if ( (int)CVersionPropertyStore::_VerQueryValue(
                    (CVersionPropertyStore *)((char *)this - 8),
                    v38,
                    v15,
                    (void **)&pszPath,
                    v37) < 0 )
        {
          StringCchPrintfW(v38, 60LL, L"\\StringFileInfo\\04090000\\%s", v39);
          Value = CVersionPropertyStore::_VerQueryValue(
                    (CVersionPropertyStore *)((char *)this - 8),
                    v38,
                    v15,
                    (void **)&pszPath,
                    v37);
          v16 = pszPath;
          if ( Value < 0 )
            v16 = 0LL;
          pszPath = v16;
          goto LABEL_14;
        }
      }
    }
LABEL_13:
    v16 = pszPath;
    goto LABEL_14;
  }
  v16 = v40;
  v19 = (unsigned __int64)v37[0] >> 2;
  v20 = 0LL;
  v40[0] = 0;
  pszPath = v40;
  if ( v19 )
  {
    v21 = 0LL;
    do
    {
      if ( (unsigned __int64)(v20 + 2) > 0x104 )
        break;
      if ( v21 )
      {
        v22 = 260LL;
        v23 = v40;
        do
        {
          if ( !*v23 )
            break;
          ++v23;
          --v22;
        }
        while ( v22 );
        if ( v22 )
          v24 = 260 - v22;
        else
          v24 = 0LL;
        if ( v22 )
        {
          v25 = (char *)&v40[v24];
          v26 = 260 - v24;
          if ( 260 != v24 )
          {
            v27 = 2147483646LL;
            v28 = (char *)L", " - v25;
            do
            {
              if ( !v27 )
                break;
              v29 = *(_WORD *)&v25[v28];
              if ( !v29 )
                break;
              *(_WORD *)v25 = v29;
              --v27;
              v25 += 2;
              --v26;
            }
            while ( v26 );
          }
          v30 = v25 - 2;
          if ( v26 )
            v30 = v25;
          *(_WORD *)v30 = 0;
        }
        v20 += 2LL;
      }
      if ( VerLanguageNameW(*((unsigned __int16 *)v36 + 2 * v21), &v40[v20], 260 - v20) > (unsigned __int64)(260 - v20) )
        break;
      v31 = -1LL;
      do
        ++v31;
      while ( v40[v20 + v31] );
      v20 += v31;
      ++v21;
    }
    while ( v21 < v19 );
    v16 = pszPath;
  }
  v40[259] = 0;
LABEL_14:
  if ( v16 )
  {
LABEL_15:
    PathRemoveBlanksW(v16);
    return (unsigned int)InitPropVariantFromStringEx(pszPath, 8u, a3);
  }
  return v6;
}
