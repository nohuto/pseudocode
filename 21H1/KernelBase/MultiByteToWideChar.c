/*
 * XREFs of MultiByteToWideChar @ 0x18001DF80
 * Callers:
 *     InternetTimeFromSystemTimeW @ 0x180003840 (InternetTimeFromSystemTimeW.c)
 *     CompareStringA @ 0x18001D2B0 (CompareStringA.c)
 *     SHRegOpenUSKeyA @ 0x180049A10 (SHRegOpenUSKeyA.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x18004B1A0 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     K32GetDeviceDriverBaseNameW @ 0x1800638F0 (K32GetDeviceDriverBaseNameW.c)
 *     UnicodeFromAnsi @ 0x1800C5C64 (UnicodeFromAnsi.c)
 *     IsCharSpaceA @ 0x1800C5E50 (IsCharSpaceA.c)
 *     SHRegCreateUSKeyA @ 0x1800C6D60 (SHRegCreateUSKeyA.c)
 *     SHRegDeleteEmptyUSKeyA @ 0x1800C6E00 (SHRegDeleteEmptyUSKeyA.c)
 *     SHRegDeleteUSValueA @ 0x1800C6EB0 (SHRegDeleteUSValueA.c)
 *     SHRegGetBoolUSValueA @ 0x1800C6F50 (SHRegGetBoolUSValueA.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800C7AF4 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     NlsAnsiToUnicode @ 0x1800C9B18 (NlsAnsiToUnicode.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x1800D96C0 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 *     K32GetDeviceDriverFileNameW @ 0x1800DE6E0 (K32GetDeviceDriverFileNameW.c)
 * Callees:
 *     SetLastError_0 @ 0x18001AA20 (SetLastError_0.c)
 *     NlsValidateLocale @ 0x180022B60 (NlsValidateLocale.c)
 *     GetCPHashNode @ 0x1800440D0 (GetCPHashNode.c)
 *     InsertLegacyDecomposedCharacter @ 0x18004C680 (InsertLegacyDecomposedCharacter.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180091FD0 (_guard_dispatch_icall_nop.c)
 *     GetMacCodePage @ 0x1800D18B8 (GetMacCodePage.c)
 *     GetWCDecomposedMB @ 0x1800D1A30 (GetWCDecomposedMB.c)
 *     GetWCDecomposedMBErr @ 0x1800D1AC4 (GetWCDecomposedMBErr.c)
 *     GetWCDecomposedSBErr @ 0x1800D1BC0 (GetWCDecomposedSBErr.c)
 *     UTF7ToUnicode @ 0x1800D6918 (UTF7ToUnicode.c)
 */

int __stdcall MultiByteToWideChar(
        UINT CodePage,
        DWORD dwFlags,
        LPCCH lpMultiByteStr,
        int cbMultiByte,
        LPWSTR lpWideCharStr,
        int cchWideChar)
{
  int v6; // r13d
  const CHAR *v8; // r8
  __int64 v9; // r14
  unsigned __int64 UTF8StringByteCount; // rsi
  UINT v12; // edi
  _QWORD *v13; // r15
  __int64 v14; // rcx
  LPCCH v15; // rax
  DWORD v16; // ecx
  UINT v17; // edi
  WCHAR *v18; // rcx
  NTSTATUS v19; // ebx
  ULONG v20; // ecx
  __int64 (__fastcall *v22)(_QWORD, _QWORD, LPCCH, _QWORD, const CHAR *, int, _QWORD); // rax
  const CHAR *v23; // r11
  DWORD v24; // eax
  __int64 v25; // rsi
  _WORD *v26; // rdx
  DWORD v27; // r12d
  __int16 v28; // cx
  unsigned __int64 v29; // r14
  char *v30; // rdi
  int v31; // ecx
  int v32; // edx
  __int64 v33; // rax
  __int64 v34; // rax
  __int16 v35; // cx
  int v36; // edx
  __int16 v37; // cx
  __int64 v38; // r8
  __int64 v39; // rcx
  LPCCH v40; // rax
  DWORD v41; // ecx
  __int64 v42; // rax
  int inserted; // eax
  unsigned __int64 v44; // rdi
  __int64 v45; // r9
  __int64 v46; // r8
  unsigned __int16 v47; // cx
  __int64 v48; // rax
  __int64 v49; // rax
  __int64 v50; // rdx
  __int64 v51; // r9
  int v52; // r8d
  __int64 v53; // rcx
  __int16 v54; // ax
  __int64 v55; // r8
  __int64 v56; // rdx
  __int16 v57; // cx
  int v58; // eax
  __int64 v59; // rcx
  __int64 v60; // rdx
  __int64 v61; // r9
  __int64 v62; // rax
  __int16 v63; // ax
  __int64 v64; // rdx
  __int64 v65; // rax
  UINT MacCodePage; // eax
  __int16 v67; // ax
  unsigned __int64 v68; // rdi
  int v69; // eax
  int v70; // eax
  int v71; // eax
  int WCDecomposedSBErr; // eax
  int WCDecomposedMBErr; // eax
  int WCDecomposedMB; // eax
  unsigned __int16 v75; // cx
  __int64 v76; // rdx
  int v77; // [rsp+40h] [rbp-39h] BYREF
  const CHAR *v78; // [rsp+48h] [rbp-31h] BYREF
  LPWSTR v79; // [rsp+50h] [rbp-29h]
  ULONG UnicodeStringActualByteCount; // [rsp+58h] [rbp-21h] BYREF
  _QWORD *v81; // [rsp+60h] [rbp-19h]
  _WORD v82[6]; // [rsp+68h] [rbp-11h] BYREF
  _BYTE v83[4]; // [rsp+74h] [rbp-5h] BYREF

  v6 = cchWideChar;
  v8 = (const CHAR *)lpWideCharStr;
  v9 = 0LL;
  v79 = lpWideCharStr;
  LODWORD(UTF8StringByteCount) = cbMultiByte;
  v12 = CodePage;
  if ( CodePage <= 0x4AF || CodePage - 12002 <= 0xBB7D || CodePage - 1202 <= 0x2A2D )
  {
    if ( CodePage == 3 )
    {
      if ( gAnsiCodePage == 65001 )
      {
        v12 = 65001;
        goto LABEL_50;
      }
      LODWORD(v78) = NtCurrentTeb()->CurrentLocale;
      v42 = NlsValidateLocale(&v78, 0LL);
      if ( !v42 )
      {
LABEL_49:
        if ( v12 != gAnsiCodePage )
        {
          if ( v12 == 1 )
          {
            v12 = gOemCodePage;
            v13 = (_QWORD *)gpOEMCPHashN;
            v8 = (const CHAR *)v79;
            goto LABEL_5;
          }
          if ( v12 == gOemCodePage )
          {
            v13 = (_QWORD *)gpOEMCPHashN;
            v8 = (const CHAR *)v79;
            goto LABEL_5;
          }
          if ( v12 == 42 )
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
            v13 = v81;
          }
          goto LABEL_51;
        }
LABEL_50:
        v13 = (_QWORD *)gpACPHashN;
LABEL_51:
        v8 = (const CHAR *)v79;
        goto LABEL_5;
      }
      v12 = *(unsigned __int16 *)(*(_QWORD *)(v42 + 32) + 110LL);
      if ( v12 <= 3 )
      {
        v12 = 65001;
        goto LABEL_49;
      }
    }
    if ( !v12 )
    {
      v12 = gAnsiCodePage;
      v13 = (_QWORD *)gpACPHashN;
      v8 = (const CHAR *)v79;
      goto LABEL_5;
    }
    goto LABEL_49;
  }
  v13 = v81;
LABEL_5:
  if ( v12 >= 0xEA60 || v12 - 1200 <= 1 || v12 - 12000 <= 1 )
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
          v16 = 1004;
          goto LABEL_20;
        }
      }
      else if ( dwFlags )
      {
        v16 = 1004;
        goto LABEL_20;
      }
      if ( (int)UTF8StringByteCount > -1 )
        goto LABEL_22;
      v14 = 0x7FFFFFFFLL;
      v15 = lpMultiByteStr;
      while ( *v15 )
      {
        ++v15;
        if ( !--v14 )
          goto LABEL_19;
      }
      UTF8StringByteCount = 0x7FFFFFFF - v14 + 1;
      if ( UTF8StringByteCount <= 0x7FFFFFFF )
      {
LABEL_22:
        v17 = v12 - 65000;
        if ( !v17 )
        {
          LODWORD(v9) = UTF7ToUnicode(lpMultiByteStr, (unsigned int)UTF8StringByteCount, v8, (unsigned int)cchWideChar);
          return v9;
        }
        if ( v17 != 1 )
          return v9;
        UnicodeStringActualByteCount = 0;
        v18 = 0LL;
        if ( cchWideChar )
          v18 = (WCHAR *)v8;
        v19 = RtlUTF8ToUnicodeN(
                v18,
                2 * cchWideChar,
                &UnicodeStringActualByteCount,
                lpMultiByteStr,
                UTF8StringByteCount);
        if ( v19 < 0 )
        {
          v16 = 87;
          if ( v19 == -1073741789 )
            v16 = 122;
          goto LABEL_20;
        }
        v20 = UnicodeStringActualByteCount;
        if ( !UnicodeStringActualByteCount )
        {
          SetLastError_0(0);
          v20 = UnicodeStringActualByteCount;
        }
        if ( v19 == 263 && (dwFlags & 8) != 0 )
        {
          SetLastError_0(0x459u);
          return v9;
        }
        if ( v20 <= 0x7FFFFFFF )
        {
          LODWORD(v9) = v20 >> 1;
          return v9;
        }
      }
    }
LABEL_19:
    v16 = 87;
LABEL_20:
    SetLastError_0(v16);
    return v9;
  }
  if ( !(_DWORD)UTF8StringByteCount
    || cchWideChar < 0
    || !lpMultiByteStr
    || cchWideChar && (!v8 || lpMultiByteStr == v8) )
  {
    goto LABEL_86;
  }
  if ( (int)UTF8StringByteCount <= -1 )
  {
    v39 = 0x7FFFFFFFLL;
    v40 = lpMultiByteStr;
    while ( *v40 )
    {
      ++v40;
      if ( !--v39 )
        goto LABEL_86;
    }
    UTF8StringByteCount = 0x7FFFFFFF - v39 + 1;
    if ( UTF8StringByteCount > 0x7FFFFFFF )
      goto LABEL_86;
  }
  if ( v13 )
  {
    v22 = (__int64 (__fastcall *)(_QWORD, _QWORD, LPCCH, _QWORD, const CHAR *, int, _QWORD))v13[1];
    if ( !v22 )
    {
      if ( (dwFlags & 0xFFFFFFF0) != 0 || (dwFlags & 3) == 3 )
        goto LABEL_46;
      v23 = &lpMultiByteStr[(int)UTF8StringByteCount];
      v24 = dwFlags & 2;
      v78 = v23;
      if ( (dwFlags & 4) == 0 || (v25 = v13[4]) == 0 )
        v25 = v13[3];
      v26 = (_WORD *)v13[2];
      v27 = dwFlags & 8;
      v28 = v26[1];
      if ( cchWideChar )
      {
        v29 = (unsigned __int64)&v8[2 * cchWideChar];
        v30 = (char *)v8;
        if ( v28 == 1 )
        {
          if ( !v24 )
          {
            v31 = (_DWORD)v23 - (_DWORD)lpMultiByteStr;
            if ( !v27 )
            {
              if ( cchWideChar >= (__int64)v31 )
                v6 = (_DWORD)v23 - (_DWORD)lpMultiByteStr;
              v32 = v6;
              for ( LODWORD(v9) = v6; v32 > 0; *((_WORD *)v30 - 1) = *(_WORD *)(v25 + 2 * v33) )
              {
                v33 = *(unsigned __int8 *)lpMultiByteStr;
                v30 += 2;
                ++lpMultiByteStr;
                --v32;
              }
              goto LABEL_62;
            }
            LODWORD(v9) = (_DWORD)v23 - (_DWORD)lpMultiByteStr;
            if ( cchWideChar < (__int64)v31 )
              LODWORD(v9) = cchWideChar;
            v36 = v9;
            if ( (int)v9 <= 0 )
            {
LABEL_62:
              if ( lpMultiByteStr < v23 )
              {
LABEL_63:
                SetLastError_0(0x7Au);
                return 0;
              }
              return v9;
            }
            while ( 1 )
            {
              v37 = *(_WORD *)(v25 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
              *(_WORD *)v30 = v37;
              v38 = v13[2];
              if ( v37 == *(_WORD *)(v38 + 6) && *(unsigned __int8 *)lpMultiByteStr != *(_WORD *)(v38 + 10) )
                goto LABEL_164;
              if ( (unsigned __int16)(v37 + 0x2000) <= 0x18FFu )
                goto LABEL_164;
              ++lpMultiByteStr;
              v30 += 2;
              if ( --v36 <= 0 )
                goto LABEL_62;
            }
          }
          if ( v27 )
          {
            if ( lpMultiByteStr >= v23 )
              goto LABEL_100;
            do
            {
              if ( (unsigned __int64)v30 >= v29 )
                break;
              WCDecomposedSBErr = GetWCDecomposedSBErr((_DWORD)v13, v25, (_DWORD)lpMultiByteStr, (_DWORD)v30, v29);
              if ( !WCDecomposedSBErr )
                return 0;
              v23 = v78;
              ++lpMultiByteStr;
              v30 += 2 * WCDecomposedSBErr;
            }
            while ( lpMultiByteStr < v78 );
          }
          else
          {
            if ( lpMultiByteStr >= v23 )
            {
LABEL_100:
              LODWORD(v9) = (v30 - v8) >> 1;
              goto LABEL_62;
            }
            do
            {
              if ( (unsigned __int64)v30 >= v29 )
                break;
              *(_WORD *)v30 = *(_WORD *)(v25 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
              inserted = InsertLegacyDecomposedCharacter(v30, v29);
              v23 = v78;
              ++lpMultiByteStr;
              v30 += 2 * inserted;
            }
            while ( lpMultiByteStr < v78 );
          }
        }
        else if ( v24 )
        {
          if ( v27 )
          {
            if ( lpMultiByteStr >= v23 )
              goto LABEL_100;
            do
            {
              if ( (unsigned __int64)v30 >= v29 )
                break;
              WCDecomposedMBErr = GetWCDecomposedMBErr(
                                    (_DWORD)v13,
                                    v25,
                                    (_DWORD)lpMultiByteStr,
                                    (_DWORD)v23,
                                    (__int64)v30,
                                    v29,
                                    (__int64)&v77);
              if ( !WCDecomposedMBErr )
                return 0;
              v23 = v78;
              lpMultiByteStr += v77;
              v30 += 2 * WCDecomposedMBErr;
            }
            while ( lpMultiByteStr < v78 );
          }
          else
          {
            if ( lpMultiByteStr >= v23 )
              goto LABEL_100;
            do
            {
              if ( (unsigned __int64)v30 >= v29 )
                break;
              WCDecomposedMB = GetWCDecomposedMB(
                                 (_DWORD)v13,
                                 v25,
                                 (_DWORD)lpMultiByteStr,
                                 (_DWORD)v23,
                                 (__int64)v30,
                                 v29,
                                 (__int64)&v77);
              v23 = v78;
              lpMultiByteStr += v77;
              v30 += 2 * WCDecomposedMB;
            }
            while ( lpMultiByteStr < v78 );
          }
        }
        else if ( v27 )
        {
          if ( lpMultiByteStr >= v23 )
            goto LABEL_100;
          while ( (unsigned __int64)v30 < v29 )
          {
            v60 = v13[6];
            if ( v60 && (v61 = *(unsigned __int16 *)(v60 + 2LL * *(unsigned __int8 *)lpMultiByteStr), (_WORD)v61) )
            {
              if ( lpMultiByteStr + 1 == v23 )
                goto LABEL_164;
              v62 = *((unsigned __int8 *)lpMultiByteStr + 1);
              if ( !(_BYTE)v62 )
                goto LABEL_164;
              v63 = *(_WORD *)(v60 + 2 * (v61 + v62));
              *(_WORD *)v30 = v63;
              v64 = v13[2];
              if ( v63 == *(_WORD *)(v64 + 6) && _byteswap_ushort(*(_WORD *)lpMultiByteStr) != *(_WORD *)(v64 + 10) )
                goto LABEL_164;
              v65 = 2LL;
            }
            else
            {
              v75 = *(_WORD *)(v25 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
              *(_WORD *)v30 = v75;
              v76 = v13[2];
              if ( v75 == *(_WORD *)(v76 + 6) && *(unsigned __int8 *)lpMultiByteStr != *(_WORD *)(v76 + 10) )
                goto LABEL_164;
              v65 = 1LL;
              if ( v75 >= 0xE000u && v75 <= 0xF8FFu )
                goto LABEL_164;
            }
            lpMultiByteStr += v65;
            v30 += 2;
            if ( lpMultiByteStr >= v23 )
              break;
          }
        }
        else
        {
          if ( lpMultiByteStr >= v23 )
            goto LABEL_100;
          do
          {
            if ( (unsigned __int64)v30 >= v29 )
              break;
            v50 = v13[6];
            if ( v50 && (v51 = *(unsigned __int16 *)(v50 + 2LL * *(unsigned __int8 *)lpMultiByteStr), (_WORD)v51) )
            {
              if ( lpMultiByteStr + 1 == v23 || (v53 = *((unsigned __int8 *)lpMultiByteStr + 1), !(_BYTE)v53) )
              {
                v52 = 1;
                v54 = *(_WORD *)(v13[2] + 6LL);
              }
              else
              {
                v52 = 2;
                v54 = *(_WORD *)(v50 + 2 * (v51 + v53));
              }
              *(_WORD *)v30 = v54;
            }
            else
            {
              v52 = 1;
              *(_WORD *)v30 = *(_WORD *)(v25 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
            }
            v30 += 2;
            lpMultiByteStr += v52;
          }
          while ( lpMultiByteStr < v23 );
        }
        v8 = (const CHAR *)v79;
        goto LABEL_100;
      }
      if ( v28 == 1 )
      {
        if ( v24 )
        {
          if ( v27 )
          {
            if ( lpMultiByteStr < v23 )
            {
              v68 = (unsigned __int64)v78;
              while ( 1 )
              {
                v69 = GetWCDecomposedSBErr((_DWORD)v13, v25, (_DWORD)lpMultiByteStr, (unsigned int)v82, (__int64)v83);
                if ( !v69 )
                  break;
                ++lpMultiByteStr;
                LODWORD(v9) = v69 + v9;
                if ( (unsigned __int64)lpMultiByteStr >= v68 )
                  return v9;
              }
              return 0;
            }
          }
          else if ( lpMultiByteStr < v23 )
          {
            v44 = (unsigned __int64)v78;
            do
            {
              v82[0] = *(_WORD *)(v25 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
              LODWORD(v9) = InsertLegacyDecomposedCharacter(v82, v83) + v9;
              ++lpMultiByteStr;
            }
            while ( (unsigned __int64)lpMultiByteStr < v44 );
          }
          return v9;
        }
        LODWORD(v9) = (_DWORD)v23 - (_DWORD)lpMultiByteStr;
        if ( !v27 || lpMultiByteStr >= v23 )
          return v9;
        while ( 1 )
        {
          v34 = *(unsigned __int8 *)lpMultiByteStr;
          v35 = *(_WORD *)(v25 + 2 * v34);
          v82[0] = v35;
          if ( v35 == v26[3] && (_WORD)v34 != v26[5] )
            break;
          if ( (unsigned __int16)(v35 + 0x2000) <= 0x18FFu )
            break;
          if ( ++lpMultiByteStr >= v23 )
            return v9;
        }
LABEL_164:
        SetLastError_0(0x459u);
        return 0;
      }
      if ( v24 )
      {
        if ( v27 )
        {
          if ( lpMultiByteStr < v23 )
          {
            while ( 1 )
            {
              v70 = GetWCDecomposedMBErr(
                      (_DWORD)v13,
                      v25,
                      (_DWORD)lpMultiByteStr,
                      (_DWORD)v23,
                      (__int64)v82,
                      (__int64)v83,
                      (__int64)&v77);
              if ( !v70 )
                break;
              LODWORD(v9) = v70 + v9;
              LODWORD(v23) = (_DWORD)v78;
              lpMultiByteStr += v77;
              if ( lpMultiByteStr >= v78 )
                return v9;
            }
            return 0;
          }
        }
        else if ( lpMultiByteStr < v23 )
        {
          do
          {
            v71 = GetWCDecomposedMB(
                    (_DWORD)v13,
                    v25,
                    (_DWORD)lpMultiByteStr,
                    (_DWORD)v23,
                    (__int64)v82,
                    (__int64)v83,
                    (__int64)&v77);
            LODWORD(v23) = (_DWORD)v78;
            LODWORD(v9) = v71 + v9;
            lpMultiByteStr += v77;
          }
          while ( lpMultiByteStr < v78 );
        }
        return v9;
      }
      if ( v27 )
      {
        if ( lpMultiByteStr < v23 )
        {
          v45 = v13[6];
          while ( 1 )
          {
            if ( v45 && (v46 = *(unsigned __int16 *)(v45 + 2LL * *(unsigned __int8 *)lpMultiByteStr), (_WORD)v46) )
            {
              if ( lpMultiByteStr + 1 == v78 )
                goto LABEL_164;
              v49 = *((unsigned __int8 *)lpMultiByteStr + 1);
              if ( !(_BYTE)v49 )
                goto LABEL_164;
              v82[0] = *(_WORD *)(v45 + 2 * (v46 + v49));
              if ( v82[0] == v26[3] && _byteswap_ushort(*(_WORD *)lpMultiByteStr) != v26[5] )
                goto LABEL_164;
              v23 = v78;
              v48 = 2LL;
            }
            else
            {
              v47 = *(_WORD *)(v25 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
              v82[0] = v47;
              if ( v47 == v26[3] && *(unsigned __int8 *)lpMultiByteStr != v26[5] )
                goto LABEL_164;
              v48 = 1LL;
              if ( v47 >= 0xE000u && v47 <= 0xF8FFu )
                goto LABEL_164;
            }
            lpMultiByteStr += v48;
            LODWORD(v9) = v9 + 1;
            if ( lpMultiByteStr >= v23 )
              return v9;
          }
        }
        return v9;
      }
      if ( lpMultiByteStr < v23 )
      {
        v55 = v13[6];
        do
        {
          if ( v55 && (v56 = *(unsigned __int16 *)(v55 + 2LL * *(unsigned __int8 *)lpMultiByteStr), (_WORD)v56) )
          {
            if ( lpMultiByteStr + 1 != v23 )
            {
              v59 = *((unsigned __int8 *)lpMultiByteStr + 1);
              if ( (_BYTE)v59 )
              {
                v82[0] = *(_WORD *)(v55 + 2 * (v56 + v59));
                v58 = 2;
                goto LABEL_147;
              }
            }
            v57 = *(_WORD *)(v13[2] + 6LL);
          }
          else
          {
            v57 = *(_WORD *)(v25 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
          }
          v58 = 1;
          v82[0] = v57;
LABEL_147:
          LODWORD(v9) = v9 + 1;
          lpMultiByteStr += v58;
        }
        while ( lpMultiByteStr < v23 );
      }
      return v9;
    }
    if ( (dwFlags & 0xFFFFFFF7) != 0 )
    {
LABEL_46:
      SetLastError_0(0x3ECu);
      return 0;
    }
    return v22(v12, dwFlags | 0x40000000, lpMultiByteStr, (unsigned int)UTF8StringByteCount, v8, cchWideChar, 0LL);
  }
  else
  {
    if ( v12 != 42 )
    {
LABEL_86:
      v41 = 87;
LABEL_87:
      SetLastError_0(v41);
      return 0;
    }
    if ( dwFlags )
    {
      v41 = 1004;
      goto LABEL_87;
    }
    if ( cchWideChar )
    {
      if ( cchWideChar < (int)UTF8StringByteCount )
        goto LABEL_63;
      if ( (int)UTF8StringByteCount > 0 )
      {
        do
        {
          v67 = (unsigned __int8)lpMultiByteStr[v9];
          if ( (unsigned __int8)v67 >= 0x20u )
            v67 |= 0xF000u;
          else
            v67 = (char)v67;
          *(_WORD *)&v8[2 * v9++] = v67;
        }
        while ( v9 < (int)UTF8StringByteCount );
      }
    }
    return UTF8StringByteCount;
  }
}
