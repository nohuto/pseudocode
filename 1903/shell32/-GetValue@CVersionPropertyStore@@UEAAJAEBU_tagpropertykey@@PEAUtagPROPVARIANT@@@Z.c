/*
 * XREFs of ?GetValue@CVersionPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1800666C0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800532A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     InitPropVariantFromStringEx @ 0x1800A2A74 (InitPropVariantFromStringEx.c)
 *     ?_VerQueryValue@CVersionPropertyStore@@AEAAJPEBGHPEAPEAXPEAI@Z @ 0x1800A3D64 (-_VerQueryValue@CVersionPropertyStore@@AEAAJPEBGHPEAPEAXPEAI@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall CVersionPropertyStore::GetValue(
        CVersionPropertyStore *this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  unsigned int v5; // r15d
  DWORD pid; // r9d
  char *v7; // rdx
  unsigned int v8; // ecx
  _QWORD *v9; // r8
  __int64 v11; // rax
  __int64 v12; // rbx
  bool v13; // zf
  int v14; // esi
  WCHAR *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  signed __int64 v18; // rsi
  __int64 v19; // rbx
  signed __int64 v20; // rdi
  __int64 v21; // rax
  _WORD *v22; // rcx
  __int64 v23; // rcx
  char *v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rax
  signed __int64 v27; // r9
  __int16 v28; // cx
  char *v29; // rax
  __int64 v30; // rax
  int Value; // eax
  unsigned int *v32; // [rsp+20h] [rbp-E0h]
  unsigned int *v33; // [rsp+20h] [rbp-E0h]
  LPWSTR pszPath; // [rsp+40h] [rbp-C0h] BYREF
  void *v35; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v36[4]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v37[64]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v38[64]; // [rsp+E0h] [rbp-20h] BYREF
  _WORD v39[264]; // [rsp+160h] [rbp+60h] BYREF
  unsigned __int16 v40[128]; // [rsp+370h] [rbp+270h] BYREF

  *(_OWORD *)&a3->vt = 0uLL;
  a3->bstrblobVal.pData = 0LL;
  v5 = -2147418113;
  if ( !*((_QWORD *)this + 4) )
    return v5;
  pid = a2->pid;
  v7 = (char *)&off_180585180;
  v38[0] = 0;
  v5 = 0;
  v8 = 0;
  while ( 1 )
  {
    v9 = *(_QWORD **)v7;
    if ( pid == *(_DWORD *)(*(_QWORD *)v7 + 16LL) )
    {
      v11 = *(_QWORD *)&a2->fmtid.Data1 - *v9;
      if ( *(_QWORD *)&a2->fmtid.Data1 == *v9 )
        v11 = *(_QWORD *)a2->fmtid.Data4 - v9[1];
      if ( !v11 )
        break;
    }
    ++v8;
    v7 += 24;
    if ( v8 >= 0xB )
      return v5;
  }
  v12 = 3LL * v8;
  StringCchCopyW((char *)v38, 64LL, *((char **)&off_180585180 + 3 * v8 + 1));
  v13 = a2->pid == 4;
  v14 = *((_DWORD *)&off_180585180 + 2 * v12 + 4);
  pszPath = 0LL;
  if ( v13 )
  {
    v16 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&PKEY_FileVersion.fmtid.Data1;
    if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_FileVersion.fmtid.Data1 )
      v16 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)PKEY_FileVersion.fmtid.Data4;
    if ( !v16 )
    {
      if ( CVersionPropertyStore::_VerQueryValue((CVersionPropertyStore *)((char *)this - 8), L"\\", v14, &v35, v36) < 0 )
      {
        v15 = pszPath;
      }
      else
      {
        LODWORD(v33) = *((unsigned __int16 *)v35 + 4);
        StringCchPrintfW(
          v40,
          128LL,
          L"%d.%d.%d.%d",
          *((unsigned __int16 *)v35 + 5),
          v33,
          *((unsigned __int16 *)v35 + 7),
          *((unsigned __int16 *)v35 + 6));
        v15 = v40;
        pszPath = v40;
      }
      if ( v15 )
        goto LABEL_15;
    }
  }
  if ( CVersionPropertyStore::_VerQueryValue(
         (CVersionPropertyStore *)((char *)this - 8),
         L"\\VarFileInfo\\Translation",
         v14,
         &v35,
         v36) < 0 )
    goto LABEL_13;
  if ( a2->pid != 28 )
    goto LABEL_12;
  v17 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&PKEY_Language.fmtid.Data1;
  if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_Language.fmtid.Data1 )
    v17 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)PKEY_Language.fmtid.Data4;
  if ( v17 )
  {
LABEL_12:
    LODWORD(v32) = *((unsigned __int16 *)v35 + 1);
    StringCchPrintfW(v37, 60LL, L"\\StringFileInfo\\%04X%04X\\%s", *(unsigned __int16 *)v35, v32, v38);
    if ( CVersionPropertyStore::_VerQueryValue(
           (CVersionPropertyStore *)((char *)this - 8),
           v37,
           v14,
           (void **)&pszPath,
           v36) < 0 )
    {
      StringCchPrintfW(v37, 60LL, L"\\StringFileInfo\\040904B0\\%s", v38);
      if ( CVersionPropertyStore::_VerQueryValue(
             (CVersionPropertyStore *)((char *)this - 8),
             v37,
             v14,
             (void **)&pszPath,
             v36) < 0 )
      {
        StringCchPrintfW(v37, 60LL, L"\\StringFileInfo\\040904E4\\%s", v38);
        if ( CVersionPropertyStore::_VerQueryValue(
               (CVersionPropertyStore *)((char *)this - 8),
               v37,
               v14,
               (void **)&pszPath,
               v36) < 0 )
        {
          StringCchPrintfW(v37, 60LL, L"\\StringFileInfo\\04090000\\%s", v38);
          Value = CVersionPropertyStore::_VerQueryValue(
                    (CVersionPropertyStore *)((char *)this - 8),
                    v37,
                    v14,
                    (void **)&pszPath,
                    v36);
          v15 = pszPath;
          if ( Value < 0 )
            v15 = 0LL;
          pszPath = v15;
          goto LABEL_14;
        }
      }
    }
LABEL_13:
    v15 = pszPath;
    goto LABEL_14;
  }
  v15 = v39;
  v18 = (unsigned __int64)v36[0] >> 2;
  v19 = 0LL;
  v39[0] = 0;
  pszPath = v39;
  if ( v18 )
  {
    v20 = 0LL;
    do
    {
      if ( (unsigned __int64)(v19 + 2) > 0x104 )
        break;
      if ( v20 )
      {
        v21 = 260LL;
        v22 = v39;
        do
        {
          if ( !*v22 )
            break;
          ++v22;
          --v21;
        }
        while ( v21 );
        if ( v21 )
          v23 = 260 - v21;
        else
          v23 = 0LL;
        if ( v21 )
        {
          v24 = (char *)&v39[v23];
          v25 = 260 - v23;
          if ( 260 != v23 )
          {
            v26 = 2147483646LL;
            v27 = (char *)L", " - v24;
            do
            {
              if ( !v26 )
                break;
              v28 = *(_WORD *)&v24[v27];
              if ( !v28 )
                break;
              *(_WORD *)v24 = v28;
              --v26;
              v24 += 2;
              --v25;
            }
            while ( v25 );
          }
          v29 = v24 - 2;
          if ( v25 )
            v29 = v24;
          *(_WORD *)v29 = 0;
        }
        v19 += 2LL;
      }
      if ( VerLanguageNameW(*((unsigned __int16 *)v35 + 2 * v20), &v39[v19], 260 - v19) > (unsigned __int64)(260 - v19) )
        break;
      v30 = -1LL;
      do
        ++v30;
      while ( v39[v19 + v30] );
      v19 += v30;
      ++v20;
    }
    while ( v20 < v18 );
    v15 = pszPath;
  }
  v39[259] = 0;
LABEL_14:
  if ( v15 )
  {
LABEL_15:
    PathRemoveBlanksW(v15);
    return (unsigned int)InitPropVariantFromStringEx(pszPath);
  }
  return v5;
}
