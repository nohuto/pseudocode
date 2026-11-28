/*
 * XREFs of WideCharToMultiByte @ 0x180050590
 * Callers:
 *     FastWideCharStringToMultiByteString @ 0x1800028DC (FastWideCharStringToMultiByteString.c)
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x180003250 (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 *     ?EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z @ 0x180039030 (-EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z.c)
 *     ?GetEscapeStringSize@@YAHPEBGKPEAK@Z @ 0x1800399E0 (-GetEscapeStringSize@@YAHPEBGKPEAK@Z.c)
 *     GetLocaleInfoA @ 0x1800683C0 (GetLocaleInfoA.c)
 *     QueryFullProcessImageNameA @ 0x1800B6590 (QueryFullProcessImageNameA.c)
 *     GetAcceptLanguagesA @ 0x1800BE900 (GetAcceptLanguagesA.c)
 *     LCMapStringA @ 0x1800C2270 (LCMapStringA.c)
 *     NlsEnumUnicodeToAnsi @ 0x1800C6AFC (NlsEnumUnicodeToAnsi.c)
 *     vhwprintf_s @ 0x1800D1D68 (vhwprintf_s.c)
 *     CallBackConvertToAscii @ 0x1800D84A0 (CallBackConvertToAscii.c)
 *     K32GetModuleBaseNameA @ 0x1800D88A0 (K32GetModuleBaseNameA.c)
 *     K32GetModuleFileNameExA @ 0x1800D8950 (K32GetModuleFileNameExA.c)
 *     K32GetProcessImageFileNameA @ 0x1800D8B50 (K32GetProcessImageFileNameA.c)
 *     K32GetMappedFileNameA @ 0x1800D8D20 (K32GetMappedFileNameA.c)
 * Callees:
 *     SetLastError_0 @ 0x180038E50 (SetLastError_0.c)
 *     NlsValidateLocale @ 0x18003EBC0 (NlsValidateLocale.c)
 *     GetMBNoDefault @ 0x180050CF0 (GetMBNoDefault.c)
 *     GetMBDefault @ 0x180050F50 (GetMBDefault.c)
 *     GetCPHashNode @ 0x180051690 (GetCPHashNode.c)
 *     GetMBDefaultComp @ 0x18005196C (GetMBDefaultComp.c)
 *     GetLegacyComposition @ 0x180051AD4 (GetLegacyComposition.c)
 *     _guard_dispatch_icall_nop @ 0x180091950 (_guard_dispatch_icall_nop.c)
 *     GetMacCodePage @ 0x1800CA024 (GetMacCodePage.c)
 *     UnicodeToUTF7 @ 0x1800CF9A8 (UnicodeToUTF7.c)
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
  const WCHAR *v10; // r13
  DWORD v11; // r11d
  UINT v12; // esi
  _QWORD *v13; // rbp
  LCID *v14; // rax
  UINT MacCodePage; // eax
  int CPHashNode; // eax
  int v17; // r9d
  LPSTR v18; // r10
  const WCHAR *j; // rbx
  WCHAR v21; // ax
  __int64 (__fastcall *v22)(_QWORD, _QWORD, LPSTR); // rax
  int v23; // r14d
  unsigned __int16 *v24; // r8
  int v25; // r15d
  __int16 v26; // si
  int LegacyComposition; // eax
  __int64 v28; // rcx
  unsigned __int8 v29; // dl
  int v30; // ecx
  LPBOOL v31; // rcx
  int v32; // r8d
  int MBDefaultComp; // eax
  int v34; // ebx
  LPBOOL v35; // r14
  const WCHAR *i; // rbx
  UINT v37; // esi
  CHAR *v38; // rcx
  NTSTATUS v39; // ebx
  ULONG v40; // ecx
  DWORD v41; // ecx
  LCID CurrentLocale; // [rsp+40h] [rbp-48h] BYREF
  char v43; // [rsp+44h] [rbp-44h] BYREF
  PVOID P; // [rsp+48h] [rbp-40h] BYREF
  _QWORD *v45; // [rsp+50h] [rbp-38h] BYREF
  ULONG UTF8StringActualByteCount; // [rsp+90h] [rbp+8h] BYREF
  DWORD v47; // [rsp+98h] [rbp+10h]

  v47 = dwFlags;
  v8 = 0LL;
  P = 0LL;
  v10 = lpWideCharStr;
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
        v11 = v47;
        goto LABEL_28;
      }
      CurrentLocale = NtCurrentTeb()->CurrentLocale;
      v14 = NlsValidateLocale(&CurrentLocale, 0LL, (__int64)lpWideCharStr);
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
          CPHashNode = GetCPHashNode(v12, &v45);
          v13 = v45;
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
  v13 = v45;
LABEL_28:
  if ( v12 >= 0xEA60 || v12 - 1200 <= 1 || v12 - 12000 <= 1 )
  {
    if ( v12 - 65000 <= 1
      && cchWideChar
      && cbMultiByte >= 0
      && v10
      && (!cbMultiByte || lpMultiByteStr && v10 != (const WCHAR *)lpMultiByteStr) )
    {
      v35 = lpUsedDefaultChar;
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
        v37 = v12 - 65000;
        if ( !v37 )
        {
          if ( v11 )
            goto LABEL_138;
          return UnicodeToUTF7(v10, (unsigned int)cchWideChar, lpMultiByteStr, (unsigned int)cbMultiByte);
        }
        if ( v37 != 1 )
          return 0;
        if ( (v11 & 0xFFFFF90F) != 0 )
          goto LABEL_138;
        UTF8StringActualByteCount = 0;
        v38 = 0LL;
        if ( cbMultiByte )
          v38 = lpMultiByteStr;
        v39 = RtlUnicodeToUTF8N(v38, cbMultiByte, &UTF8StringActualByteCount, v10, 2 * cchWideChar);
        if ( v39 < 0 )
        {
          v41 = 87;
          if ( v39 == -1073741789 )
            v41 = 122;
          SetLastError_0(v41);
          return 0;
        }
        v40 = UTF8StringActualByteCount;
        if ( !UTF8StringActualByteCount )
        {
          SetLastError_0(0);
          v40 = UTF8StringActualByteCount;
        }
        if ( v35 )
          *v35 = v39 == 263;
        if ( v39 == 263 && (v47 & 0x80u) != 0 )
        {
LABEL_148:
          SetLastError_0(0x459u);
          return 0;
        }
        if ( v40 <= 0x7FFFFFFF )
          return v40;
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
  if ( !v10 )
    goto LABEL_72;
  v18 = lpMultiByteStr;
  if ( cbMultiByte )
  {
    if ( !lpMultiByteStr || v10 == (const WCHAR *)lpMultiByteStr )
      goto LABEL_72;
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
          v21 = v10[v8];
          if ( v21 >= 0x20u && (v21 < 0xF020u || v21 > 0xF0FFu) )
            break;
          v18[v8] = v10[v8];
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
               (_DWORD)v10,
               (int)v10 + 2 * cchWideChar,
               (_DWORD)lpMultiByteStr,
               cbMultiByte,
               v11);
  }
  v26 = *(_WORD *)(v13[2] + 4LL);
  if ( (v11 & 0x200) != 0 )
  {
    LegacyComposition = GetLegacyComposition(v10, (unsigned int)cchWideChar, &P);
    v17 = cbMultiByte;
    v24 = (unsigned __int16 *)lpDefaultChar;
    v11 = v47;
    if ( (unsigned int)(LegacyComposition - 1) <= 0x7FFFFFFD )
    {
      LODWORD(v10) = (_DWORD)P;
      cchWideChar = LegacyComposition;
    }
  }
  if ( !v25 && v24 )
  {
    v28 = v13[6];
    v29 = *(_BYTE *)v24;
    if ( v28 )
      v30 = *(unsigned __int16 *)(v28 + 2LL * v29);
    else
      v30 = 0;
    if ( v30 )
      v26 = _byteswap_ushort(*v24);
    else
      v26 = v29;
  }
  v31 = (LPBOOL)&v43;
  if ( lpUsedDefaultChar )
    v31 = lpUsedDefaultChar;
  *v31 = 0;
  v32 = (_DWORD)v10 + 2 * cchWideChar;
  if ( v23 )
    MBDefaultComp = GetMBDefaultComp((_DWORD)v13, (_DWORD)v10, v32, (_DWORD)lpMultiByteStr, v17, v26, (__int64)v31, v11);
  else
    MBDefaultComp = GetMBDefault((_DWORD)v13, (_DWORD)v10, v32, (_DWORD)lpMultiByteStr, v17, v26, (__int64)v31, v11);
  v34 = MBDefaultComp;
  if ( P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return v34;
}
