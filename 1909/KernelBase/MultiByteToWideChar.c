/*
 * XREFs of MultiByteToWideChar @ 0x18003D100
 * Callers:
 *     SHRegOpenUSKeyA @ 0x1800035F0 (SHRegOpenUSKeyA.c)
 *     InternetTimeFromSystemTimeW @ 0x180004AB0 (InternetTimeFromSystemTimeW.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x1800294A0 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     CompareStringA @ 0x18003C9A0 (CompareStringA.c)
 *     K32GetDeviceDriverBaseNameW @ 0x180065210 (K32GetDeviceDriverBaseNameW.c)
 *     UnicodeFromAnsi @ 0x1800BDF44 (UnicodeFromAnsi.c)
 *     IsCharSpaceA @ 0x1800BE120 (IsCharSpaceA.c)
 *     SHRegCreateUSKeyA @ 0x1800BF170 (SHRegCreateUSKeyA.c)
 *     SHRegDeleteEmptyUSKeyA @ 0x1800BF200 (SHRegDeleteEmptyUSKeyA.c)
 *     SHRegDeleteUSValueA @ 0x1800BF2B0 (SHRegDeleteUSValueA.c)
 *     SHRegGetBoolUSValueA @ 0x1800BF350 (SHRegGetBoolUSValueA.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800BFFD4 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     NlsAnsiToUnicode @ 0x1800C1FCC (NlsAnsiToUnicode.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x1800D2540 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 *     K32GetDeviceDriverFileNameW @ 0x1800D8400 (K32GetDeviceDriverFileNameW.c)
 * Callees:
 *     SetLastError_0 @ 0x180038E50 (SetLastError_0.c)
 *     NlsValidateLocale @ 0x18003EBC0 (NlsValidateLocale.c)
 *     GetCPHashNode @ 0x180051690 (GetCPHashNode.c)
 *     InsertLegacyDecomposedCharacter @ 0x1800530E0 (InsertLegacyDecomposedCharacter.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180091950 (_guard_dispatch_icall_nop.c)
 *     GetMacCodePage @ 0x1800CA024 (GetMacCodePage.c)
 *     GetWCDecomposedMB @ 0x1800CA198 (GetWCDecomposedMB.c)
 *     GetWCDecomposedMBErr @ 0x1800CA22C (GetWCDecomposedMBErr.c)
 *     GetWCDecomposedSBErr @ 0x1800CA324 (GetWCDecomposedSBErr.c)
 *     UTF7ToUnicode @ 0x1800CF7B0 (UTF7ToUnicode.c)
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
  __int64 v19; // rax
  __int16 v20; // ax
  DWORD v22; // ecx
  __int64 (__fastcall *v23)(_QWORD, _QWORD, LPCCH, _QWORD, const CHAR *, int, _QWORD); // rax
  const CHAR *v24; // r14
  DWORD v25; // eax
  __int64 v26; // r12
  _WORD *v27; // rdx
  DWORD v28; // r13d
  __int16 v29; // cx
  int v30; // eax
  __int64 v31; // rax
  __int16 v32; // cx
  int v33; // eax
  __int64 v34; // r10
  unsigned __int16 v35; // r9
  LPCCH v36; // r8
  __int64 v37; // rax
  unsigned __int16 v38; // cx
  __int64 v39; // rdx
  unsigned __int16 v40; // r8
  unsigned __int8 v41; // cl
  int v42; // eax
  __int16 v43; // cx
  char *v44; // rdi
  unsigned __int64 v45; // rsi
  int WCDecomposedSBErr; // eax
  int v47; // ecx
  int v48; // edx
  __int16 v49; // cx
  __int64 v50; // r8
  int v51; // edx
  __int64 v52; // rax
  int WCDecomposedMBErr; // eax
  int WCDecomposedMB; // eax
  __int64 v55; // rdx
  unsigned __int16 v56; // r9
  LPCCH v57; // r8
  __int16 v58; // ax
  __int64 v59; // rdx
  __int64 v60; // rax
  unsigned __int16 v61; // cx
  __int64 v62; // rdx
  __int64 v63; // rdx
  unsigned __int16 v64; // r9
  unsigned __int8 v65; // cl
  int v66; // r8d
  __int64 v67; // rcx
  LPCCH v68; // rax
  __int64 v69; // rax
  UINT v70; // edi
  WCHAR *v71; // rcx
  NTSTATUS v72; // ebx
  ULONG v73; // ecx
  DWORD v74; // ecx
  int v75; // [rsp+40h] [rbp-39h] BYREF
  ULONG UnicodeStringActualByteCount; // [rsp+44h] [rbp-35h] BYREF
  LPWSTR v77; // [rsp+48h] [rbp-31h]
  LCID CurrentLocale; // [rsp+50h] [rbp-29h] BYREF
  int v79; // [rsp+54h] [rbp-25h]
  _QWORD *v80; // [rsp+58h] [rbp-21h] BYREF
  _WORD v81[6]; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v82[4]; // [rsp+6Ch] [rbp-Dh] BYREF

  v6 = (const CHAR *)lpWideCharStr;
  v7 = 0LL;
  v77 = lpWideCharStr;
  v9 = cchWideChar;
  v79 = cchWideChar;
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
        v9 = v79;
        v6 = (const CHAR *)v77;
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
          CPHashNode = GetCPHashNode(v12, &v80);
          v13 = v80;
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
  v13 = v80;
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
LABEL_199:
          SetLastError_0(0x3ECu);
          return 0;
        }
      }
      else if ( dwFlags )
      {
        goto LABEL_199;
      }
      if ( cbMultiByte > -1 )
        goto LABEL_207;
      v67 = 0x7FFFFFFFLL;
      v68 = lpMultiByteStr;
      do
      {
        if ( !*v68 )
          break;
        ++v68;
        --v67;
      }
      while ( v67 );
      v69 = 0x7FFFFFFF - v67;
      if ( v67 )
      {
        cbMultiByte = v69 + 1;
        if ( (unsigned __int64)(v69 + 1) <= 0x7FFFFFFF )
        {
LABEL_207:
          v70 = v12 - 65000;
          if ( !v70 )
            return UTF7ToUnicode(lpMultiByteStr, (unsigned int)cbMultiByte, v6);
          if ( v70 != 1 )
            return 0;
          UnicodeStringActualByteCount = 0;
          v71 = 0LL;
          if ( v9 )
            v71 = (WCHAR *)v6;
          v72 = RtlUTF8ToUnicodeN(v71, 2 * v9, &UnicodeStringActualByteCount, lpMultiByteStr, cbMultiByte);
          if ( v72 < 0 )
          {
            v74 = 87;
            if ( v72 == -1073741789 )
              v74 = 122;
            SetLastError_0(v74);
            return 0;
          }
          v73 = UnicodeStringActualByteCount;
          if ( !UnicodeStringActualByteCount )
          {
            SetLastError_0(0);
            v73 = UnicodeStringActualByteCount;
          }
          if ( v72 == 263 && (dwFlags & 8) != 0 )
          {
            SetLastError_0(0x459u);
            return 0;
          }
          if ( v73 <= 0x7FFFFFFF )
            return v73 >> 1;
        }
      }
    }
    SetLastError_0(0x57u);
    return 0;
  }
  if ( !cbMultiByte || v9 < 0 || !lpMultiByteStr || v9 && (!v6 || lpMultiByteStr == v6) )
    goto LABEL_189;
  if ( cbMultiByte <= -1 )
  {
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
    v19 = 0x7FFFFFFF - v17;
    if ( !v17 || (cbMultiByte = v19 + 1, (unsigned __int64)(v19 + 1) > 0x7FFFFFFF) )
    {
LABEL_189:
      SetLastError_0(0x57u);
      return 0;
    }
  }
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
              LOBYTE(v20) = lpMultiByteStr[v7];
              if ( (unsigned __int8)v20 >= 0x20u )
                v20 = (unsigned __int8)v20 | 0xF000;
              else
                v20 = (char)v20;
              *(_WORD *)&v6[2 * v7++] = v20;
            }
            while ( v7 < cbMultiByte );
          }
          return cbMultiByte;
        }
        goto LABEL_187;
      }
      goto LABEL_188;
    }
    v22 = 87;
LABEL_55:
    SetLastError_0(v22);
    return 0;
  }
  v23 = (__int64 (__fastcall *)(_QWORD, _QWORD, LPCCH, _QWORD, const CHAR *, int, _QWORD))v13[1];
  if ( v23 )
  {
    if ( (dwFlags & 0xFFFFFFF7) == 0 )
      return v23(v12, dwFlags | 0x40000000, lpMultiByteStr, (unsigned int)cbMultiByte, v6, v9, 0LL);
    goto LABEL_188;
  }
  if ( (dwFlags & 0xFFFFFFF0) != 0 || (dwFlags & 3) == 3 )
  {
LABEL_188:
    v22 = 1004;
    goto LABEL_55;
  }
  v24 = &lpMultiByteStr[cbMultiByte];
  v25 = dwFlags & 2;
  if ( (dwFlags & 4) == 0 || (v26 = v13[4]) == 0 )
    v26 = v13[3];
  v27 = (_WORD *)v13[2];
  v28 = dwFlags & 8;
  v29 = v27[1];
  if ( v9 )
  {
    v44 = (char *)v6;
    v45 = (unsigned __int64)&v6[2 * v9];
    if ( v29 == 1 )
    {
      if ( !v25 )
      {
        v47 = (_DWORD)v24 - (_DWORD)lpMultiByteStr;
        if ( v28 )
        {
          if ( v9 >= (__int64)v47 )
            v9 = (_DWORD)v24 - (_DWORD)lpMultiByteStr;
          v48 = v9;
          if ( v9 > 0 )
          {
            do
            {
              v49 = *(_WORD *)(v26 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
              *(_WORD *)v44 = v49;
              v50 = v13[2];
              if ( v49 == *(_WORD *)(v50 + 6) && *(unsigned __int8 *)lpMultiByteStr != *(_WORD *)(v50 + 10) )
                goto LABEL_174;
              if ( (unsigned __int16)(v49 + 0x2000) <= 0x18FFu )
                goto LABEL_174;
              ++lpMultiByteStr;
              v44 += 2;
            }
            while ( --v48 > 0 );
          }
          LODWORD(v7) = v9;
        }
        else
        {
          if ( v9 >= (__int64)v47 )
            v9 = (_DWORD)v24 - (_DWORD)lpMultiByteStr;
          v51 = v9;
          for ( LODWORD(v7) = v9; v51 > 0; *((_WORD *)v44 - 1) = *(_WORD *)(v26 + 2 * v52) )
          {
            v52 = *(unsigned __int8 *)lpMultiByteStr;
            v44 += 2;
            ++lpMultiByteStr;
            --v51;
          }
        }
LABEL_186:
        if ( lpMultiByteStr < v24 )
        {
LABEL_187:
          v22 = 122;
          goto LABEL_55;
        }
        return v7;
      }
      if ( v28 )
      {
        if ( lpMultiByteStr < v24 )
        {
          do
          {
            if ( (unsigned __int64)v44 >= v45 )
              goto LABEL_132;
            WCDecomposedSBErr = GetWCDecomposedSBErr((_DWORD)v13, v26, (_DWORD)lpMultiByteStr, (_DWORD)v44, v45);
            if ( !WCDecomposedSBErr )
              return 0;
            ++lpMultiByteStr;
            v44 += 2 * WCDecomposedSBErr;
          }
          while ( lpMultiByteStr < v24 );
          v6 = (const CHAR *)v77;
        }
      }
      else if ( lpMultiByteStr < v24 )
      {
        do
        {
          if ( (unsigned __int64)v44 >= v45 )
            break;
          *(_WORD *)v44 = *(_WORD *)(v26 + 2LL * *(unsigned __int8 *)lpMultiByteStr++);
          v44 += 2 * (int)InsertLegacyDecomposedCharacter(v44, v45);
        }
        while ( lpMultiByteStr < v24 );
LABEL_132:
        v6 = (const CHAR *)v77;
      }
    }
    else if ( v25 )
    {
      if ( v28 )
      {
        if ( lpMultiByteStr < v24 )
        {
          do
          {
            if ( (unsigned __int64)v44 >= v45 )
              goto LABEL_132;
            WCDecomposedMBErr = GetWCDecomposedMBErr(
                                  (_DWORD)v13,
                                  v26,
                                  (_DWORD)lpMultiByteStr,
                                  (_DWORD)v24,
                                  (__int64)v44,
                                  v45,
                                  (__int64)&v75);
            if ( !WCDecomposedMBErr )
              return 0;
            lpMultiByteStr += v75;
            v44 += 2 * WCDecomposedMBErr;
          }
          while ( lpMultiByteStr < v24 );
          v6 = (const CHAR *)v77;
        }
      }
      else if ( lpMultiByteStr < v24 )
      {
        do
        {
          if ( (unsigned __int64)v44 >= v45 )
            goto LABEL_132;
          WCDecomposedMB = GetWCDecomposedMB(
                             (_DWORD)v13,
                             v26,
                             (_DWORD)lpMultiByteStr,
                             (_DWORD)v24,
                             (__int64)v44,
                             v45,
                             (__int64)&v75);
          lpMultiByteStr += v75;
          v44 += 2 * WCDecomposedMB;
        }
        while ( lpMultiByteStr < v24 );
        v6 = (const CHAR *)v77;
      }
    }
    else if ( v28 )
    {
      if ( lpMultiByteStr < v24 )
      {
        while ( (unsigned __int64)v44 < v45 )
        {
          v55 = v13[6];
          if ( v55 && (v56 = *(_WORD *)(v55 + 2LL * *(unsigned __int8 *)lpMultiByteStr)) != 0 )
          {
            v57 = lpMultiByteStr + 1;
            if ( lpMultiByteStr + 1 == v24 )
              goto LABEL_174;
            if ( !*v57 )
              goto LABEL_174;
            v58 = *(_WORD *)(v55 + 2 * (v56 + (unsigned __int64)*(unsigned __int8 *)v57));
            *(_WORD *)v44 = v58;
            v59 = v13[2];
            if ( v58 == *(_WORD *)(v59 + 6) && _byteswap_ushort(*(_WORD *)lpMultiByteStr) != *(_WORD *)(v59 + 10) )
              goto LABEL_174;
            v60 = 2LL;
          }
          else
          {
            v61 = *(_WORD *)(v26 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
            *(_WORD *)v44 = v61;
            v62 = v13[2];
            if ( v61 == *(_WORD *)(v62 + 6) && *(unsigned __int8 *)lpMultiByteStr != *(_WORD *)(v62 + 10) )
              goto LABEL_174;
            v60 = 1LL;
            if ( v61 >= 0xE000u && v61 <= 0xF8FFu )
              goto LABEL_174;
          }
          lpMultiByteStr += v60;
          v44 += 2;
          if ( lpMultiByteStr >= v24 )
            break;
        }
      }
    }
    else
    {
      for ( ; lpMultiByteStr < v24; lpMultiByteStr += v66 )
      {
        if ( (unsigned __int64)v44 >= v45 )
          break;
        v63 = v13[6];
        if ( v63 && (v64 = *(_WORD *)(v63 + 2LL * *(unsigned __int8 *)lpMultiByteStr)) != 0 )
        {
          if ( lpMultiByteStr + 1 == v24 || (v65 = lpMultiByteStr[1]) == 0 )
          {
            v66 = 1;
            *(_WORD *)v44 = *(_WORD *)(v13[2] + 6LL);
          }
          else
          {
            v66 = 2;
            *(_WORD *)v44 = *(_WORD *)(v63 + 2 * (v64 + (unsigned __int64)v65));
          }
        }
        else
        {
          v66 = 1;
          *(_WORD *)v44 = *(_WORD *)(v26 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
        }
        v44 += 2;
      }
    }
    LODWORD(v7) = (v44 - v6) >> 1;
    goto LABEL_186;
  }
  if ( v29 != 1 )
  {
    if ( v25 )
    {
      if ( v28 )
      {
        if ( lpMultiByteStr < v24 )
        {
          while ( 1 )
          {
            v33 = GetWCDecomposedMBErr(
                    (_DWORD)v13,
                    v26,
                    (_DWORD)lpMultiByteStr,
                    (_DWORD)v24,
                    (__int64)v81,
                    (__int64)v82,
                    (__int64)&v75);
            if ( !v33 )
              break;
            LODWORD(v7) = v33 + v7;
            lpMultiByteStr += v75;
            if ( lpMultiByteStr >= v24 )
              return v7;
          }
          return 0;
        }
        return v7;
      }
      if ( lpMultiByteStr >= v24 )
        return v7;
      do
      {
        LODWORD(v7) = GetWCDecomposedMB(
                        (_DWORD)v13,
                        v26,
                        (_DWORD)lpMultiByteStr,
                        (_DWORD)v24,
                        (__int64)v81,
                        (__int64)v82,
                        (__int64)&v75)
                    + v7;
        lpMultiByteStr += v75;
      }
      while ( lpMultiByteStr < v24 );
      return v7;
    }
    if ( v28 )
    {
      if ( lpMultiByteStr >= v24 )
        return v7;
      v34 = v13[6];
      do
      {
        if ( v34 && (v35 = *(_WORD *)(v34 + 2LL * *(unsigned __int8 *)lpMultiByteStr)) != 0 )
        {
          v36 = lpMultiByteStr + 1;
          if ( lpMultiByteStr + 1 == v24 )
            goto LABEL_174;
          if ( !*v36 )
            goto LABEL_174;
          v81[0] = *(_WORD *)(v34 + 2 * (v35 + (unsigned __int64)*(unsigned __int8 *)v36));
          if ( v81[0] == v27[3] && _byteswap_ushort(*(_WORD *)lpMultiByteStr) != v27[5] )
            goto LABEL_174;
          v37 = 2LL;
        }
        else
        {
          v38 = *(_WORD *)(v26 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
          v81[0] = v38;
          if ( v38 == v27[3] && *(unsigned __int8 *)lpMultiByteStr != v27[5] )
            goto LABEL_174;
          v37 = 1LL;
          if ( v38 >= 0xE000u && v38 <= 0xF8FFu )
            goto LABEL_174;
        }
        lpMultiByteStr += v37;
        LODWORD(v7) = v7 + 1;
      }
      while ( lpMultiByteStr < v24 );
      return v7;
    }
    if ( lpMultiByteStr >= v24 )
      return v7;
    v39 = v13[6];
    while ( v39 )
    {
      v40 = *(_WORD *)(v39 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
      if ( !v40 )
        break;
      if ( lpMultiByteStr + 1 == v24 || (v41 = lpMultiByteStr[1]) == 0 )
      {
        v43 = *(_WORD *)(v13[2] + 6LL);
LABEL_118:
        v42 = 1;
        v81[0] = v43;
        goto LABEL_119;
      }
      v81[0] = *(_WORD *)(v39 + 2 * (v40 + (unsigned __int64)v41));
      v42 = 2;
LABEL_119:
      LODWORD(v7) = v7 + 1;
      lpMultiByteStr += v42;
      if ( lpMultiByteStr >= v24 )
        return v7;
    }
    v43 = *(_WORD *)(v26 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
    goto LABEL_118;
  }
  if ( !v25 )
  {
    if ( !v28 )
      return (_DWORD)v24 - (_DWORD)lpMultiByteStr;
    LODWORD(v7) = (_DWORD)v24 - (_DWORD)lpMultiByteStr;
    if ( lpMultiByteStr >= v24 )
      return v7;
    while ( 1 )
    {
      v31 = *(unsigned __int8 *)lpMultiByteStr;
      v32 = *(_WORD *)(v26 + 2 * v31);
      v81[0] = v32;
      if ( v32 == v27[3] && (_WORD)v31 != v27[5] )
        break;
      if ( (unsigned __int16)(v32 + 0x2000) <= 0x18FFu )
        break;
      if ( ++lpMultiByteStr >= v24 )
        return v7;
    }
LABEL_174:
    v22 = 1113;
    goto LABEL_55;
  }
  if ( v28 )
  {
    if ( lpMultiByteStr < v24 )
    {
      while ( 1 )
      {
        v30 = GetWCDecomposedSBErr((_DWORD)v13, v26, (_DWORD)lpMultiByteStr, (unsigned int)v81, (__int64)v82);
        if ( !v30 )
          break;
        ++lpMultiByteStr;
        LODWORD(v7) = v30 + v7;
        if ( lpMultiByteStr >= v24 )
          return v7;
      }
      return 0;
    }
    return v7;
  }
  if ( lpMultiByteStr >= v24 )
    return v7;
  do
  {
    v81[0] = *(_WORD *)(v26 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
    LODWORD(v7) = InsertLegacyDecomposedCharacter(v81, v82) + v7;
    ++lpMultiByteStr;
  }
  while ( lpMultiByteStr < v24 );
  return v7;
}
