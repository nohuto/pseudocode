/*
 * XREFs of MultiByteToWideChar @ 0x18003D340
 * Callers:
 *     SHRegOpenUSKeyA @ 0x1800035F0 (SHRegOpenUSKeyA.c)
 *     InternetTimeFromSystemTimeW @ 0x180004AB0 (InternetTimeFromSystemTimeW.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x1800292C0 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     CompareStringA @ 0x18003CBE0 (CompareStringA.c)
 *     K32GetDeviceDriverBaseNameW @ 0x180064A50 (K32GetDeviceDriverBaseNameW.c)
 *     UnicodeFromAnsi @ 0x1800BE464 (UnicodeFromAnsi.c)
 *     IsCharSpaceA @ 0x1800BE640 (IsCharSpaceA.c)
 *     SHRegCreateUSKeyA @ 0x1800BF690 (SHRegCreateUSKeyA.c)
 *     SHRegDeleteEmptyUSKeyA @ 0x1800BF720 (SHRegDeleteEmptyUSKeyA.c)
 *     SHRegDeleteUSValueA @ 0x1800BF7D0 (SHRegDeleteUSValueA.c)
 *     SHRegGetBoolUSValueA @ 0x1800BF870 (SHRegGetBoolUSValueA.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800C04F4 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     NlsAnsiToUnicode @ 0x1800C24EC (NlsAnsiToUnicode.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x1800D2A60 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 *     K32GetDeviceDriverFileNameW @ 0x1800D8920 (K32GetDeviceDriverFileNameW.c)
 * Callees:
 *     SetLastError_0 @ 0x180038C70 (SetLastError_0.c)
 *     NlsValidateLocale @ 0x18003EAF0 (NlsValidateLocale.c)
 *     GetCPHashNode @ 0x180051530 (GetCPHashNode.c)
 *     InsertLegacyDecomposedCharacter @ 0x180052920 (InsertLegacyDecomposedCharacter.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180091180 (_guard_dispatch_icall_nop.c)
 *     GetMacCodePage @ 0x1800CA544 (GetMacCodePage.c)
 *     GetWCDecomposedMB @ 0x1800CA6B8 (GetWCDecomposedMB.c)
 *     GetWCDecomposedMBErr @ 0x1800CA74C (GetWCDecomposedMBErr.c)
 *     GetWCDecomposedSBErr @ 0x1800CA844 (GetWCDecomposedSBErr.c)
 *     UTF7ToUnicode @ 0x1800CFCD0 (UTF7ToUnicode.c)
 */

int __stdcall MultiByteToWideChar(
        UINT CodePage,
        DWORD dwFlags,
        LPCCH lpMultiByteStr,
        int cbMultiByte,
        LPWSTR lpWideCharStr,
        int cchWideChar)
{
  int v6; // r12d
  const CHAR *v8; // r8
  __int64 v9; // r14
  unsigned __int64 UTF8StringByteCount; // rsi
  UINT v12; // edi
  _QWORD *v13; // r13
  __int64 (__fastcall *v14)(_QWORD, _QWORD, LPCCH, _QWORD, const CHAR *, int, _QWORD); // rax
  const CHAR *v16; // r11
  DWORD v17; // eax
  __int64 v18; // rsi
  _WORD *v19; // rdx
  DWORD v20; // r15d
  __int16 v21; // cx
  unsigned __int64 v22; // r14
  char *v23; // rdi
  int v24; // edx
  __int64 v25; // rax
  __int64 v26; // rcx
  LPCCH v27; // rax
  DWORD v28; // ecx
  UINT v29; // edi
  WCHAR *v30; // rcx
  NTSTATUS v31; // ebx
  ULONG v32; // ecx
  int v33; // edx
  __int16 v34; // cx
  __int64 v35; // r8
  __int64 v36; // rcx
  LPCCH v37; // rax
  DWORD v38; // ecx
  __int64 v39; // rax
  __int16 v40; // cx
  __int64 v41; // rax
  int inserted; // eax
  unsigned __int64 v43; // rdi
  __int64 v44; // r9
  unsigned __int16 v45; // r8
  unsigned __int16 v46; // cx
  __int64 v47; // rax
  LPCCH v48; // r11
  __int64 v49; // r8
  unsigned __int16 v50; // dx
  __int16 v51; // cx
  int v52; // eax
  unsigned __int8 v53; // cl
  __int64 v54; // rdx
  unsigned __int16 v55; // r9
  int v56; // r8d
  unsigned __int8 v57; // cl
  __int16 v58; // ax
  __int64 v59; // rdx
  unsigned __int16 v60; // r9
  LPCCH v61; // r8
  __int16 v62; // ax
  __int64 v63; // rdx
  __int64 v64; // rax
  UINT MacCodePage; // eax
  __int16 v66; // ax
  unsigned __int64 v67; // rdi
  int v68; // eax
  int v69; // eax
  int v70; // eax
  int WCDecomposedSBErr; // eax
  int WCDecomposedMBErr; // eax
  int WCDecomposedMB; // eax
  unsigned __int16 v74; // cx
  __int64 v75; // rdx
  int v76; // [rsp+40h] [rbp-39h] BYREF
  const CHAR *v77; // [rsp+48h] [rbp-31h] BYREF
  LPWSTR v78; // [rsp+50h] [rbp-29h]
  ULONG UnicodeStringActualByteCount; // [rsp+58h] [rbp-21h] BYREF
  _QWORD *v80; // [rsp+60h] [rbp-19h]
  _WORD v81[6]; // [rsp+68h] [rbp-11h] BYREF
  _BYTE v82[4]; // [rsp+74h] [rbp-5h] BYREF

  v6 = cchWideChar;
  v8 = (const CHAR *)lpWideCharStr;
  v9 = 0LL;
  v78 = lpWideCharStr;
  LODWORD(UTF8StringByteCount) = cbMultiByte;
  v12 = CodePage;
  if ( CodePage <= 0x4AF || CodePage - 1202 <= 0x2A2D || CodePage - 12002 <= 0xBB7D )
  {
    if ( CodePage != 3 )
      goto LABEL_6;
    if ( gAnsiCodePage == 65001 )
    {
      v12 = 65001;
LABEL_8:
      v13 = (_QWORD *)gpACPHashN;
LABEL_9:
      v8 = (const CHAR *)v78;
      goto LABEL_10;
    }
    LODWORD(v77) = NtCurrentTeb()->CurrentLocale;
    v41 = NlsValidateLocale(&v77, 0LL);
    if ( v41 )
    {
      v12 = *(unsigned __int16 *)(*(_QWORD *)(v41 + 32) + 110LL);
      if ( v12 > 3 )
      {
LABEL_6:
        if ( !v12 )
        {
          v12 = gAnsiCodePage;
          v13 = (_QWORD *)gpACPHashN;
          goto LABEL_9;
        }
        goto LABEL_7;
      }
      v12 = 65001;
    }
LABEL_7:
    if ( v12 != gAnsiCodePage )
    {
      if ( v12 == 1 )
      {
        v12 = gOemCodePage;
        v13 = (_QWORD *)gpOEMCPHashN;
      }
      else if ( v12 == gOemCodePage )
      {
        v13 = (_QWORD *)gpOEMCPHashN;
      }
      else if ( v12 == 42 )
      {
        v13 = 0LL;
      }
      else if ( v12 == 2 )
      {
        MacCodePage = GetMacCodePage();
        v13 = (_QWORD *)gpMACCPHashN;
        v12 = MacCodePage;
      }
      else if ( (unsigned int)GetCPHashNode(v12) )
      {
        v13 = 0LL;
      }
      else
      {
        v13 = v80;
      }
      goto LABEL_9;
    }
    goto LABEL_8;
  }
  v13 = v80;
LABEL_10:
  if ( v12 >= 0xEA60 || v12 - 12000 <= 1 || v12 - 1200 <= 1 )
  {
    if ( v12 - 65000 <= 1
      && (_DWORD)UTF8StringByteCount
      && cchWideChar >= 0
      && lpMultiByteStr
      && (!cchWideChar || v8 && lpMultiByteStr != v8) )
    {
      if ( v12 == 65001 )
      {
        dwFlags &= 0xFFFFFFF8;
        if ( (dwFlags & 0xFFFFFFF7) != 0 )
        {
          v28 = 1004;
          goto LABEL_51;
        }
      }
      else if ( dwFlags )
      {
        v28 = 1004;
        goto LABEL_51;
      }
      if ( (int)UTF8StringByteCount > -1 )
        goto LABEL_53;
      v26 = 0x7FFFFFFFLL;
      v27 = lpMultiByteStr;
      while ( *v27 )
      {
        ++v27;
        if ( !--v26 )
          goto LABEL_50;
      }
      UTF8StringByteCount = 0x7FFFFFFF - v26 + 1;
      if ( UTF8StringByteCount <= 0x7FFFFFFF )
      {
LABEL_53:
        v29 = v12 - 65000;
        if ( !v29 )
        {
          LODWORD(v9) = UTF7ToUnicode(lpMultiByteStr, (unsigned int)UTF8StringByteCount, v8, (unsigned int)cchWideChar);
          return v9;
        }
        if ( v29 != 1 )
          return v9;
        UnicodeStringActualByteCount = 0;
        v30 = 0LL;
        if ( cchWideChar )
          v30 = (WCHAR *)v8;
        v31 = RtlUTF8ToUnicodeN(
                v30,
                2 * cchWideChar,
                &UnicodeStringActualByteCount,
                lpMultiByteStr,
                UTF8StringByteCount);
        if ( v31 < 0 )
        {
          v28 = 87;
          if ( v31 == -1073741789 )
            v28 = 122;
          goto LABEL_51;
        }
        v32 = UnicodeStringActualByteCount;
        if ( !UnicodeStringActualByteCount )
        {
          SetLastError_0(0);
          v32 = UnicodeStringActualByteCount;
        }
        if ( v31 == 263 && (dwFlags & 8) != 0 )
        {
          SetLastError_0(0x459u);
          return v9;
        }
        if ( v32 <= 0x7FFFFFFF )
        {
          LODWORD(v9) = v32 >> 1;
          return v9;
        }
      }
    }
LABEL_50:
    v28 = 87;
LABEL_51:
    SetLastError_0(v28);
    return v9;
  }
  if ( !(_DWORD)UTF8StringByteCount
    || cchWideChar < 0
    || !lpMultiByteStr
    || cchWideChar && (!v8 || lpMultiByteStr == v8) )
  {
    goto LABEL_81;
  }
  if ( (int)UTF8StringByteCount <= -1 )
  {
    v36 = 0x7FFFFFFFLL;
    v37 = lpMultiByteStr;
    while ( *v37 )
    {
      ++v37;
      if ( !--v36 )
        goto LABEL_81;
    }
    UTF8StringByteCount = 0x7FFFFFFF - v36 + 1;
    if ( UTF8StringByteCount > 0x7FFFFFFF )
      goto LABEL_81;
  }
  if ( v13 )
  {
    v14 = (__int64 (__fastcall *)(_QWORD, _QWORD, LPCCH, _QWORD, const CHAR *, int, _QWORD))v13[1];
    if ( !v14 )
    {
      if ( (dwFlags & 0xFFFFFFF0) != 0 || (dwFlags & 3) == 3 )
        goto LABEL_24;
      v16 = &lpMultiByteStr[(int)UTF8StringByteCount];
      v17 = dwFlags & 2;
      v77 = v16;
      if ( (dwFlags & 4) == 0 || (v18 = v13[4]) == 0 )
        v18 = v13[3];
      v19 = (_WORD *)v13[2];
      v20 = dwFlags & 8;
      v21 = v19[1];
      if ( cchWideChar )
      {
        v22 = (unsigned __int64)&v8[2 * cchWideChar];
        v23 = (char *)v8;
        if ( v21 == 1 )
        {
          if ( !v17 )
          {
            if ( !v20 )
            {
              if ( cchWideChar >= (__int64)((int)v16 - (int)lpMultiByteStr) )
                v6 = (_DWORD)v16 - (_DWORD)lpMultiByteStr;
              v24 = v6;
              for ( LODWORD(v9) = v6; v24 > 0; *((_WORD *)v23 - 1) = *(_WORD *)(v18 + 2 * v25) )
              {
                v25 = *(unsigned __int8 *)lpMultiByteStr;
                v23 += 2;
                ++lpMultiByteStr;
                --v24;
              }
              goto LABEL_35;
            }
            v9 = (int)v16 - (int)lpMultiByteStr;
            if ( cchWideChar < v9 )
              LODWORD(v9) = cchWideChar;
            v33 = v9;
            if ( (int)v9 <= 0 )
            {
LABEL_35:
              if ( lpMultiByteStr >= v16 )
                return v9;
              goto LABEL_95;
            }
            while ( 1 )
            {
              v34 = *(_WORD *)(v18 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
              *(_WORD *)v23 = v34;
              v35 = v13[2];
              if ( v34 == *(_WORD *)(v35 + 6) && *(unsigned __int8 *)lpMultiByteStr != *(_WORD *)(v35 + 10) )
                goto LABEL_165;
              if ( (unsigned __int16)(v34 + 0x2000) <= 0x18FFu )
                goto LABEL_165;
              ++lpMultiByteStr;
              v23 += 2;
              if ( --v33 <= 0 )
                goto LABEL_35;
            }
          }
          if ( v20 )
          {
            if ( lpMultiByteStr >= v16 )
              goto LABEL_101;
            do
            {
              if ( (unsigned __int64)v23 >= v22 )
                break;
              WCDecomposedSBErr = GetWCDecomposedSBErr((_DWORD)v13, v18, (_DWORD)lpMultiByteStr, (_DWORD)v23, v22);
              if ( !WCDecomposedSBErr )
                return 0;
              v16 = v77;
              ++lpMultiByteStr;
              v23 += 2 * WCDecomposedSBErr;
            }
            while ( lpMultiByteStr < v77 );
          }
          else
          {
            if ( lpMultiByteStr >= v16 )
            {
LABEL_101:
              LODWORD(v9) = (v23 - v8) >> 1;
              goto LABEL_35;
            }
            do
            {
              if ( (unsigned __int64)v23 >= v22 )
                break;
              *(_WORD *)v23 = *(_WORD *)(v18 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
              inserted = InsertLegacyDecomposedCharacter(v23, v22);
              v16 = v77;
              ++lpMultiByteStr;
              v23 += 2 * inserted;
            }
            while ( lpMultiByteStr < v77 );
          }
        }
        else if ( v17 )
        {
          if ( v20 )
          {
            if ( lpMultiByteStr >= v16 )
              goto LABEL_101;
            do
            {
              if ( (unsigned __int64)v23 >= v22 )
                break;
              WCDecomposedMBErr = GetWCDecomposedMBErr(
                                    (_DWORD)v13,
                                    v18,
                                    (_DWORD)lpMultiByteStr,
                                    (_DWORD)v16,
                                    (__int64)v23,
                                    v22,
                                    (__int64)&v76);
              if ( !WCDecomposedMBErr )
                return 0;
              v16 = v77;
              lpMultiByteStr += v76;
              v23 += 2 * WCDecomposedMBErr;
            }
            while ( lpMultiByteStr < v77 );
          }
          else
          {
            if ( lpMultiByteStr >= v16 )
              goto LABEL_101;
            do
            {
              if ( (unsigned __int64)v23 >= v22 )
                break;
              WCDecomposedMB = GetWCDecomposedMB(
                                 (_DWORD)v13,
                                 v18,
                                 (_DWORD)lpMultiByteStr,
                                 (_DWORD)v16,
                                 (__int64)v23,
                                 v22,
                                 (__int64)&v76);
              v16 = v77;
              lpMultiByteStr += v76;
              v23 += 2 * WCDecomposedMB;
            }
            while ( lpMultiByteStr < v77 );
          }
        }
        else if ( v20 )
        {
          if ( lpMultiByteStr >= v16 )
            goto LABEL_101;
          while ( (unsigned __int64)v23 < v22 )
          {
            v59 = v13[6];
            if ( v59 && (v60 = *(_WORD *)(v59 + 2LL * *(unsigned __int8 *)lpMultiByteStr)) != 0 )
            {
              v61 = lpMultiByteStr + 1;
              if ( lpMultiByteStr + 1 == v16 )
                goto LABEL_165;
              if ( !*v61 )
                goto LABEL_165;
              v62 = *(_WORD *)(v59 + 2 * (v60 + (unsigned __int64)*(unsigned __int8 *)v61));
              *(_WORD *)v23 = v62;
              v63 = v13[2];
              if ( v62 == *(_WORD *)(v63 + 6) && _byteswap_ushort(*(_WORD *)lpMultiByteStr) != *(_WORD *)(v63 + 10) )
                goto LABEL_165;
              v64 = 2LL;
            }
            else
            {
              v74 = *(_WORD *)(v18 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
              *(_WORD *)v23 = v74;
              v75 = v13[2];
              if ( v74 == *(_WORD *)(v75 + 6) && *(unsigned __int8 *)lpMultiByteStr != *(_WORD *)(v75 + 10) )
                goto LABEL_165;
              v64 = 1LL;
              if ( v74 >= 0xE000u && v74 <= 0xF8FFu )
                goto LABEL_165;
            }
            lpMultiByteStr += v64;
            v23 += 2;
            if ( lpMultiByteStr >= v16 )
              break;
          }
        }
        else
        {
          if ( lpMultiByteStr >= v16 )
            goto LABEL_101;
          do
          {
            if ( (unsigned __int64)v23 >= v22 )
              break;
            v54 = v13[6];
            if ( v54 && (v55 = *(_WORD *)(v54 + 2LL * *(unsigned __int8 *)lpMultiByteStr)) != 0 )
            {
              if ( lpMultiByteStr + 1 == v16 || (v57 = lpMultiByteStr[1]) == 0 )
              {
                v56 = 1;
                v58 = *(_WORD *)(v13[2] + 6LL);
              }
              else
              {
                v56 = 2;
                v58 = *(_WORD *)(v54 + 2 * (v55 + (unsigned __int64)v57));
              }
              *(_WORD *)v23 = v58;
            }
            else
            {
              v56 = 1;
              *(_WORD *)v23 = *(_WORD *)(v18 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
            }
            v23 += 2;
            lpMultiByteStr += v56;
          }
          while ( lpMultiByteStr < v16 );
        }
        v8 = (const CHAR *)v78;
        goto LABEL_101;
      }
      if ( v21 == 1 )
      {
        if ( !v17 )
        {
          if ( !v20 )
          {
            LODWORD(v9) = (_DWORD)v16 - (_DWORD)lpMultiByteStr;
            return v9;
          }
          LODWORD(v9) = (_DWORD)v16 - (_DWORD)lpMultiByteStr;
          if ( lpMultiByteStr >= v16 )
            return v9;
          while ( 1 )
          {
            v39 = *(unsigned __int8 *)lpMultiByteStr;
            v40 = *(_WORD *)(v18 + 2 * v39);
            v81[0] = v40;
            if ( v40 == v19[3] && (_WORD)v39 != v19[5] )
              break;
            if ( (unsigned __int16)(v40 + 0x2000) <= 0x18FFu )
              break;
            if ( ++lpMultiByteStr >= v16 )
              return v9;
          }
LABEL_165:
          SetLastError_0(0x459u);
          return 0;
        }
        if ( v20 )
        {
          if ( lpMultiByteStr < v16 )
          {
            v67 = (unsigned __int64)v77;
            while ( 1 )
            {
              v68 = GetWCDecomposedSBErr((_DWORD)v13, v18, (_DWORD)lpMultiByteStr, (unsigned int)v81, (__int64)v82);
              if ( !v68 )
                break;
              ++lpMultiByteStr;
              LODWORD(v9) = v68 + v9;
              if ( (unsigned __int64)lpMultiByteStr >= v67 )
                return v9;
            }
            return 0;
          }
        }
        else if ( lpMultiByteStr < v16 )
        {
          v43 = (unsigned __int64)v77;
          do
          {
            v81[0] = *(_WORD *)(v18 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
            LODWORD(v9) = InsertLegacyDecomposedCharacter(v81, v82) + v9;
            ++lpMultiByteStr;
          }
          while ( (unsigned __int64)lpMultiByteStr < v43 );
        }
        return v9;
      }
      if ( v17 )
      {
        if ( v20 )
        {
          if ( lpMultiByteStr < v16 )
          {
            while ( 1 )
            {
              v69 = GetWCDecomposedMBErr(
                      (_DWORD)v13,
                      v18,
                      (_DWORD)lpMultiByteStr,
                      (_DWORD)v16,
                      (__int64)v81,
                      (__int64)v82,
                      (__int64)&v76);
              if ( !v69 )
                break;
              LODWORD(v9) = v69 + v9;
              LODWORD(v16) = (_DWORD)v77;
              lpMultiByteStr += v76;
              if ( lpMultiByteStr >= v77 )
                return v9;
            }
            return 0;
          }
        }
        else if ( lpMultiByteStr < v16 )
        {
          do
          {
            v70 = GetWCDecomposedMB(
                    (_DWORD)v13,
                    v18,
                    (_DWORD)lpMultiByteStr,
                    (_DWORD)v16,
                    (__int64)v81,
                    (__int64)v82,
                    (__int64)&v76);
            LODWORD(v16) = (_DWORD)v77;
            LODWORD(v9) = v70 + v9;
            lpMultiByteStr += v76;
          }
          while ( lpMultiByteStr < v77 );
        }
        return v9;
      }
      if ( v20 )
      {
        if ( lpMultiByteStr < v16 )
        {
          v44 = v13[6];
          while ( 1 )
          {
            if ( v44 && (v45 = *(_WORD *)(v44 + 2LL * *(unsigned __int8 *)lpMultiByteStr)) != 0 )
            {
              v48 = lpMultiByteStr + 1;
              if ( lpMultiByteStr + 1 == v77 )
                goto LABEL_165;
              if ( !*v48 )
                goto LABEL_165;
              v81[0] = *(_WORD *)(v44 + 2 * (v45 + (unsigned __int64)*(unsigned __int8 *)v48));
              if ( v81[0] == v19[3] && _byteswap_ushort(*(_WORD *)lpMultiByteStr) != v19[5] )
                goto LABEL_165;
              v16 = v77;
              v47 = 2LL;
            }
            else
            {
              v46 = *(_WORD *)(v18 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
              v81[0] = v46;
              if ( v46 == v19[3] && *(unsigned __int8 *)lpMultiByteStr != v19[5] )
                goto LABEL_165;
              v47 = 1LL;
              if ( v46 >= 0xE000u && v46 <= 0xF8FFu )
                goto LABEL_165;
            }
            lpMultiByteStr += v47;
            LODWORD(v9) = v9 + 1;
            if ( lpMultiByteStr >= v16 )
              return v9;
          }
        }
        return v9;
      }
      if ( lpMultiByteStr >= v16 )
        return v9;
      v49 = v13[6];
      while ( 1 )
      {
        if ( v49 && (v50 = *(_WORD *)(v49 + 2LL * *(unsigned __int8 *)lpMultiByteStr)) != 0 )
        {
          if ( lpMultiByteStr + 1 != v16 )
          {
            v53 = lpMultiByteStr[1];
            if ( v53 )
            {
              v81[0] = *(_WORD *)(v49 + 2 * (v50 + (unsigned __int64)v53));
              v52 = 2;
              goto LABEL_135;
            }
          }
          v51 = *(_WORD *)(v13[2] + 6LL);
        }
        else
        {
          v51 = *(_WORD *)(v18 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
        }
        v52 = 1;
        v81[0] = v51;
LABEL_135:
        LODWORD(v9) = v9 + 1;
        lpMultiByteStr += v52;
        if ( lpMultiByteStr >= v16 )
          return v9;
      }
    }
    if ( (dwFlags & 0xFFFFFFF7) != 0 )
    {
LABEL_24:
      SetLastError_0(0x3ECu);
      return 0;
    }
    return v14(v12, dwFlags | 0x40000000, lpMultiByteStr, (unsigned int)UTF8StringByteCount, v8, cchWideChar, 0LL);
  }
  else
  {
    if ( v12 != 42 )
    {
LABEL_81:
      v38 = 87;
LABEL_82:
      SetLastError_0(v38);
      return 0;
    }
    if ( dwFlags )
    {
      v38 = 1004;
      goto LABEL_82;
    }
    if ( cchWideChar )
    {
      if ( cchWideChar < (int)UTF8StringByteCount )
      {
LABEL_95:
        SetLastError_0(0x7Au);
        return 0;
      }
      if ( (int)UTF8StringByteCount > 0 )
      {
        do
        {
          LOBYTE(v66) = lpMultiByteStr[v9];
          if ( (unsigned __int8)v66 >= 0x20u )
            v66 = (unsigned __int8)v66 | 0xF000;
          else
            v66 = (char)v66;
          *(_WORD *)&v8[2 * v9++] = v66;
        }
        while ( v9 < (int)UTF8StringByteCount );
      }
    }
    return UTF8StringByteCount;
  }
}
