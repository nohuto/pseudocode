/*
 * XREFs of WideCharToMultiByte @ 0x180050550
 * Callers:
 *     FastWideCharStringToMultiByteString @ 0x1800028DC (FastWideCharStringToMultiByteString.c)
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x180003250 (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 *     ?EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z @ 0x180038E50 (-EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z.c)
 *     ?GetEscapeStringSize@@YAHPEBGKPEAK@Z @ 0x180039800 (-GetEscapeStringSize@@YAHPEBGKPEAK@Z.c)
 *     GetLocaleInfoA @ 0x180067C00 (GetLocaleInfoA.c)
 *     QueryFullProcessImageNameA @ 0x1800B6AB0 (QueryFullProcessImageNameA.c)
 *     GetAcceptLanguagesA @ 0x1800BEE20 (GetAcceptLanguagesA.c)
 *     LCMapStringA @ 0x1800C2790 (LCMapStringA.c)
 *     NlsEnumUnicodeToAnsi @ 0x1800C701C (NlsEnumUnicodeToAnsi.c)
 *     vhwprintf_s @ 0x1800D2288 (vhwprintf_s.c)
 *     CallBackConvertToAscii @ 0x1800D89C0 (CallBackConvertToAscii.c)
 *     K32GetModuleBaseNameA @ 0x1800D8DC0 (K32GetModuleBaseNameA.c)
 *     K32GetModuleFileNameExA @ 0x1800D8E70 (K32GetModuleFileNameExA.c)
 *     K32GetProcessImageFileNameA @ 0x1800D9070 (K32GetProcessImageFileNameA.c)
 *     K32GetMappedFileNameA @ 0x1800D9240 (K32GetMappedFileNameA.c)
 * Callees:
 *     SetLastError_0 @ 0x180038C70 (SetLastError_0.c)
 *     NlsValidateLocale @ 0x18003EAF0 (NlsValidateLocale.c)
 *     GetMBNoDefault @ 0x180050BF0 (GetMBNoDefault.c)
 *     GetMBDefault @ 0x180050E50 (GetMBDefault.c)
 *     GetCPHashNode @ 0x180051530 (GetCPHashNode.c)
 *     GetMBDefaultComp @ 0x18005178C (GetMBDefaultComp.c)
 *     GetLegacyComposition @ 0x1800518F4 (GetLegacyComposition.c)
 *     _guard_dispatch_icall_nop @ 0x180091180 (_guard_dispatch_icall_nop.c)
 *     GetMacCodePage @ 0x1800CA544 (GetMacCodePage.c)
 *     UnicodeToUTF7 @ 0x1800CFEC8 (UnicodeToUTF7.c)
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
  __int64 v8; // r14
  const WCHAR *v10; // r10
  DWORD v11; // r11d
  UINT v12; // edi
  _QWORD *v13; // rsi
  LPBOOL v14; // rsi
  UINT v15; // edi
  CHAR *v16; // rcx
  NTSTATUS v17; // ebx
  ULONG v18; // ecx
  int v20; // r13d
  LPSTR v21; // r12
  const WCHAR *j; // rbx
  __int64 (__fastcall *v23)(_QWORD, _QWORD, LPSTR, _QWORD, const WCHAR *, int, _QWORD); // rax
  int v24; // edi
  unsigned __int16 *v25; // r8
  LPBOOL v26; // rbp
  int v27; // r15d
  const WCHAR *i; // rax
  __int16 v29; // dx
  LPBOOL v30; // rcx
  int v31; // r8d
  int MBDefaultComp; // eax
  int v33; // ebx
  DWORD v34; // ecx
  __int64 v35; // rcx
  int v36; // ecx
  LCID *v37; // rax
  DWORD v38; // ecx
  int LegacyComposition; // eax
  UINT MacCodePage; // eax
  WCHAR v41; // ax
  LCID CurrentLocale; // [rsp+40h] [rbp-58h] BYREF
  char v43; // [rsp+44h] [rbp-54h] BYREF
  PVOID P; // [rsp+48h] [rbp-50h] BYREF
  _QWORD *v45; // [rsp+50h] [rbp-48h]
  ULONG UTF8StringActualByteCount; // [rsp+A0h] [rbp+8h] BYREF
  DWORD v47; // [rsp+A8h] [rbp+10h]
  LPCWCH v48; // [rsp+B0h] [rbp+18h]

  v48 = lpWideCharStr;
  v47 = dwFlags;
  v8 = 0LL;
  P = 0LL;
  v10 = lpWideCharStr;
  v11 = dwFlags;
  v12 = CodePage;
  if ( CodePage <= 0x4AF || CodePage - 1202 <= 0x2A2D || CodePage - 12002 <= 0xBB7D )
  {
    if ( CodePage != 3 )
      goto LABEL_84;
    if ( gAnsiCodePage == 65001 )
    {
      v12 = 65001;
      goto LABEL_88;
    }
    CurrentLocale = NtCurrentTeb()->CurrentLocale;
    v37 = NlsValidateLocale(&CurrentLocale, 0LL, (__int64)lpWideCharStr);
    if ( v37 )
    {
      v12 = *(unsigned __int16 *)(*((_QWORD *)v37 + 4) + 110LL);
      if ( v12 > 3 )
      {
LABEL_84:
        if ( !v12 )
        {
          v12 = gAnsiCodePage;
          v13 = (_QWORD *)gpACPHashN;
LABEL_86:
          v10 = v48;
          v11 = v47;
          goto LABEL_5;
        }
        goto LABEL_87;
      }
      v12 = 65001;
    }
LABEL_87:
    if ( v12 != gAnsiCodePage )
    {
      if ( v12 == 1 )
      {
        v12 = gOemCodePage;
        v13 = (_QWORD *)gpOEMCPHashN;
        v10 = v48;
        v11 = v47;
        goto LABEL_5;
      }
      if ( v12 == gOemCodePage )
      {
        v13 = (_QWORD *)gpOEMCPHashN;
        v10 = v48;
        v11 = v47;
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
        v13 = v45;
      }
      goto LABEL_86;
    }
LABEL_88:
    v13 = (_QWORD *)gpACPHashN;
    v10 = v48;
    v11 = v47;
    goto LABEL_5;
  }
  v13 = v45;
LABEL_5:
  if ( v12 >= 0xEA60 || v12 - 1200 <= 1 || v12 - 12000 <= 1 )
  {
    if ( v12 - 65000 <= 1
      && cchWideChar
      && cbMultiByte >= 0
      && v10
      && (!cbMultiByte || lpMultiByteStr && v10 != (const WCHAR *)lpMultiByteStr) )
    {
      v14 = lpUsedDefaultChar;
      if ( v12 != 65000 || !lpDefaultChar && !lpUsedDefaultChar )
      {
        if ( cchWideChar <= -1 )
        {
          for ( i = v10; *i; ++i )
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
          cchWideChar = i - v10 + 1;
        }
        v15 = v12 - 65000;
        if ( v15 )
        {
          if ( v15 != 1 )
            return v8;
          if ( (v11 & 0xFFFFF90F) == 0 )
          {
            UTF8StringActualByteCount = 0;
            v16 = 0LL;
            if ( cbMultiByte )
              v16 = lpMultiByteStr;
            v17 = RtlUnicodeToUTF8N(v16, cbMultiByte, &UTF8StringActualByteCount, v10, 2 * cchWideChar);
            if ( v17 < 0 )
            {
              v34 = 87;
              if ( v17 == -1073741789 )
                v34 = 122;
              goto LABEL_105;
            }
            v18 = UTF8StringActualByteCount;
            if ( !UTF8StringActualByteCount )
            {
              SetLastError_0(0);
              v18 = UTF8StringActualByteCount;
            }
            if ( v14 )
              *v14 = v17 == 263;
            if ( v17 == 263 && (v47 & 0x80u) != 0 )
            {
              v34 = 1113;
              goto LABEL_105;
            }
            if ( v18 <= 0x7FFFFFFF )
            {
              LODWORD(v8) = v18;
              return v8;
            }
            goto LABEL_104;
          }
        }
        else if ( !v11 )
        {
          LODWORD(v8) = UnicodeToUTF7(v10, (unsigned int)cchWideChar, lpMultiByteStr, (unsigned int)cbMultiByte);
          return v8;
        }
        v34 = 1004;
        goto LABEL_105;
      }
    }
LABEL_104:
    v34 = 87;
LABEL_105:
    SetLastError_0(v34);
    return v8;
  }
  if ( !cchWideChar )
    goto LABEL_119;
  v20 = cbMultiByte;
  if ( cbMultiByte < 0 )
    goto LABEL_119;
  if ( !v10 )
    goto LABEL_119;
  v21 = lpMultiByteStr;
  if ( cbMultiByte )
  {
    if ( !lpMultiByteStr || v10 == (const WCHAR *)lpMultiByteStr )
      goto LABEL_119;
  }
  if ( cchWideChar <= -1 )
  {
    for ( j = v10; *j; ++j )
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
    cchWideChar = j - v10 + 1;
  }
  if ( v13 )
  {
    v23 = (__int64 (__fastcall *)(_QWORD, _QWORD, LPSTR, _QWORD, const WCHAR *, int, _QWORD))v13[1];
    if ( !v23 )
    {
      v24 = v11 & 0x200;
      if ( ((v11 & 0x200) != 0 || (v11 & 0x70) == 0) && (v11 & 0xFFFFF98F) == 0 )
      {
        v25 = (unsigned __int16 *)lpDefaultChar;
        v26 = lpUsedDefaultChar;
        if ( lpDefaultChar || lpUsedDefaultChar )
        {
          v27 = 0;
        }
        else
        {
          v27 = (_DWORD)lpDefaultChar + 1;
          if ( (v11 & 0x200) == 0 )
            return GetMBNoDefault(
                     (_DWORD)v13,
                     (_DWORD)v10,
                     (int)v10 + 2 * cchWideChar,
                     (_DWORD)lpMultiByteStr,
                     cbMultiByte,
                     v11);
        }
        LOWORD(UTF8StringActualByteCount) = *(_WORD *)(v13[2] + 4LL);
        if ( (v11 & 0x200) != 0 )
        {
          LegacyComposition = GetLegacyComposition(v10, (unsigned int)cchWideChar, &P);
          v25 = (unsigned __int16 *)lpDefaultChar;
          v11 = v47;
          if ( (unsigned int)(LegacyComposition - 1) > 0x7FFFFFFD )
          {
            LODWORD(v10) = (_DWORD)v48;
          }
          else
          {
            LODWORD(v10) = (_DWORD)P;
            cchWideChar = LegacyComposition;
          }
        }
        if ( !v27 && v25 )
        {
          v35 = v13[6];
          LOBYTE(v29) = *(_BYTE *)v25;
          if ( v35 )
            v36 = *(unsigned __int16 *)(v35 + 2LL * (unsigned __int8)v29);
          else
            v36 = 0;
          if ( v36 )
            v29 = _byteswap_ushort(*v25);
          else
            v29 = (unsigned __int8)v29;
        }
        else
        {
          v29 = UTF8StringActualByteCount;
        }
        v30 = (LPBOOL)&v43;
        if ( v26 )
          v30 = v26;
        v31 = (_DWORD)v10 + 2 * cchWideChar;
        *v30 = 0;
        if ( v24 )
          MBDefaultComp = GetMBDefaultComp((_DWORD)v13, (_DWORD)v10, v31, (_DWORD)v21, v20, v29, (__int64)v30, v11);
        else
          MBDefaultComp = GetMBDefault((_DWORD)v13, (_DWORD)v10, v31, (_DWORD)v21, v20, v29, (__int64)v30, v11);
        v33 = MBDefaultComp;
        if ( P )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        return v33;
      }
LABEL_148:
      SetLastError_0(0x3ECu);
      return 0;
    }
    if ( !lpDefaultChar && !lpUsedDefaultChar )
    {
      if ( (v11 & 0xFFFFFF7F) == 0 )
        return v23(v12, v11 | 0x80000000, lpMultiByteStr, (unsigned int)cbMultiByte, v10, cchWideChar, 0LL);
      goto LABEL_148;
    }
    goto LABEL_119;
  }
  if ( v12 != 42 )
    goto LABEL_119;
  if ( v11 )
  {
    v38 = 1004;
    goto LABEL_120;
  }
  if ( lpDefaultChar || lpUsedDefaultChar )
  {
LABEL_119:
    v38 = 87;
LABEL_120:
    SetLastError_0(v38);
    return 0;
  }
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
    v41 = v10[v8];
    if ( v41 >= 0x20u && (v41 < 0xF020u || v41 > 0xF0FFu) )
      break;
    v21[v8] = v10[v8];
    if ( ++v8 >= cchWideChar )
      return cchWideChar;
  }
  SetLastError_0(0x459u);
  return 0;
}
