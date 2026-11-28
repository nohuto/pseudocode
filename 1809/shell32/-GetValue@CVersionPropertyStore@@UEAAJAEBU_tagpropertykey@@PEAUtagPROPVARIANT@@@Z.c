/*
 * XREFs of ?GetValue@CVersionPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1800B07E0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_VerQueryValue@CVersionPropertyStore@@AEAAJPEBGHPEAPEAXPEAI@Z @ 0x1800B09AC (-_VerQueryValue@CVersionPropertyStore@@AEAAJPEBGHPEAPEAXPEAI@Z.c)
 *     InitPropVariantFromStringEx @ 0x1800B0A04 (InitPropVariantFromStringEx.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall CVersionPropertyStore::GetValue(
        CVersionPropertyStore *this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  DWORD pid; // r8d
  char *v6; // rax
  unsigned int v7; // ecx
  _QWORD *v8; // rdx
  __int64 v10; // r9
  __int64 v11; // rbx
  bool v12; // zf
  int v13; // edi
  unsigned __int16 *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  signed __int64 v17; // rsi
  __int64 v18; // rbx
  signed __int64 v19; // rdi
  __int64 v20; // rcx
  _WORD *v21; // rax
  __int64 v22; // rax
  char *v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rax
  signed __int64 v26; // r9
  __int16 v27; // r8
  char *v28; // rax
  __int64 v29; // rax
  unsigned int *v30; // [rsp+28h] [rbp-E0h]
  unsigned int *v31; // [rsp+28h] [rbp-E0h]
  LPWSTR pszPath; // [rsp+48h] [rbp-C0h] BYREF
  void *v33; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v34; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 v35[64]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int16 v36[64]; // [rsp+E8h] [rbp-20h] BYREF
  _WORD v37[264]; // [rsp+168h] [rbp+60h] BYREF
  unsigned __int16 v38[128]; // [rsp+378h] [rbp+270h] BYREF

  *(_QWORD *)&a3->vt = 0LL;
  a3->hVal.QuadPart = 0LL;
  a3->bstrblobVal.pData = 0LL;
  if ( *((_QWORD *)this + 4) )
  {
    pid = a2->pid;
    v6 = (char *)&off_180582CD0;
    v36[0] = 0;
    v7 = 0;
    while ( 1 )
    {
      v8 = *(_QWORD **)v6;
      if ( pid == *(_DWORD *)(*(_QWORD *)v6 + 16LL) )
      {
        v10 = *(_QWORD *)&a2->fmtid.Data1 - *v8;
        if ( *(_QWORD *)&a2->fmtid.Data1 == *v8 )
          v10 = *(_QWORD *)a2->fmtid.Data4 - v8[1];
        if ( !v10 )
          break;
      }
      ++v7;
      v6 += 24;
      if ( v7 >= 0xB )
        return 0LL;
    }
    v11 = 24LL * v7;
    StringCchCopyW((char *)v36, 64LL, *(char **)((char *)&off_180582CD0 + v11 + 8));
    v12 = a2->pid == 4;
    v13 = *(_DWORD *)((char *)&off_180582CD0 + v11 + 16);
    pszPath = 0LL;
    if ( v12 )
    {
      v15 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&PKEY_FileVersion.fmtid.Data1;
      if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_FileVersion.fmtid.Data1 )
        v15 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)PKEY_FileVersion.fmtid.Data4;
      if ( !v15
        && CVersionPropertyStore::_VerQueryValue((CVersionPropertyStore *)((char *)this - 8), L"\\", v13, &v33, &v34) >= 0 )
      {
        LODWORD(v31) = *((unsigned __int16 *)v33 + 4);
        StringCchPrintfW(
          v38,
          128LL,
          L"%d.%d.%d.%d",
          *((unsigned __int16 *)v33 + 5),
          v31,
          *((unsigned __int16 *)v33 + 7),
          *((unsigned __int16 *)v33 + 6));
        v14 = v38;
        pszPath = v38;
        goto LABEL_15;
      }
    }
    if ( CVersionPropertyStore::_VerQueryValue(
           (CVersionPropertyStore *)((char *)this - 8),
           L"\\VarFileInfo\\Translation",
           v13,
           &v33,
           &v34) >= 0 )
    {
      if ( a2->pid == 28 )
      {
        v16 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&PKEY_Language.fmtid.Data1;
        if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_Language.fmtid.Data1 )
          v16 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)PKEY_Language.fmtid.Data4;
        if ( !v16 )
        {
          v14 = v37;
          v17 = (unsigned __int64)v34 >> 2;
          v18 = 0LL;
          v37[0] = 0;
          pszPath = v37;
          if ( v17 )
          {
            v19 = 0LL;
            do
            {
              if ( (unsigned __int64)(v18 + 2) > 0x104 )
                break;
              if ( v19 )
              {
                v20 = 260LL;
                v21 = v37;
                do
                {
                  if ( !*v21 )
                    break;
                  ++v21;
                  --v20;
                }
                while ( v20 );
                if ( v20 )
                {
                  v22 = 260 - v20;
                  v23 = (char *)&v37[260 - v20];
                  v24 = 260 - v22;
                  if ( v22 != 260 )
                  {
                    v25 = 2147483646LL;
                    v26 = (char *)L", " - v23;
                    do
                    {
                      if ( !v25 )
                        break;
                      v27 = *(_WORD *)&v23[v26];
                      if ( !v27 )
                        break;
                      *(_WORD *)v23 = v27;
                      --v25;
                      v23 += 2;
                      --v24;
                    }
                    while ( v24 );
                  }
                  v28 = v23 - 2;
                  if ( v24 )
                    v28 = v23;
                  *(_WORD *)v28 = 0;
                }
                v18 += 2LL;
              }
              if ( VerLanguageNameW(*((unsigned __int16 *)v33 + 2 * v19), &v37[v18], 260 - v18) > (unsigned __int64)(260 - v18) )
                break;
              v29 = -1LL;
              do
                ++v29;
              while ( v37[v18 + v29] );
              v18 += v29;
              ++v19;
            }
            while ( v19 < v17 );
            v14 = pszPath;
          }
          v37[259] = 0;
LABEL_14:
          if ( v14 )
          {
LABEL_15:
            PathRemoveBlanksW(v14);
            return InitPropVariantFromStringEx(pszPath);
          }
          return 0LL;
        }
      }
      LODWORD(v30) = *((unsigned __int16 *)v33 + 1);
      StringCchPrintfW(v35, 60LL, L"\\StringFileInfo\\%04X%04X\\%s", *(unsigned __int16 *)v33, v30, v36);
      if ( CVersionPropertyStore::_VerQueryValue(
             (CVersionPropertyStore *)((char *)this - 8),
             v35,
             v13,
             (void **)&pszPath,
             &v34) < 0 )
      {
        StringCchPrintfW(v35, 60LL, L"\\StringFileInfo\\040904B0\\%s", v36);
        if ( CVersionPropertyStore::_VerQueryValue(
               (CVersionPropertyStore *)((char *)this - 8),
               v35,
               v13,
               (void **)&pszPath,
               &v34) < 0 )
        {
          StringCchPrintfW(v35, 60LL, L"\\StringFileInfo\\040904E4\\%s", v36);
          if ( CVersionPropertyStore::_VerQueryValue(
                 (CVersionPropertyStore *)((char *)this - 8),
                 v35,
                 v13,
                 (void **)&pszPath,
                 &v34) < 0 )
          {
            StringCchPrintfW(v35, 60LL, L"\\StringFileInfo\\04090000\\%s", v36);
            if ( CVersionPropertyStore::_VerQueryValue(
                   (CVersionPropertyStore *)((char *)this - 8),
                   v35,
                   v13,
                   (void **)&pszPath,
                   &v34) < 0 )
              return 0LL;
          }
        }
      }
    }
    v14 = pszPath;
    goto LABEL_14;
  }
  return 2147549183LL;
}
