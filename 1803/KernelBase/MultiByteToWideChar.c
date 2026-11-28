/*
 * XREFs of MultiByteToWideChar @ 0x1800129C0
 * Callers:
 *     SHRegOpenUSKeyA @ 0x180002A60 (SHRegOpenUSKeyA.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x18000BD90 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     CompareStringA @ 0x180012400 (CompareStringA.c)
 *     K32GetDeviceDriverBaseNameW @ 0x18005ECA0 (K32GetDeviceDriverBaseNameW.c)
 *     UnicodeFromAnsi @ 0x1800A8708 (UnicodeFromAnsi.c)
 *     IsCharSpaceA @ 0x1800A88E0 (IsCharSpaceA.c)
 *     SHRegCreateUSKeyA @ 0x1800A9620 (SHRegCreateUSKeyA.c)
 *     SHRegDeleteEmptyUSKeyA @ 0x1800A96B0 (SHRegDeleteEmptyUSKeyA.c)
 *     SHRegDeleteUSValueA @ 0x1800A9760 (SHRegDeleteUSValueA.c)
 *     SHRegGetBoolUSValueA @ 0x1800A9800 (SHRegGetBoolUSValueA.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800AAA68 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     InternetTimeFromSystemTimeW @ 0x1800AD190 (InternetTimeFromSystemTimeW.c)
 *     NlsAnsiToUnicode @ 0x1800AD558 (NlsAnsiToUnicode.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x1800BE408 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 *     K32GetDeviceDriverFileNameW @ 0x1800C3400 (K32GetDeviceDriverFileNameW.c)
 * Callees:
 *     NlsValidateLocale @ 0x1800118B0 (NlsValidateLocale.c)
 *     GetCPHashNode @ 0x180027E30 (GetCPHashNode.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     InsertLegacyDecomposedCharacter @ 0x180047C90 (InsertLegacyDecomposedCharacter.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 *     GetMacCodePage @ 0x1800B4CE4 (GetMacCodePage.c)
 *     GetWCDecomposedMB @ 0x1800B4E3C (GetWCDecomposedMB.c)
 *     GetWCDecomposedMBErr @ 0x1800B4EC8 (GetWCDecomposedMBErr.c)
 *     GetWCDecomposedSBErr @ 0x1800B4FB4 (GetWCDecomposedSBErr.c)
 *     UTF7ToUnicode @ 0x1800B97F0 (UTF7ToUnicode.c)
 */

// local variable allocation has failed, the output may be wrong!
int __stdcall MultiByteToWideChar(
        UINT CodePage,
        DWORD dwFlags,
        LPCCH lpMultiByteStr,
        int cbMultiByte,
        LPWSTR lpWideCharStr,
        int cchWideChar)
{
  const CHAR *v6; // r10
  __int64 v7; // r14
  int v9; // r8d
  int UTF8StringByteCount; // esi
  UINT v12; // ebx
  _QWORD *v13; // r15
  __int64 v14; // rcx
  LPCCH v15; // rax
  DWORD v16; // ecx
  UINT v17; // ebx
  WCHAR *v18; // rcx
  NTSTATUS v19; // ebx
  ULONG v20; // ecx
  __int64 (__fastcall *v22)(_QWORD, _QWORD, LPCCH, _QWORD, const CHAR *, int, _QWORD); // rax
  DWORD v23; // eax
  const CHAR *v24; // r12
  __int64 v25; // rsi
  _WORD *v26; // rdx
  DWORD v27; // r13d
  __int16 v28; // cx
  char *v29; // rbx
  unsigned __int64 v30; // r14
  int v31; // edx
  __int64 v32; // rax
  int v33; // edx
  __int16 v34; // cx
  __int64 v35; // r10
  __int64 v36; // rcx
  LPCCH v37; // rax
  DWORD v38; // ecx
  __int64 v39; // rax
  __int16 v40; // cx
  LCID *v41; // rax
  __int64 v42; // rdx
  unsigned __int16 v43; // r9
  LPCCH v44; // r8
  __int16 v45; // ax
  __int64 v46; // rdx
  __int64 v47; // rax
  __int64 v48; // rdx
  unsigned __int16 v49; // r9
  int v50; // r8d
  UINT MacCodePage; // eax
  __int16 v52; // ax
  int v53; // eax
  int v54; // eax
  __int64 v55; // r9
  unsigned __int16 v56; // r10
  LPCCH v57; // r8
  __int64 v58; // rax
  unsigned __int16 v59; // cx
  __int64 v60; // rdx
  unsigned __int16 v61; // r8
  unsigned __int8 v62; // cl
  int v63; // eax
  __int16 v64; // cx
  int WCDecomposedSBErr; // eax
  int WCDecomposedMBErr; // eax
  int WCDecomposedMB; // eax
  unsigned __int16 v68; // cx
  __int64 v69; // rdx
  unsigned __int8 v70; // cl
  __int16 v71; // ax
  int v72; // [rsp+40h] [rbp-39h] BYREF
  ULONG UnicodeStringActualByteCount; // [rsp+44h] [rbp-35h] BYREF
  LPWSTR v74; // [rsp+48h] [rbp-31h]
  LCID CurrentLocale; // [rsp+50h] [rbp-29h] BYREF
  int v76; // [rsp+54h] [rbp-25h]
  _QWORD *v77; // [rsp+58h] [rbp-21h]
  _WORD v78[6]; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v79[4]; // [rsp+6Ch] [rbp-Dh] BYREF

  v6 = (const CHAR *)lpWideCharStr;
  v7 = 0LL;
  v74 = lpWideCharStr;
  v9 = cchWideChar;
  UTF8StringByteCount = cbMultiByte;
  v76 = cchWideChar;
  v12 = CodePage;
  if ( CodePage <= 0x4AF || CodePage - 1202 <= 0x2A2D || CodePage - 12002 <= 0xBB7D )
  {
    if ( CodePage == 3 )
    {
      if ( gAnsiCodePage == 65001 )
      {
        v12 = 65001;
        goto LABEL_50;
      }
      CurrentLocale = NtCurrentTeb()->CurrentLocale;
      v41 = NlsValidateLocale(&CurrentLocale, 0LL, (unsigned int)cchWideChar, *(__int64 *)&cbMultiByte);
      if ( !v41 )
      {
LABEL_49:
        if ( v12 != gAnsiCodePage )
        {
          if ( v12 == 1 )
          {
            v12 = gOemCodePage;
            v13 = (_QWORD *)gpOEMCPHashN;
            v9 = v76;
            v6 = (const CHAR *)v74;
            goto LABEL_5;
          }
          if ( v12 == gOemCodePage )
          {
            v13 = (_QWORD *)gpOEMCPHashN;
            v9 = v76;
            v6 = (const CHAR *)v74;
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
            v13 = v77;
          }
          goto LABEL_51;
        }
LABEL_50:
        v13 = (_QWORD *)gpACPHashN;
LABEL_51:
        v9 = v76;
        v6 = (const CHAR *)v74;
        goto LABEL_5;
      }
      v12 = *(unsigned __int16 *)(*((_QWORD *)v41 + 4) + 110LL);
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
      v9 = v76;
      v6 = (const CHAR *)v74;
      goto LABEL_5;
    }
    goto LABEL_49;
  }
  v13 = v77;
LABEL_5:
  if ( v12 >= 0xEA60 || v12 - 1200 <= 1 || v12 - 12000 <= 1 )
  {
    if ( v12 - 65000 <= 1 && UTF8StringByteCount && v9 >= 0 && lpMultiByteStr && (!v9 || v6 && lpMultiByteStr != v6) )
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
      if ( UTF8StringByteCount > -1 )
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
      if ( (unsigned __int64)(0x7FFFFFFF - v14 + 1) <= 0x7FFFFFFF )
      {
LABEL_22:
        v17 = v12 - 65000;
        if ( !v17 )
        {
          LODWORD(v7) = UTF7ToUnicode(lpMultiByteStr, (unsigned int)UTF8StringByteCount, v6, (unsigned int)v9);
          return v7;
        }
        if ( v17 != 1 )
          return v7;
        UnicodeStringActualByteCount = 0;
        v18 = 0LL;
        if ( v9 )
          v18 = (WCHAR *)v6;
        v19 = RtlUTF8ToUnicodeN(v18, 2 * v9, &UnicodeStringActualByteCount, lpMultiByteStr, UTF8StringByteCount);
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
          return v7;
        }
        if ( v20 <= 0x7FFFFFFF )
        {
          LODWORD(v7) = v20 >> 1;
          return v7;
        }
      }
    }
LABEL_19:
    v16 = 87;
LABEL_20:
    SetLastError_0(v16);
    return v7;
  }
  if ( !UTF8StringByteCount || v9 < 0 || !lpMultiByteStr || v9 && (!v6 || lpMultiByteStr == v6) )
    goto LABEL_82;
  if ( UTF8StringByteCount <= -1 )
  {
    v36 = 0x7FFFFFFFLL;
    v37 = lpMultiByteStr;
    while ( *v37 )
    {
      ++v37;
      if ( !--v36 )
        goto LABEL_82;
    }
    UTF8StringByteCount = 0x7FFFFFFF - v36 + 1;
    if ( (unsigned __int64)(0x7FFFFFFF - v36 + 1) > 0x7FFFFFFF )
      goto LABEL_82;
  }
  if ( v13 )
  {
    v22 = (__int64 (__fastcall *)(_QWORD, _QWORD, LPCCH, _QWORD, const CHAR *, int, _QWORD))v13[1];
    if ( v22 )
    {
      if ( (dwFlags & 0xFFFFFFF7) != 0 )
      {
LABEL_46:
        SetLastError_0(0x3ECu);
        return 0;
      }
      return v22(v12, dwFlags | 0x40000000, lpMultiByteStr, (unsigned int)UTF8StringByteCount, v6, v9, 0LL);
    }
    if ( (dwFlags & 0xFFFFFFF0) != 0 || (dwFlags & 3) == 3 )
      goto LABEL_46;
    v23 = dwFlags & 2;
    v24 = &lpMultiByteStr[UTF8StringByteCount];
    if ( (dwFlags & 4) == 0 || (v25 = v13[4]) == 0 )
      v25 = v13[3];
    v26 = (_WORD *)v13[2];
    v27 = dwFlags & 8;
    v28 = v26[1];
    if ( v9 )
    {
      v29 = (char *)v6;
      v30 = (unsigned __int64)&v6[2 * v9];
      if ( v28 == 1 )
      {
        if ( !v23 )
        {
          if ( !v27 )
          {
            if ( v9 >= (__int64)((int)v24 - (int)lpMultiByteStr) )
              v9 = (_DWORD)v24 - (_DWORD)lpMultiByteStr;
            v31 = v9;
            for ( LODWORD(v7) = v9; v31 > 0; *((_WORD *)v29 - 1) = *(_WORD *)(v25 + 2 * v32) )
            {
              v32 = *(unsigned __int8 *)lpMultiByteStr;
              v29 += 2;
              ++lpMultiByteStr;
              --v31;
            }
            goto LABEL_62;
          }
          v7 = (int)v24 - (int)lpMultiByteStr;
          if ( v9 < v7 )
            LODWORD(v7) = v9;
          v33 = v7;
          if ( (int)v7 <= 0 )
            goto LABEL_62;
          while ( 1 )
          {
            v34 = *(_WORD *)(v25 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
            *(_WORD *)v29 = v34;
            v35 = v13[2];
            if ( v34 == *(_WORD *)(v35 + 6) && *(unsigned __int8 *)lpMultiByteStr != *(_WORD *)(v35 + 10) )
              goto LABEL_138;
            if ( (unsigned __int16)(v34 + 0x2000) <= 0x18FFu )
              goto LABEL_138;
            ++lpMultiByteStr;
            v29 += 2;
            if ( --v33 <= 0 )
              goto LABEL_62;
          }
        }
        if ( v27 )
        {
          if ( lpMultiByteStr >= v24 )
            goto LABEL_100;
          do
          {
            if ( (unsigned __int64)v29 >= v30 )
              break;
            WCDecomposedSBErr = GetWCDecomposedSBErr((_DWORD)v13, v25, (_DWORD)lpMultiByteStr, (_DWORD)v29, v30);
            if ( !WCDecomposedSBErr )
              return 0;
            ++lpMultiByteStr;
            v29 += 2 * WCDecomposedSBErr;
          }
          while ( lpMultiByteStr < v24 );
        }
        else
        {
          if ( lpMultiByteStr >= v24 )
          {
LABEL_100:
            LODWORD(v7) = (v29 - v6) >> 1;
LABEL_62:
            if ( lpMultiByteStr >= v24 )
              return v7;
            SetLastError_0(0x7Au);
            return 0;
          }
          do
          {
            if ( (unsigned __int64)v29 >= v30 )
              break;
            *(_WORD *)v29 = *(_WORD *)(v25 + 2LL * *(unsigned __int8 *)lpMultiByteStr++);
            v29 += 2 * (int)InsertLegacyDecomposedCharacter(v29, v30);
          }
          while ( lpMultiByteStr < v24 );
        }
      }
      else
      {
        if ( !v23 )
        {
          if ( v27 )
          {
            if ( lpMultiByteStr < v24 )
            {
              while ( (unsigned __int64)v29 < v30 )
              {
                v42 = v13[6];
                if ( v42 && (v43 = *(_WORD *)(v42 + 2LL * *(unsigned __int8 *)lpMultiByteStr)) != 0 )
                {
                  v44 = lpMultiByteStr + 1;
                  if ( lpMultiByteStr + 1 == v24 )
                    goto LABEL_138;
                  if ( !*v44 )
                    goto LABEL_138;
                  v45 = *(_WORD *)(v42 + 2 * (v43 + (unsigned __int64)*(unsigned __int8 *)v44));
                  *(_WORD *)v29 = v45;
                  v46 = v13[2];
                  if ( v45 == *(_WORD *)(v46 + 6) && _byteswap_ushort(*(_WORD *)lpMultiByteStr) != *(_WORD *)(v46 + 10) )
                    goto LABEL_138;
                  v47 = 2LL;
                }
                else
                {
                  v68 = *(_WORD *)(v25 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
                  *(_WORD *)v29 = v68;
                  v69 = v13[2];
                  if ( v68 == *(_WORD *)(v69 + 6) && *(unsigned __int8 *)lpMultiByteStr != *(_WORD *)(v69 + 10) )
                    goto LABEL_138;
                  v47 = 1LL;
                  if ( v68 >= 0xE000u )
                  {
                    v47 = 1LL;
                    if ( v68 <= 0xF8FFu )
                      goto LABEL_138;
                  }
                }
                lpMultiByteStr += v47;
                v29 += 2;
                if ( lpMultiByteStr >= v24 )
                  goto LABEL_100;
              }
            }
          }
          else
          {
            for ( ; lpMultiByteStr < v24; lpMultiByteStr += v50 )
            {
              if ( (unsigned __int64)v29 >= v30 )
                break;
              v48 = v13[6];
              if ( v48 && (v49 = *(_WORD *)(v48 + 2LL * *(unsigned __int8 *)lpMultiByteStr)) != 0 )
              {
                if ( lpMultiByteStr + 1 == v24 || (v70 = lpMultiByteStr[1]) == 0 )
                {
                  v50 = 1;
                  v71 = *(_WORD *)(v13[2] + 6LL);
                }
                else
                {
                  v50 = 2;
                  v71 = *(_WORD *)(v48 + 2 * (v49 + (unsigned __int64)v70));
                }
                *(_WORD *)v29 = v71;
              }
              else
              {
                v50 = 1;
                *(_WORD *)v29 = *(_WORD *)(v25 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
              }
              v29 += 2;
            }
          }
          goto LABEL_100;
        }
        if ( v27 )
        {
          if ( lpMultiByteStr >= v24 )
            goto LABEL_100;
          do
          {
            if ( (unsigned __int64)v29 >= v30 )
              break;
            WCDecomposedMBErr = GetWCDecomposedMBErr(
                                  (_DWORD)v13,
                                  v25,
                                  (_DWORD)lpMultiByteStr,
                                  (_DWORD)v24,
                                  (__int64)v29,
                                  v30,
                                  (__int64)&v72);
            if ( !WCDecomposedMBErr )
              return 0;
            lpMultiByteStr += v72;
            v29 += 2 * WCDecomposedMBErr;
          }
          while ( lpMultiByteStr < v24 );
        }
        else
        {
          if ( lpMultiByteStr >= v24 )
            goto LABEL_100;
          while ( (unsigned __int64)v29 < v30 )
          {
            WCDecomposedMB = GetWCDecomposedMB(
                               (_DWORD)v13,
                               v25,
                               (_DWORD)lpMultiByteStr,
                               (_DWORD)v24,
                               (__int64)v29,
                               v30,
                               (__int64)&v72);
            lpMultiByteStr += v72;
            v29 += 2 * WCDecomposedMB;
            if ( lpMultiByteStr >= v24 )
            {
              v6 = (const CHAR *)v74;
              goto LABEL_100;
            }
          }
        }
      }
      v6 = (const CHAR *)v74;
      goto LABEL_100;
    }
    if ( v28 == 1 )
    {
      if ( !v23 )
      {
        if ( !v27 )
          return (_DWORD)v24 - (_DWORD)lpMultiByteStr;
        LODWORD(v7) = (_DWORD)v24 - (_DWORD)lpMultiByteStr;
        if ( lpMultiByteStr < v24 )
        {
          while ( 1 )
          {
            v39 = *(unsigned __int8 *)lpMultiByteStr;
            v40 = *(_WORD *)(v25 + 2 * v39);
            v78[0] = v40;
            if ( v40 == v26[3] && (_WORD)v39 != v26[5] )
              break;
            if ( (unsigned __int16)(v40 + 0x2000) <= 0x18FFu )
              break;
            if ( ++lpMultiByteStr >= v24 )
              return v7;
          }
LABEL_138:
          SetLastError_0(0x459u);
          return 0;
        }
        return v7;
      }
      if ( !v27 )
      {
        if ( lpMultiByteStr >= v24 )
          return v7;
        do
        {
          v78[0] = *(_WORD *)(v25 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
          LODWORD(v7) = InsertLegacyDecomposedCharacter(v78, v79) + v7;
          ++lpMultiByteStr;
        }
        while ( lpMultiByteStr < v24 );
        return v7;
      }
      if ( lpMultiByteStr >= v24 )
        return v7;
      while ( 1 )
      {
        v53 = GetWCDecomposedSBErr((_DWORD)v13, v25, (_DWORD)lpMultiByteStr, (unsigned int)v78, (__int64)v79);
        if ( !v53 )
          break;
        ++lpMultiByteStr;
        LODWORD(v7) = v53 + v7;
        if ( lpMultiByteStr >= v24 )
          return v7;
      }
      return 0;
    }
    if ( v23 )
    {
      if ( !v27 )
      {
        for ( ; lpMultiByteStr < v24; lpMultiByteStr += v72 )
          LODWORD(v7) = GetWCDecomposedMB(
                          (_DWORD)v13,
                          v25,
                          (_DWORD)lpMultiByteStr,
                          (_DWORD)v24,
                          (__int64)v78,
                          (__int64)v79,
                          (__int64)&v72)
                      + v7;
        return v7;
      }
      if ( lpMultiByteStr >= v24 )
        return v7;
      while ( 1 )
      {
        v54 = GetWCDecomposedMBErr(
                (_DWORD)v13,
                v25,
                (_DWORD)lpMultiByteStr,
                (_DWORD)v24,
                (__int64)v78,
                (__int64)v79,
                (__int64)&v72);
        if ( !v54 )
          break;
        LODWORD(v7) = v54 + v7;
        lpMultiByteStr += v72;
        if ( lpMultiByteStr >= v24 )
          return v7;
      }
      return 0;
    }
    if ( v27 )
    {
      if ( lpMultiByteStr < v24 )
      {
        v55 = v13[6];
        while ( 1 )
        {
          if ( v55 && (v56 = *(_WORD *)(v55 + 2LL * *(unsigned __int8 *)lpMultiByteStr)) != 0 )
          {
            v57 = lpMultiByteStr + 1;
            if ( lpMultiByteStr + 1 == v24 )
              goto LABEL_138;
            if ( !*v57 )
              goto LABEL_138;
            v78[0] = *(_WORD *)(v55 + 2 * (v56 + (unsigned __int64)*(unsigned __int8 *)v57));
            if ( v78[0] == v26[3] && _byteswap_ushort(*(_WORD *)lpMultiByteStr) != v26[5] )
              goto LABEL_138;
            v58 = 2LL;
          }
          else
          {
            v59 = *(_WORD *)(v25 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
            v78[0] = v59;
            if ( v59 == v26[3] && *(unsigned __int8 *)lpMultiByteStr != v26[5] )
              goto LABEL_138;
            v58 = 1LL;
            if ( v59 >= 0xE000u )
            {
              v58 = 1LL;
              if ( v59 <= 0xF8FFu )
                goto LABEL_138;
            }
          }
          lpMultiByteStr += v58;
          LODWORD(v7) = v7 + 1;
          if ( lpMultiByteStr >= v24 )
            return v7;
        }
      }
      return v7;
    }
    if ( lpMultiByteStr >= v24 )
      return v7;
    v60 = v13[6];
    while ( v60 )
    {
      v61 = *(_WORD *)(v60 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
      if ( !v61 )
        break;
      if ( lpMultiByteStr + 1 == v24 || (v62 = lpMultiByteStr[1]) == 0 )
      {
        v64 = *(_WORD *)(v13[2] + 6LL);
LABEL_197:
        v63 = 1;
        v78[0] = v64;
        goto LABEL_198;
      }
      v78[0] = *(_WORD *)(v60 + 2 * (v61 + (unsigned __int64)v62));
      v63 = 2;
LABEL_198:
      LODWORD(v7) = v7 + 1;
      lpMultiByteStr += v63;
      if ( lpMultiByteStr >= v24 )
        return v7;
    }
    v64 = *(_WORD *)(v25 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
    goto LABEL_197;
  }
  if ( v12 != 42 )
  {
LABEL_82:
    v38 = 87;
LABEL_83:
    SetLastError_0(v38);
    return 0;
  }
  if ( dwFlags )
  {
    v38 = 1004;
    goto LABEL_83;
  }
  if ( v9 )
  {
    if ( v9 < UTF8StringByteCount )
    {
      SetLastError_0(0x7Au);
      return 0;
    }
    if ( UTF8StringByteCount > 0 )
    {
      do
      {
        LOBYTE(v52) = lpMultiByteStr[v7];
        if ( (unsigned __int8)v52 >= 0x20u )
          v52 = (unsigned __int8)v52 | 0xF000;
        else
          v52 = (char)v52;
        *(_WORD *)&v6[2 * v7++] = v52;
      }
      while ( v7 < UTF8StringByteCount );
    }
  }
  return UTF8StringByteCount;
}
