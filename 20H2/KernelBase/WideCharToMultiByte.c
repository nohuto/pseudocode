/*
 * XREFs of WideCharToMultiByte @ 0x18004D5C0
 * Callers:
 *     FastWideCharStringToMultiByteString @ 0x180002C54 (FastWideCharStringToMultiByteString.c)
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x180003A40 (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 *     GetLocaleInfoA @ 0x18001B640 (GetLocaleInfoA.c)
 *     ?EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z @ 0x180025678 (-EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z.c)
 *     ?GetEscapeStringSize@@YAHPEBGKPEAK@Z @ 0x180025C60 (-GetEscapeStringSize@@YAHPEBGKPEAK@Z.c)
 *     ??$parse_string@G@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x1800A9954 (--$parse_string@G@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     QueryFullProcessImageNameA @ 0x1800DF7F0 (QueryFullProcessImageNameA.c)
 *     GetAcceptLanguagesA @ 0x1800E8840 (GetAcceptLanguagesA.c)
 *     LCMapStringA @ 0x1800EC720 (LCMapStringA.c)
 *     NlsEnumUnicodeToAnsi @ 0x1800F0B10 (NlsEnumUnicodeToAnsi.c)
 *     vhwprintf_s @ 0x1800FB848 (vhwprintf_s.c)
 *     CallBackConvertToAscii @ 0x1801010D0 (CallBackConvertToAscii.c)
 *     K32GetModuleBaseNameA @ 0x1801014E0 (K32GetModuleBaseNameA.c)
 *     K32GetModuleFileNameExA @ 0x180101590 (K32GetModuleFileNameExA.c)
 *     K32GetProcessImageFileNameA @ 0x180101790 (K32GetProcessImageFileNameA.c)
 *     K32GetMappedFileNameA @ 0x180101960 (K32GetMappedFileNameA.c)
 * Callees:
 *     SetLastError_0 @ 0x18001C180 (SetLastError_0.c)
 *     NlsValidateLocale @ 0x1800245D0 (NlsValidateLocale.c)
 *     GetMBNoDefault @ 0x18004DD20 (GetMBNoDefault.c)
 *     GetMBDefault @ 0x18004DF80 (GetMBDefault.c)
 *     GetCPHashNode @ 0x18004ECA0 (GetCPHashNode.c)
 *     GetMBDefaultComp @ 0x1800509A4 (GetMBDefaultComp.c)
 *     GetLegacyComposition @ 0x180050B0C (GetLegacyComposition.c)
 *     _guard_dispatch_icall_nop @ 0x1800B6270 (_guard_dispatch_icall_nop.c)
 *     GetMacCodePage @ 0x1800F4218 (GetMacCodePage.c)
 *     UnicodeToUTF7 @ 0x1800F9400 (UnicodeToUTF7.c)
 */

int __stdcall WideCharToMultiByte(
        UINT CodePage,
        DWORD dwFlags,
        LPCWCH lpWideCharStr,
        int cchWideChar,
        LPSTR lpMultiByteStr,
        int cbMultiByte,
        LPCCH lpDefaultChar,
        LPBOOL lpUsedDefaultChar)
{
  __int64 v8; // rdi
  DWORD v11; // r10d
  UINT v12; // esi
  _QWORD *v13; // rbp
  LCID *v14; // rax
  UINT MacCodePage; // eax
  int CPHashNode; // eax
  int v17; // r9d
  LPSTR v18; // rdx
  LPCWCH j; // rbx
  WCHAR v21; // ax
  __int64 (__fastcall *v22)(_QWORD, _QWORD, LPSTR); // rax
  int v23; // r14d
  unsigned __int16 *v24; // r8
  int v25; // r15d
  __int16 v26; // si
  int LegacyComposition; // eax
  __int64 v28; // rcx
  int v29; // ecx
  LPBOOL v30; // rcx
  int v31; // r8d
  int MBDefaultComp; // eax
  int v33; // ebx
  LPBOOL v34; // r14
  LPCWCH i; // rbx
  UINT v36; // esi
  CHAR *v37; // rcx
  NTSTATUS v38; // ebx
  ULONG v39; // ecx
  DWORD v40; // ecx
  LCID CurrentLocale; // [rsp+40h] [rbp-48h] BYREF
  char v42; // [rsp+44h] [rbp-44h] BYREF
  PVOID P; // [rsp+48h] [rbp-40h] BYREF
  _QWORD *v44; // [rsp+50h] [rbp-38h] BYREF
  ULONG UTF8StringActualByteCount; // [rsp+90h] [rbp+8h] BYREF
  DWORD v46; // [rsp+98h] [rbp+10h]

  v46 = dwFlags;
  v8 = 0LL;
  P = 0LL;
  v11 = dwFlags;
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
        v11 = v46;
        goto LABEL_28;
      }
      CurrentLocale = NtCurrentTeb()->CurrentLocale;
      v14 = NlsValidateLocale(&CurrentLocale, 0);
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
          CPHashNode = GetCPHashNode(v12, &v44);
          v13 = v44;
          if ( CPHashNode )
            v13 = 0LL;
        }
        goto LABEL_27;
      }
      v12 = *(unsigned __int16 *)(*((_QWORD *)v14 + 4) + 110LL);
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
  v13 = v44;
LABEL_28:
  if ( v12 >= 0xEA60 || v12 - 1200 <= 1 || v12 - 12000 <= 1 )
  {
    if ( v12 - 65000 <= 1
      && cchWideChar
      && cbMultiByte >= 0
      && lpWideCharStr
      && (!cbMultiByte || lpMultiByteStr && lpWideCharStr != (LPCWCH)lpMultiByteStr) )
    {
      v34 = lpUsedDefaultChar;
      if ( v12 != 65000 || !lpDefaultChar && !lpUsedDefaultChar )
      {
        if ( cchWideChar <= -1 )
        {
          for ( i = lpWideCharStr; *i; ++i )
          {
            if ( !*++i )
              break;
            if ( !*++i )
              break;
            if ( !*++i )
              break;
            if ( !*++i )
              break;
            if ( !*++i )
              break;
            if ( !*++i )
              break;
            if ( !*++i )
              break;
            if ( !*++i )
              break;
            if ( !*++i )
              break;
            if ( !*++i )
              break;
            if ( !*++i )
              break;
            if ( !*++i )
              break;
            if ( !*++i )
              break;
            if ( !*++i )
              break;
            if ( !*++i )
              break;
          }
          cchWideChar = i - lpWideCharStr + 1;
        }
        v36 = v12 - 65000;
        if ( !v36 )
        {
          if ( v11 )
            goto LABEL_138;
          return UnicodeToUTF7(lpWideCharStr, (unsigned int)cchWideChar, lpMultiByteStr, (unsigned int)cbMultiByte);
        }
        if ( v36 != 1 )
          return 0;
        if ( (v11 & 0xFFFFF90F) != 0 )
          goto LABEL_138;
        UTF8StringActualByteCount = 0;
        v37 = 0LL;
        if ( cbMultiByte )
          v37 = lpMultiByteStr;
        v38 = RtlUnicodeToUTF8N(v37, cbMultiByte, &UTF8StringActualByteCount, lpWideCharStr, 2 * cchWideChar);
        if ( v38 < 0 )
        {
          v40 = 87;
          if ( v38 == -1073741789 )
            v40 = 122;
          SetLastError_0(v40);
          return 0;
        }
        v39 = UTF8StringActualByteCount;
        if ( !UTF8StringActualByteCount )
        {
          SetLastError_0(0);
          v39 = UTF8StringActualByteCount;
        }
        if ( v34 )
          *v34 = v38 == 263;
        if ( v38 == 263 && (v46 & 0x80u) != 0 )
        {
LABEL_148:
          SetLastError_0(0x459u);
          return 0;
        }
        if ( v39 <= 0x7FFFFFFF )
          return v39;
      }
    }
    SetLastError_0(0x57u);
    return 0;
  }
  if ( !cchWideChar )
    goto LABEL_72;
  v17 = cbMultiByte;
  if ( cbMultiByte < 0 )
    goto LABEL_72;
  if ( !lpWideCharStr )
    goto LABEL_72;
  v18 = lpMultiByteStr;
  if ( cbMultiByte )
  {
    if ( !lpMultiByteStr || lpWideCharStr == (LPCWCH)lpMultiByteStr )
      goto LABEL_72;
  }
  if ( cchWideChar <= -1 )
  {
    for ( j = lpWideCharStr; *j; ++j )
    {
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
    }
    cchWideChar = j - lpWideCharStr + 1;
  }
  if ( !v13 )
  {
    if ( v12 != 42 )
      goto LABEL_72;
    if ( !v11 )
    {
      if ( !lpDefaultChar && !lpUsedDefaultChar )
      {
        if ( !cbMultiByte )
          return cchWideChar;
        if ( cbMultiByte < cchWideChar )
        {
          SetLastError_0(0x7Au);
          return 0;
        }
        if ( cchWideChar <= 0 )
          return cchWideChar;
        while ( 1 )
        {
          v21 = lpWideCharStr[v8];
          if ( v21 >= 0x20u && (v21 < 0xF020u || v21 > 0xF0FFu) )
            break;
          v18[v8] = v21;
          if ( ++v8 >= cchWideChar )
            return cchWideChar;
        }
        goto LABEL_148;
      }
LABEL_72:
      SetLastError_0(0x57u);
      return 0;
    }
LABEL_138:
    SetLastError_0(0x3ECu);
    return 0;
  }
  v22 = (__int64 (__fastcall *)(_QWORD, _QWORD, LPSTR))v13[1];
  if ( v22 )
  {
    if ( lpDefaultChar || lpUsedDefaultChar )
      goto LABEL_72;
    if ( (v11 & 0xFFFFFF7F) == 0 )
      return v22(v12, v11 | 0x80000000, lpMultiByteStr);
    goto LABEL_138;
  }
  v23 = v11 & 0x200;
  if ( (v11 & 0x200) == 0 && (v11 & 0x70) != 0 || (v11 & 0xFFFFF98F) != 0 )
    goto LABEL_138;
  v24 = (unsigned __int16 *)lpDefaultChar;
  if ( lpDefaultChar || lpUsedDefaultChar )
  {
    v25 = 0;
  }
  else
  {
    v25 = (_DWORD)lpDefaultChar + 1;
    if ( (v11 & 0x200) == 0 )
      return GetMBNoDefault(
               (_DWORD)v13,
               (_DWORD)lpWideCharStr,
               (int)lpWideCharStr + 2 * cchWideChar,
               (_DWORD)lpMultiByteStr,
               cbMultiByte,
               v11);
  }
  v26 = *(_WORD *)(v13[2] + 4LL);
  if ( (v11 & 0x200) != 0 )
  {
    LegacyComposition = GetLegacyComposition(lpWideCharStr, (unsigned int)cchWideChar, &P);
    v17 = cbMultiByte;
    v24 = (unsigned __int16 *)lpDefaultChar;
    v11 = v46;
    if ( (unsigned int)(LegacyComposition - 1) <= 0x7FFFFFFD )
    {
      LODWORD(lpWideCharStr) = (_DWORD)P;
      cchWideChar = LegacyComposition;
    }
  }
  if ( !v25 && v24 )
  {
    v28 = v13[6];
    if ( v28 )
      v29 = *(unsigned __int16 *)(v28 + 2LL * *(unsigned __int8 *)v24);
    else
      v29 = 0;
    if ( v29 )
      v26 = _byteswap_ushort(*v24);
    else
      v26 = *(unsigned __int8 *)v24;
  }
  v30 = (LPBOOL)&v42;
  if ( lpUsedDefaultChar )
    v30 = lpUsedDefaultChar;
  *v30 = 0;
  v31 = (_DWORD)lpWideCharStr + 2 * cchWideChar;
  if ( v23 )
    MBDefaultComp = GetMBDefaultComp(
                      (_DWORD)v13,
                      (_DWORD)lpWideCharStr,
                      v31,
                      (_DWORD)lpMultiByteStr,
                      v17,
                      v26,
                      (__int64)v30,
                      v11);
  else
    MBDefaultComp = GetMBDefault(
                      (_DWORD)v13,
                      (_DWORD)lpWideCharStr,
                      v31,
                      (_DWORD)lpMultiByteStr,
                      v17,
                      v26,
                      (__int64)v30,
                      v11);
  v33 = MBDefaultComp;
  if ( P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return v33;
}
