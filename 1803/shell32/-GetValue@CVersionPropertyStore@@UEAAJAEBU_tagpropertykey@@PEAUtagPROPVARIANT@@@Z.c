/*
 * XREFs of ?GetValue@CVersionPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180052D90
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     InitPropVariantFromStringEx @ 0x180052B94 (InitPropVariantFromStringEx.c)
 *     ?_MapPropName@CVersionPropertyStore@@AEAAHAEBU_tagpropertykey@@PEAGIPEAH@Z @ 0x180052CF4 (-_MapPropName@CVersionPropertyStore@@AEAAHAEBU_tagpropertykey@@PEAGIPEAH@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_VerQueryValue@CVersionPropertyStore@@AEAAJPEBGHPEAPEAXPEAI@Z @ 0x18014DEF0 (-_VerQueryValue@CVersionPropertyStore@@AEAAJPEBGHPEAPEAXPEAI@Z.c)
 */

__int64 __fastcall CVersionPropertyStore::GetValue(
        CVersionPropertyStore *this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3,
        __int64 a4)
{
  bool v7; // zf
  int v8; // esi
  const void *v9; // rcx
  CVersionPropertyStore *v10; // r14
  const void *v11; // rcx
  unsigned __int16 *v12; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  signed __int64 v16; // r14
  __int64 v17; // rbx
  signed __int64 v18; // rsi
  __int64 v19; // rcx
  _WORD *v20; // rax
  __int64 v21; // rax
  char *v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rax
  signed __int64 v25; // r9
  __int16 v26; // r8
  char *v27; // rax
  __int64 v28; // rax
  unsigned int *v29; // [rsp+20h] [rbp-E0h]
  LPWSTR pszPath; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID lpBuffer; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int puLen[4]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR SubBlock[64]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v34[64]; // [rsp+E0h] [rbp-20h] BYREF
  _WORD v35[264]; // [rsp+160h] [rbp+60h] BYREF
  unsigned __int16 v36[128]; // [rsp+370h] [rbp+270h] BYREF

  *(_QWORD *)&a3->vt = 0LL;
  a3->hVal.QuadPart = 0LL;
  a3->bstrblobVal.pData = 0LL;
  if ( !*((_QWORD *)this + 4) )
    return 2147549183LL;
  if ( (unsigned int)CVersionPropertyStore::_MapPropName(this, a2, v34, a4, (int *)puLen) )
  {
    v7 = a2->pid == 4;
    v8 = puLen[0];
    pszPath = 0LL;
    if ( v7 )
    {
      v14 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&PKEY_FileVersion.fmtid.Data1;
      if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_FileVersion.fmtid.Data1 )
        v14 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)PKEY_FileVersion.fmtid.Data4;
      if ( !v14
        && CVersionPropertyStore::_VerQueryValue(
             (CVersionPropertyStore *)((char *)this - 8),
             L"\\",
             puLen[0],
             &lpBuffer,
             puLen) >= 0 )
      {
        LODWORD(v29) = *((unsigned __int16 *)lpBuffer + 4);
        StringCchPrintfW(
          v36,
          128LL,
          L"%d.%d.%d.%d",
          *((unsigned __int16 *)lpBuffer + 5),
          v29,
          *((unsigned __int16 *)lpBuffer + 7),
          *((unsigned __int16 *)lpBuffer + 6));
        v12 = v36;
        pszPath = v36;
        goto LABEL_15;
      }
    }
    v9 = (const void *)*((_QWORD *)this + 4);
    v10 = (CVersionPropertyStore *)((char *)this - 8);
    if ( !v9 )
      return 0LL;
    if ( v8 )
      v9 = (const void *)*((_QWORD *)v10 + 6);
    if ( VerQueryValueW(v9, L"\\VarFileInfo\\Translation", &lpBuffer, puLen) )
    {
      if ( a2->pid == 28 )
      {
        v15 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&PKEY_Language.fmtid.Data1;
        if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_Language.fmtid.Data1 )
          v15 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)PKEY_Language.fmtid.Data4;
        if ( !v15 )
        {
          v12 = v35;
          v16 = (unsigned __int64)puLen[0] >> 2;
          v17 = 0LL;
          v35[0] = 0;
          pszPath = v35;
          if ( v16 )
          {
            v18 = 0LL;
            do
            {
              if ( (unsigned __int64)(v17 + 2) > 0x104 )
                break;
              if ( v18 )
              {
                v19 = 260LL;
                v20 = v35;
                do
                {
                  if ( !*v20 )
                    break;
                  ++v20;
                  --v19;
                }
                while ( v19 );
                if ( v19 )
                {
                  v21 = 260 - v19;
                  v22 = (char *)&v35[260 - v19];
                  v23 = 260 - v21;
                  if ( v21 != 260 )
                  {
                    v24 = 2147483646LL;
                    v25 = (char *)L", " - v22;
                    do
                    {
                      if ( !v24 )
                        break;
                      v26 = *(_WORD *)&v22[v25];
                      if ( !v26 )
                        break;
                      *(_WORD *)v22 = v26;
                      --v24;
                      v22 += 2;
                      --v23;
                    }
                    while ( v23 );
                  }
                  v27 = v22 - 2;
                  if ( v23 )
                    v27 = v22;
                  *(_WORD *)v27 = 0;
                }
                v17 += 2LL;
              }
              if ( VerLanguageNameW(*((unsigned __int16 *)lpBuffer + 2 * v18), &v35[v17], 260 - v17) > (unsigned __int64)(260 - v17) )
                break;
              v28 = -1LL;
              do
                ++v28;
              while ( v35[v17 + v28] );
              v17 += v28;
              ++v18;
            }
            while ( v18 < v16 );
            v12 = pszPath;
          }
          v35[259] = 0;
LABEL_14:
          if ( v12 )
          {
LABEL_15:
            PathRemoveBlanksW(v12);
            return InitPropVariantFromStringEx(pszPath, 8LL, a3);
          }
          return 0LL;
        }
      }
      LODWORD(v29) = *((unsigned __int16 *)lpBuffer + 1);
      StringCchPrintfW(SubBlock, 60LL, L"\\StringFileInfo\\%04X%04X\\%s", *(unsigned __int16 *)lpBuffer, v29, v34);
      v11 = (const void *)*((_QWORD *)v10 + 5);
      if ( !v11 )
        goto LABEL_57;
      if ( v8 )
        v11 = (const void *)*((_QWORD *)v10 + 6);
      if ( !VerQueryValueW(v11, SubBlock, (LPVOID *)&pszPath, puLen) )
      {
LABEL_57:
        StringCchPrintfW(SubBlock, 60LL, L"\\StringFileInfo\\040904B0\\%s", v34);
        if ( CVersionPropertyStore::_VerQueryValue(v10, SubBlock, v8, (void **)&pszPath, puLen) < 0 )
        {
          StringCchPrintfW(SubBlock, 60LL, L"\\StringFileInfo\\040904E4\\%s", v34);
          if ( CVersionPropertyStore::_VerQueryValue(v10, SubBlock, v8, (void **)&pszPath, puLen) < 0 )
          {
            StringCchPrintfW(SubBlock, 60LL, L"\\StringFileInfo\\04090000\\%s", v34);
            if ( CVersionPropertyStore::_VerQueryValue(v10, SubBlock, v8, (void **)&pszPath, puLen) < 0 )
              return 0LL;
          }
        }
      }
    }
    v12 = pszPath;
    goto LABEL_14;
  }
  return 0LL;
}
