/*
 * XREFs of MultiByteToWideChar @ 0x180037CF0
 * Callers:
 *     SHRegOpenUSKeyA @ 0x180004C40 (SHRegOpenUSKeyA.c)
 *     InternetTimeFromSystemTimeW @ 0x180006910 (InternetTimeFromSystemTimeW.c)
 *     K32GetDeviceDriverBaseNameW @ 0x18001FFF0 (K32GetDeviceDriverBaseNameW.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x18002FC10 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     CompareStringA @ 0x1800375F0 (CompareStringA.c)
 *     UnicodeFromAnsi @ 0x1800BF864 (UnicodeFromAnsi.c)
 *     IsCharSpaceA @ 0x1800BFA40 (IsCharSpaceA.c)
 *     SHRegCreateUSKeyA @ 0x1800C0740 (SHRegCreateUSKeyA.c)
 *     SHRegDeleteEmptyUSKeyA @ 0x1800C07D0 (SHRegDeleteEmptyUSKeyA.c)
 *     SHRegDeleteUSValueA @ 0x1800C0880 (SHRegDeleteUSValueA.c)
 *     SHRegGetBoolUSValueA @ 0x1800C0920 (SHRegGetBoolUSValueA.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800C15A4 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     NlsAnsiToUnicode @ 0x1800C3B3C (NlsAnsiToUnicode.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x1800D3830 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 *     K32GetDeviceDriverFileNameW @ 0x1800D89B0 (K32GetDeviceDriverFileNameW.c)
 * Callees:
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     NlsValidateLocale @ 0x180039610 (NlsValidateLocale.c)
 *     GetCPHashNode @ 0x180055E50 (GetCPHashNode.c)
 *     InsertLegacyDecomposedCharacter @ 0x180059460 (InsertLegacyDecomposedCharacter.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180094F00 (_guard_dispatch_icall_nop.c)
 *     GetMacCodePage @ 0x1800CB9BC (GetMacCodePage.c)
 *     GetWCDecomposedMB @ 0x1800CBB30 (GetWCDecomposedMB.c)
 *     GetWCDecomposedMBErr @ 0x1800CBBC4 (GetWCDecomposedMBErr.c)
 *     GetWCDecomposedSBErr @ 0x1800CBCBC (GetWCDecomposedSBErr.c)
 *     UTF7ToUnicode @ 0x1800D0D90 (UTF7ToUnicode.c)
 */

int __stdcall MultiByteToWideChar(
        UINT CodePage,
        DWORD dwFlags,
        LPCCH lpMultiByteStr,
        int cbMultiByte,
        LPWSTR lpWideCharStr,
        int cchWideChar)
{
  const CHAR *v6; // r10
  __int64 v7; // rsi
  int v9; // r9d
  UINT v12; // edi
  _QWORD *v13; // r15
  __int64 v14; // rax
  UINT MacCodePage; // eax
  int CPHashNode; // eax
  __int64 v17; // rcx
  LPCCH v18; // rax
  __int16 v19; // ax
  DWORD v21; // ecx
  __int64 (__fastcall *v22)(_QWORD, _QWORD, LPCCH, _QWORD, const CHAR *, int, _QWORD); // rax
  const CHAR *v23; // r14
  DWORD v24; // eax
  __int64 v25; // r12
  _WORD *v26; // rdx
  DWORD v27; // r13d
  __int16 v28; // cx
  int v29; // eax
  __int64 v30; // rax
  __int16 v31; // cx
  int v32; // eax
  __int64 v33; // r10
  unsigned __int16 v34; // r9
  LPCCH v35; // r8
  __int64 v36; // rax
  unsigned __int16 v37; // cx
  __int64 v38; // rdx
  unsigned __int16 v39; // r8
  unsigned __int8 v40; // cl
  int v41; // eax
  __int16 v42; // cx
  char *v43; // rdi
  unsigned __int64 v44; // rsi
  int WCDecomposedSBErr; // eax
  int v46; // ecx
  int v47; // edx
  __int16 v48; // cx
  __int64 v49; // r8
  int v50; // edx
  __int64 v51; // rax
  int WCDecomposedMBErr; // eax
  int WCDecomposedMB; // eax
  __int64 v54; // rdx
  unsigned __int16 v55; // r9
  LPCCH v56; // r8
  __int16 v57; // ax
  __int64 v58; // rdx
  __int64 v59; // rax
  unsigned __int16 v60; // cx
  __int64 v61; // rdx
  __int64 v62; // rdx
  unsigned __int16 v63; // r9
  unsigned __int8 v64; // cl
  int v65; // r8d
  __int64 v66; // rcx
  LPCCH v67; // rax
  UINT v68; // edi
  WCHAR *v69; // rcx
  NTSTATUS v70; // ebx
  ULONG v71; // ecx
  DWORD v72; // ecx
  int v73; // [rsp+40h] [rbp-39h] BYREF
  ULONG UnicodeStringActualByteCount; // [rsp+44h] [rbp-35h] BYREF
  LPWSTR v75; // [rsp+48h] [rbp-31h]
  LCID CurrentLocale; // [rsp+50h] [rbp-29h] BYREF
  int v77; // [rsp+54h] [rbp-25h]
  _QWORD *v78; // [rsp+58h] [rbp-21h] BYREF
  _WORD v79[6]; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v80[4]; // [rsp+6Ch] [rbp-Dh] BYREF

  v6 = (const CHAR *)lpWideCharStr;
  v7 = 0LL;
  v75 = lpWideCharStr;
  v9 = cchWideChar;
  v77 = cchWideChar;
  v12 = CodePage;
  if ( CodePage - 1202 <= 0x2A2D || CodePage <= 0x4AF || CodePage - 12002 <= 0xBB7D )
  {
    if ( CodePage == 3 )
    {
      if ( gAnsiCodePage == 65001 )
      {
        v13 = (_QWORD *)gpACPHashN;
        v12 = 65001;
LABEL_27:
        v9 = v77;
        v6 = (const CHAR *)v75;
        goto LABEL_28;
      }
      CurrentLocale = NtCurrentTeb()->CurrentLocale;
      v14 = NlsValidateLocale(&CurrentLocale, 0LL);
      if ( !v14 )
      {
LABEL_11:
        if ( v12 == gAnsiCodePage )
        {
          v13 = (_QWORD *)gpACPHashN;
        }
        else if ( v12 == 65001 )
        {
          v13 = 0LL;
        }
        else if ( v12 == 1 )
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
        else
        {
          CPHashNode = GetCPHashNode(v12, &v78);
          v13 = v78;
          if ( CPHashNode )
            v13 = 0LL;
        }
        goto LABEL_27;
      }
      v12 = *(unsigned __int16 *)(*(_QWORD *)(v14 + 32) + 110LL);
      if ( v12 <= 3 )
      {
        v12 = 65001;
        goto LABEL_11;
      }
    }
    if ( !v12 )
    {
      v12 = gAnsiCodePage;
      v13 = (_QWORD *)gpACPHashN;
      goto LABEL_27;
    }
    goto LABEL_11;
  }
  v13 = v78;
LABEL_28:
  if ( v12 >= 0xEA60 || v12 - 1200 <= 1 || v12 - 12000 <= 1 )
  {
    if ( v12 - 65000 <= 1 && cbMultiByte && v9 >= 0 && lpMultiByteStr && (!v9 || v6 && lpMultiByteStr != v6) )
    {
      if ( v12 == 65001 )
      {
        dwFlags &= 0xFFFFFFF8;
        if ( (dwFlags & 0xFFFFFFF7) != 0 )
        {
LABEL_200:
          SetLastError_0(0x3ECu);
          return 0;
        }
      }
      else if ( dwFlags )
      {
        goto LABEL_200;
      }
      if ( cbMultiByte <= -1 )
      {
        v66 = 0x7FFFFFFFLL;
        v67 = lpMultiByteStr;
        do
        {
          if ( !*v67 )
            break;
          ++v67;
          --v66;
        }
        while ( v66 );
        if ( !v66 || (unsigned __int64)(0x7FFFFFFF - v66 + 1) > 0x7FFFFFFF )
          goto LABEL_225;
        cbMultiByte = 0x7FFFFFFF - v66 + 1;
      }
      v68 = v12 - 65000;
      if ( !v68 )
        return UTF7ToUnicode(lpMultiByteStr, (unsigned int)cbMultiByte, v6);
      if ( v68 != 1 )
        return 0;
      UnicodeStringActualByteCount = 0;
      v69 = 0LL;
      if ( v9 )
        v69 = (WCHAR *)v6;
      v70 = RtlUTF8ToUnicodeN(v69, 2 * v9, &UnicodeStringActualByteCount, lpMultiByteStr, cbMultiByte);
      if ( v70 < 0 )
      {
        v72 = 87;
        if ( v70 == -1073741789 )
          v72 = 122;
        SetLastError_0(v72);
        return 0;
      }
      v71 = UnicodeStringActualByteCount;
      if ( !UnicodeStringActualByteCount )
      {
        SetLastError_0(0);
        v71 = UnicodeStringActualByteCount;
      }
      if ( v70 == 263 && (dwFlags & 8) != 0 )
      {
        SetLastError_0(0x459u);
        return 0;
      }
      if ( v71 <= 0x7FFFFFFF )
        return v71 >> 1;
    }
LABEL_225:
    SetLastError_0(0x57u);
    return 0;
  }
  if ( !cbMultiByte || v9 < 0 || !lpMultiByteStr || v9 && (!v6 || lpMultiByteStr == v6) )
    goto LABEL_190;
  if ( cbMultiByte > -1 )
    goto LABEL_44;
  v17 = 0x7FFFFFFFLL;
  v18 = lpMultiByteStr;
  do
  {
    if ( !*v18 )
      break;
    ++v18;
    --v17;
  }
  while ( v17 );
  if ( !v17 || (unsigned __int64)(0x7FFFFFFF - v17 + 1) > 0x7FFFFFFF )
  {
LABEL_190:
    SetLastError_0(0x57u);
    return 0;
  }
  cbMultiByte = 0x7FFFFFFF - v17 + 1;
LABEL_44:
  if ( !v13 )
  {
    if ( v12 == 42 )
    {
      if ( !dwFlags )
      {
        if ( !v9 )
          return cbMultiByte;
        if ( v9 >= cbMultiByte )
        {
          if ( cbMultiByte > 0 )
          {
            do
            {
              LOBYTE(v19) = lpMultiByteStr[v7];
              if ( (unsigned __int8)v19 >= 0x20u )
                v19 = (unsigned __int8)v19 | 0xF000;
              else
                v19 = (char)v19;
              *(_WORD *)&v6[2 * v7++] = v19;
            }
            while ( v7 < cbMultiByte );
          }
          return cbMultiByte;
        }
        goto LABEL_188;
      }
      goto LABEL_189;
    }
    v21 = 87;
LABEL_56:
    SetLastError_0(v21);
    return 0;
  }
  v22 = (__int64 (__fastcall *)(_QWORD, _QWORD, LPCCH, _QWORD, const CHAR *, int, _QWORD))v13[1];
  if ( v22 )
  {
    if ( (dwFlags & 0xFFFFFFF7) == 0 )
      return v22(v12, dwFlags | 0x40000000, lpMultiByteStr, (unsigned int)cbMultiByte, v6, v9, 0LL);
    goto LABEL_189;
  }
  if ( (dwFlags & 0xFFFFFFF0) != 0 || (dwFlags & 3) == 3 )
  {
LABEL_189:
    v21 = 1004;
    goto LABEL_56;
  }
  v23 = &lpMultiByteStr[cbMultiByte];
  v24 = dwFlags & 2;
  if ( (dwFlags & 4) == 0 || (v25 = v13[4]) == 0 )
    v25 = v13[3];
  v26 = (_WORD *)v13[2];
  v27 = dwFlags & 8;
  v28 = v26[1];
  if ( v9 )
  {
    v43 = (char *)v6;
    v44 = (unsigned __int64)&v6[2 * v9];
    if ( v28 == 1 )
    {
      if ( !v24 )
      {
        v46 = (_DWORD)v23 - (_DWORD)lpMultiByteStr;
        if ( v27 )
        {
          if ( v9 >= (__int64)v46 )
            v9 = (_DWORD)v23 - (_DWORD)lpMultiByteStr;
          v47 = v9;
          if ( v9 > 0 )
          {
            do
            {
              v48 = *(_WORD *)(v25 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
              *(_WORD *)v43 = v48;
              v49 = v13[2];
              if ( v48 == *(_WORD *)(v49 + 6) && *(unsigned __int8 *)lpMultiByteStr != *(_WORD *)(v49 + 10) )
                goto LABEL_175;
              if ( (unsigned __int16)(v48 + 0x2000) <= 0x18FFu )
                goto LABEL_175;
              ++lpMultiByteStr;
              v43 += 2;
            }
            while ( --v47 > 0 );
          }
          LODWORD(v7) = v9;
        }
        else
        {
          if ( v9 >= (__int64)v46 )
            v9 = (_DWORD)v23 - (_DWORD)lpMultiByteStr;
          v50 = v9;
          for ( LODWORD(v7) = v9; v50 > 0; *((_WORD *)v43 - 1) = *(_WORD *)(v25 + 2 * v51) )
          {
            v51 = *(unsigned __int8 *)lpMultiByteStr;
            v43 += 2;
            ++lpMultiByteStr;
            --v50;
          }
        }
LABEL_187:
        if ( lpMultiByteStr < v23 )
        {
LABEL_188:
          v21 = 122;
          goto LABEL_56;
        }
        return v7;
      }
      if ( v27 )
      {
        if ( lpMultiByteStr < v23 )
        {
          do
          {
            if ( (unsigned __int64)v43 >= v44 )
              goto LABEL_133;
            WCDecomposedSBErr = GetWCDecomposedSBErr((_DWORD)v13, v25, (_DWORD)lpMultiByteStr, (_DWORD)v43, v44);
            if ( !WCDecomposedSBErr )
              return 0;
            ++lpMultiByteStr;
            v43 += 2 * WCDecomposedSBErr;
          }
          while ( lpMultiByteStr < v23 );
          v6 = (const CHAR *)v75;
        }
      }
      else if ( lpMultiByteStr < v23 )
      {
        do
        {
          if ( (unsigned __int64)v43 >= v44 )
            break;
          *(_WORD *)v43 = *(_WORD *)(v25 + 2LL * *(unsigned __int8 *)lpMultiByteStr++);
          v43 += 2 * (int)InsertLegacyDecomposedCharacter(v43, v44);
        }
        while ( lpMultiByteStr < v23 );
LABEL_133:
        v6 = (const CHAR *)v75;
      }
    }
    else if ( v24 )
    {
      if ( v27 )
      {
        if ( lpMultiByteStr < v23 )
        {
          do
          {
            if ( (unsigned __int64)v43 >= v44 )
              goto LABEL_133;
            WCDecomposedMBErr = GetWCDecomposedMBErr(
                                  (_DWORD)v13,
                                  v25,
                                  (_DWORD)lpMultiByteStr,
                                  (_DWORD)v23,
                                  (__int64)v43,
                                  v44,
                                  (__int64)&v73);
            if ( !WCDecomposedMBErr )
              return 0;
            lpMultiByteStr += v73;
            v43 += 2 * WCDecomposedMBErr;
          }
          while ( lpMultiByteStr < v23 );
          v6 = (const CHAR *)v75;
        }
      }
      else if ( lpMultiByteStr < v23 )
      {
        do
        {
          if ( (unsigned __int64)v43 >= v44 )
            goto LABEL_133;
          WCDecomposedMB = GetWCDecomposedMB(
                             (_DWORD)v13,
                             v25,
                             (_DWORD)lpMultiByteStr,
                             (_DWORD)v23,
                             (__int64)v43,
                             v44,
                             (__int64)&v73);
          lpMultiByteStr += v73;
          v43 += 2 * WCDecomposedMB;
        }
        while ( lpMultiByteStr < v23 );
        v6 = (const CHAR *)v75;
      }
    }
    else if ( v27 )
    {
      if ( lpMultiByteStr < v23 )
      {
        while ( (unsigned __int64)v43 < v44 )
        {
          v54 = v13[6];
          if ( v54 && (v55 = *(_WORD *)(v54 + 2LL * *(unsigned __int8 *)lpMultiByteStr)) != 0 )
          {
            v56 = lpMultiByteStr + 1;
            if ( lpMultiByteStr + 1 == v23 )
              goto LABEL_175;
            if ( !*v56 )
              goto LABEL_175;
            v57 = *(_WORD *)(v54 + 2 * (v55 + (unsigned __int64)*(unsigned __int8 *)v56));
            *(_WORD *)v43 = v57;
            v58 = v13[2];
            if ( v57 == *(_WORD *)(v58 + 6) && _byteswap_ushort(*(_WORD *)lpMultiByteStr) != *(_WORD *)(v58 + 10) )
              goto LABEL_175;
            v59 = 2LL;
          }
          else
          {
            v60 = *(_WORD *)(v25 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
            *(_WORD *)v43 = v60;
            v61 = v13[2];
            if ( v60 == *(_WORD *)(v61 + 6) && *(unsigned __int8 *)lpMultiByteStr != *(_WORD *)(v61 + 10) )
              goto LABEL_175;
            v59 = 1LL;
            if ( v60 >= 0xE000u && v60 <= 0xF8FFu )
              goto LABEL_175;
          }
          lpMultiByteStr += v59;
          v43 += 2;
          if ( lpMultiByteStr >= v23 )
            break;
        }
      }
    }
    else
    {
      for ( ; lpMultiByteStr < v23; lpMultiByteStr += v65 )
      {
        if ( (unsigned __int64)v43 >= v44 )
          break;
        v62 = v13[6];
        if ( v62 && (v63 = *(_WORD *)(v62 + 2LL * *(unsigned __int8 *)lpMultiByteStr)) != 0 )
        {
          if ( lpMultiByteStr + 1 == v23 || (v64 = lpMultiByteStr[1]) == 0 )
          {
            v65 = 1;
            *(_WORD *)v43 = *(_WORD *)(v13[2] + 6LL);
          }
          else
          {
            v65 = 2;
            *(_WORD *)v43 = *(_WORD *)(v62 + 2 * (v63 + (unsigned __int64)v64));
          }
        }
        else
        {
          v65 = 1;
          *(_WORD *)v43 = *(_WORD *)(v25 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
        }
        v43 += 2;
      }
    }
    LODWORD(v7) = (v43 - v6) >> 1;
    goto LABEL_187;
  }
  if ( v28 != 1 )
  {
    if ( v24 )
    {
      if ( v27 )
      {
        if ( lpMultiByteStr < v23 )
        {
          while ( 1 )
          {
            v32 = GetWCDecomposedMBErr(
                    (_DWORD)v13,
                    v25,
                    (_DWORD)lpMultiByteStr,
                    (_DWORD)v23,
                    (__int64)v79,
                    (__int64)v80,
                    (__int64)&v73);
            if ( !v32 )
              break;
            LODWORD(v7) = v32 + v7;
            lpMultiByteStr += v73;
            if ( lpMultiByteStr >= v23 )
              return v7;
          }
          return 0;
        }
        return v7;
      }
      if ( lpMultiByteStr >= v23 )
        return v7;
      do
      {
        LODWORD(v7) = GetWCDecomposedMB(
                        (_DWORD)v13,
                        v25,
                        (_DWORD)lpMultiByteStr,
                        (_DWORD)v23,
                        (__int64)v79,
                        (__int64)v80,
                        (__int64)&v73)
                    + v7;
        lpMultiByteStr += v73;
      }
      while ( lpMultiByteStr < v23 );
      return v7;
    }
    if ( v27 )
    {
      if ( lpMultiByteStr >= v23 )
        return v7;
      v33 = v13[6];
      do
      {
        if ( v33 && (v34 = *(_WORD *)(v33 + 2LL * *(unsigned __int8 *)lpMultiByteStr)) != 0 )
        {
          v35 = lpMultiByteStr + 1;
          if ( lpMultiByteStr + 1 == v23 )
            goto LABEL_175;
          if ( !*v35 )
            goto LABEL_175;
          v79[0] = *(_WORD *)(v33 + 2 * (v34 + (unsigned __int64)*(unsigned __int8 *)v35));
          if ( v79[0] == v26[3] && _byteswap_ushort(*(_WORD *)lpMultiByteStr) != v26[5] )
            goto LABEL_175;
          v36 = 2LL;
        }
        else
        {
          v37 = *(_WORD *)(v25 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
          v79[0] = v37;
          if ( v37 == v26[3] && *(unsigned __int8 *)lpMultiByteStr != v26[5] )
            goto LABEL_175;
          v36 = 1LL;
          if ( v37 >= 0xE000u && v37 <= 0xF8FFu )
            goto LABEL_175;
        }
        lpMultiByteStr += v36;
        LODWORD(v7) = v7 + 1;
      }
      while ( lpMultiByteStr < v23 );
      return v7;
    }
    if ( lpMultiByteStr >= v23 )
      return v7;
    v38 = v13[6];
    while ( v38 )
    {
      v39 = *(_WORD *)(v38 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
      if ( !v39 )
        break;
      if ( lpMultiByteStr + 1 == v23 || (v40 = lpMultiByteStr[1]) == 0 )
      {
        v42 = *(_WORD *)(v13[2] + 6LL);
LABEL_119:
        v41 = 1;
        v79[0] = v42;
        goto LABEL_120;
      }
      v79[0] = *(_WORD *)(v38 + 2 * (v39 + (unsigned __int64)v40));
      v41 = 2;
LABEL_120:
      LODWORD(v7) = v7 + 1;
      lpMultiByteStr += v41;
      if ( lpMultiByteStr >= v23 )
        return v7;
    }
    v42 = *(_WORD *)(v25 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
    goto LABEL_119;
  }
  if ( !v24 )
  {
    if ( !v27 )
      return (_DWORD)v23 - (_DWORD)lpMultiByteStr;
    LODWORD(v7) = (_DWORD)v23 - (_DWORD)lpMultiByteStr;
    if ( lpMultiByteStr >= v23 )
      return v7;
    while ( 1 )
    {
      v30 = *(unsigned __int8 *)lpMultiByteStr;
      v31 = *(_WORD *)(v25 + 2 * v30);
      v79[0] = v31;
      if ( v31 == v26[3] && (_WORD)v30 != v26[5] )
        break;
      if ( (unsigned __int16)(v31 + 0x2000) <= 0x18FFu )
        break;
      if ( ++lpMultiByteStr >= v23 )
        return v7;
    }
LABEL_175:
    v21 = 1113;
    goto LABEL_56;
  }
  if ( v27 )
  {
    if ( lpMultiByteStr < v23 )
    {
      while ( 1 )
      {
        v29 = GetWCDecomposedSBErr((_DWORD)v13, v25, (_DWORD)lpMultiByteStr, (unsigned int)v79, (__int64)v80);
        if ( !v29 )
          break;
        ++lpMultiByteStr;
        LODWORD(v7) = v29 + v7;
        if ( lpMultiByteStr >= v23 )
          return v7;
      }
      return 0;
    }
    return v7;
  }
  if ( lpMultiByteStr >= v23 )
    return v7;
  do
  {
    v79[0] = *(_WORD *)(v25 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
    LODWORD(v7) = InsertLegacyDecomposedCharacter(v79, v80) + v7;
    ++lpMultiByteStr;
  }
  while ( lpMultiByteStr < v23 );
  return v7;
}
