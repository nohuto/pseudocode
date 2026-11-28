/*
 * XREFs of WideCharToMultiByte @ 0x18002AE80
 * Callers:
 *     ?GetEscapeStringSize@@YAHPEBGKPEAK@Z @ 0x18000E410 (-GetEscapeStringSize@@YAHPEBGKPEAK@Z.c)
 *     GetLocaleInfoA @ 0x180017ED0 (GetLocaleInfoA.c)
 *     ?EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z @ 0x180055828 (-EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z.c)
 *     QueryFullProcessImageNameA @ 0x1800A1300 (QueryFullProcessImageNameA.c)
 *     GetAcceptLanguagesA @ 0x1800A8DC0 (GetAcceptLanguagesA.c)
 *     FastWideCharStringToMultiByteString @ 0x1800ACCC0 (FastWideCharStringToMultiByteString.c)
 *     LCMapStringA @ 0x1800AD800 (LCMapStringA.c)
 *     NlsEnumUnicodeToAnsi @ 0x1800B1AF8 (NlsEnumUnicodeToAnsi.c)
 *     vhwprintf_s @ 0x1800BDC54 (vhwprintf_s.c)
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x1800C0C80 (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 *     CallBackConvertToAscii @ 0x1800C34A0 (CallBackConvertToAscii.c)
 *     K32GetModuleBaseNameA @ 0x1800C3720 (K32GetModuleBaseNameA.c)
 *     K32GetModuleFileNameExA @ 0x1800C37D0 (K32GetModuleFileNameExA.c)
 *     K32GetProcessImageFileNameA @ 0x1800C3B90 (K32GetProcessImageFileNameA.c)
 *     K32GetMappedFileNameA @ 0x1800C3D40 (K32GetMappedFileNameA.c)
 * Callees:
 *     NlsValidateLocale @ 0x1800118B0 (NlsValidateLocale.c)
 *     GetCPHashNode @ 0x180027E30 (GetCPHashNode.c)
 *     GetMBNoDefault @ 0x18002B450 (GetMBNoDefault.c)
 *     GetMBDefault @ 0x18002B5C0 (GetMBDefault.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 *     GetLegacyComposition @ 0x1800B44D0 (GetLegacyComposition.c)
 *     GetMBDefaultComp @ 0x1800B4B10 (GetMBDefaultComp.c)
 *     GetMacCodePage @ 0x1800B4CE4 (GetMacCodePage.c)
 *     UnicodeToUTF7 @ 0x1800B99DC (UnicodeToUTF7.c)
 */

// local variable allocation has failed, the output may be wrong!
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
  __int64 v8; // rsi
  int v9; // ebx
  const WCHAR *v10; // r14
  DWORD v11; // r10d
  UINT v12; // edi
  _QWORD *v13; // rbp
  LPBOOL v14; // r15
  const WCHAR *i; // rax
  UINT v16; // edi
  CHAR *v17; // rcx
  NTSTATUS v18; // ebx
  ULONG v19; // ecx
  int v21; // r13d
  LPSTR v22; // r12
  const WCHAR *j; // rbx
  __int64 (__fastcall *v24)(_QWORD, _QWORD, LPSTR, _QWORD, const WCHAR *, int, _QWORD); // rax
  int v25; // edi
  unsigned __int16 *v26; // r8
  LPBOOL v27; // r15
  __int16 v28; // dx
  LPBOOL v29; // rcx
  int v30; // r8d
  int MBDefaultComp; // eax
  DWORD v32; // ecx
  __int64 v33; // rdx
  unsigned __int8 v34; // cl
  LCID *v35; // rax
  DWORD v36; // ecx
  UINT MacCodePage; // eax
  WCHAR v38; // ax
  int LegacyComposition; // eax
  LCID CurrentLocale; // [rsp+40h] [rbp-58h] BYREF
  char v41; // [rsp+44h] [rbp-54h] BYREF
  PVOID P; // [rsp+48h] [rbp-50h] BYREF
  _QWORD *v43; // [rsp+50h] [rbp-48h] BYREF
  ULONG UTF8StringActualByteCount; // [rsp+A0h] [rbp+8h] BYREF
  DWORD v45; // [rsp+A8h] [rbp+10h]

  v45 = dwFlags;
  v8 = 0LL;
  v9 = cchWideChar;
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
      goto LABEL_91;
    }
    CurrentLocale = NtCurrentTeb()->CurrentLocale;
    v35 = NlsValidateLocale(&CurrentLocale, 0LL, (__int64)lpWideCharStr, *(__int64 *)&cchWideChar);
    if ( v35 )
    {
      v12 = *(unsigned __int16 *)(*((_QWORD *)v35 + 4) + 110LL);
      if ( v12 > 3 )
      {
LABEL_84:
        if ( !v12 )
        {
          v12 = gAnsiCodePage;
          v13 = (_QWORD *)gpACPHashN;
          goto LABEL_90;
        }
        goto LABEL_85;
      }
      v12 = 65001;
    }
LABEL_85:
    if ( v12 != gAnsiCodePage )
    {
      if ( v12 == 1 )
      {
        v12 = gOemCodePage;
        v13 = (_QWORD *)gpOEMCPHashN;
        v11 = v45;
        goto LABEL_5;
      }
      if ( v12 == gOemCodePage )
      {
        v13 = (_QWORD *)gpOEMCPHashN;
        v11 = v45;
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
      else if ( (unsigned int)GetCPHashNode(v12, (__int64 *)&v43, (__int64)lpWideCharStr, *(__int64 *)&cchWideChar) )
      {
        v13 = 0LL;
      }
      else
      {
        v13 = v43;
      }
LABEL_90:
      v11 = v45;
      goto LABEL_5;
    }
LABEL_91:
    v13 = (_QWORD *)gpACPHashN;
    v11 = v45;
    goto LABEL_5;
  }
  v13 = v43;
LABEL_5:
  if ( v12 >= 0xEA60 || v12 - 12000 <= 1 || v12 - 1200 <= 1 )
  {
    if ( v12 - 65000 <= 1
      && v9
      && cbMultiByte >= 0
      && v10
      && (!cbMultiByte || lpMultiByteStr && v10 != (const WCHAR *)lpMultiByteStr) )
    {
      v14 = lpUsedDefaultChar;
      if ( v12 != 65000 || !lpDefaultChar && !lpUsedDefaultChar )
      {
        if ( v9 <= -1 )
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
          v9 = i - v10 + 1;
        }
        v16 = v12 - 65000;
        if ( v16 )
        {
          if ( v16 != 1 )
            return v8;
          v45 = v11 & 0xFFFFF98F;
          if ( (v11 & 0xFFFFF90F) == 0 )
          {
            UTF8StringActualByteCount = 0;
            v17 = 0LL;
            if ( cbMultiByte )
              v17 = lpMultiByteStr;
            v18 = RtlUnicodeToUTF8N(v17, cbMultiByte, &UTF8StringActualByteCount, v10, 2 * v9);
            if ( v18 < 0 )
            {
              if ( v18 == -1073741789 )
              {
                SetLastError_0(0x7Au);
                return v8;
              }
            }
            else
            {
              v19 = UTF8StringActualByteCount;
              if ( !UTF8StringActualByteCount )
              {
                SetLastError_0(0);
                v19 = UTF8StringActualByteCount;
              }
              if ( v14 )
                *v14 = v18 == 263;
              if ( v18 == 263 && (v45 & 0x80u) != 0 )
              {
                v32 = 1113;
                goto LABEL_104;
              }
              if ( v19 <= 0x7FFFFFFF )
              {
                LODWORD(v8) = v19;
                return v8;
              }
            }
            goto LABEL_103;
          }
        }
        else if ( !v11 )
        {
          LODWORD(v8) = UnicodeToUTF7(v10, (unsigned int)v9, lpMultiByteStr, (unsigned int)cbMultiByte);
          return v8;
        }
        v32 = 1004;
        goto LABEL_104;
      }
    }
LABEL_103:
    v32 = 87;
LABEL_104:
    SetLastError_0(v32);
    return v8;
  }
  if ( !v9 )
    goto LABEL_116;
  v21 = cbMultiByte;
  if ( cbMultiByte < 0 )
    goto LABEL_116;
  if ( !v10 )
    goto LABEL_116;
  v22 = lpMultiByteStr;
  if ( cbMultiByte )
  {
    if ( !lpMultiByteStr || v10 == (const WCHAR *)lpMultiByteStr )
      goto LABEL_116;
  }
  if ( v9 <= -1 )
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
    v9 = j - v10 + 1;
  }
  if ( !v13 )
  {
    if ( v12 == 42 )
    {
      if ( v11 )
      {
LABEL_138:
        v36 = 1004;
        goto LABEL_117;
      }
      if ( !lpDefaultChar && !lpUsedDefaultChar )
      {
        if ( cbMultiByte )
        {
          if ( cbMultiByte < v9 )
          {
            v36 = 122;
            goto LABEL_117;
          }
          if ( v9 > 0 )
          {
            while ( 1 )
            {
              v38 = v10[v8];
              if ( v38 >= 0x20u && (v38 < 0xF020u || v38 > 0xF0FFu) )
                break;
              v22[v8] = v10[v8];
              if ( ++v8 >= v9 )
                return v9;
            }
            v36 = 1113;
            goto LABEL_117;
          }
        }
        return v9;
      }
    }
LABEL_116:
    v36 = 87;
LABEL_117:
    SetLastError_0(v36);
    return 0;
  }
  v24 = (__int64 (__fastcall *)(_QWORD, _QWORD, LPSTR, _QWORD, const WCHAR *, int, _QWORD))v13[1];
  if ( !v24 )
  {
    v25 = v11 & 0x200;
    if ( ((v11 & 0x200) != 0 || (v11 & 0x70) == 0) && (v11 & 0xFFFFF98F) == 0 )
    {
      v26 = (unsigned __int16 *)lpDefaultChar;
      v27 = lpUsedDefaultChar;
      if ( lpDefaultChar || lpUsedDefaultChar )
      {
        CurrentLocale = 0;
      }
      else
      {
        CurrentLocale = 1;
        if ( (v11 & 0x200) == 0 )
          return GetMBNoDefault((_DWORD)v13, (_DWORD)v10, (int)v10 + 2 * v9, (_DWORD)lpMultiByteStr, cbMultiByte, v11);
      }
      v28 = *(_WORD *)(v13[2] + 4LL);
      LOWORD(UTF8StringActualByteCount) = v28;
      if ( (v11 & 0x200) != 0 )
      {
        LegacyComposition = GetLegacyComposition(v10, (unsigned int)v9, &P);
        v28 = UTF8StringActualByteCount;
        v26 = (unsigned __int16 *)lpDefaultChar;
        v11 = v45;
        if ( (unsigned int)(LegacyComposition - 1) <= 0x7FFFFFFD )
        {
          LODWORD(v10) = (_DWORD)P;
          v9 = LegacyComposition;
        }
      }
      if ( !CurrentLocale && v26 )
      {
        v33 = v13[6];
        v34 = *(_BYTE *)v26;
        if ( v33 && *(_WORD *)(v33 + 2LL * v34) )
          v28 = _byteswap_ushort(*v26);
        else
          v28 = v34;
      }
      v29 = (LPBOOL)&v41;
      if ( v27 )
        v29 = v27;
      v30 = (_DWORD)v10 + 2 * v9;
      *v29 = 0;
      if ( v25 )
        MBDefaultComp = GetMBDefaultComp((_DWORD)v13, (_DWORD)v10, v30, (_DWORD)v22, v21, v28, (__int64)v29, v11);
      else
        MBDefaultComp = GetMBDefault((_DWORD)v13, (_DWORD)v10, v30, (_DWORD)v22, v21, v28, (__int64)v29, v11);
      v9 = MBDefaultComp;
      if ( P )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      return v9;
    }
    goto LABEL_138;
  }
  if ( lpDefaultChar || lpUsedDefaultChar )
    goto LABEL_116;
  if ( (v11 & 0xFFFFFF7F) != 0 )
    goto LABEL_138;
  return v24(v12, v11 | 0x80000000, lpMultiByteStr, (unsigned int)cbMultiByte, v10, v9, 0LL);
}
