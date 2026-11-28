/*
 * XREFs of Internal_EnumSystemLocales @ 0x18000FF80
 * Callers:
 *     EnumSystemLocalesA @ 0x180004B00 (EnumSystemLocalesA.c)
 *     EnumSystemLocalesEx @ 0x1800759B0 (EnumSystemLocalesEx.c)
 *     EnumSystemLocalesW @ 0x1800B1170 (EnumSystemLocalesW.c)
 * Callees:
 *     UnicodeOrASCIIFromUnicode @ 0x180001000 (UnicodeOrASCIIFromUnicode.c)
 *     GetUserDefaultLCID @ 0x1800097C0 (GetUserDefaultLCID.c)
 *     GetNamedLocaleHashNode @ 0x18000C740 (GetNamedLocaleHashNode.c)
 *     FindNamedLocaleHashNode @ 0x1800105E0 (FindNamedLocaleHashNode.c)
 *     GetLocHashNode @ 0x180010B60 (GetLocHashNode.c)
 *     StringCchCopyNW @ 0x18001808C (StringCchCopyNW.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800384E0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     IsValidLocale @ 0x1800624E0 (IsValidLocale.c)
 *     OpenExtendedLocaleKey @ 0x180075C30 (OpenExtendedLocaleKey.c)
 *     OpenCustomLocaleKey @ 0x180075DF0 (OpenCustomLocaleKey.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Internal_EnumSystemLocales(
        unsigned int (__fastcall *a1)(unsigned __int64, __int64, __int64),
        int a2,
        int a3,
        int a4,
        __int64 a5)
{
  unsigned __int64 v5; // rbp
  unsigned int (__fastcall *v8)(unsigned __int64, __int64, __int64); // r12
  unsigned int v9; // ebx
  BOOL v10; // edi
  __int64 v11; // r15
  int v12; // esi
  __int64 v13; // rdi
  signed int v14; // ebx
  unsigned __int16 *v15; // r15
  __int64 v16; // rax
  unsigned int v17; // r14d
  unsigned int v18; // ebx
  __int64 LocHashNode; // rax
  _WORD *v21; // r8
  char v22; // dl
  unsigned int v23; // edx
  __int16 v24; // ax
  __int64 v25; // rax
  ULONG v26; // r12d
  int v27; // esi
  int v28; // r14d
  NTSTATUS v29; // eax
  HANDLE v30; // rsi
  ULONG v31; // r14d
  NTSTATUS i; // eax
  DWORD v33; // ecx
  __int64 v34; // rax
  int v35; // edx
  unsigned int v36; // r15d
  const wchar_t *v37; // r8
  __int64 v38; // rdx
  _BYTE *v39; // rcx
  __int64 NamedLocaleHashNode; // rax
  unsigned int v41; // esi
  int v42; // edi
  unsigned int v43; // edx
  _WORD *v44; // rcx
  char v45; // al
  unsigned int v46; // eax
  __int16 v47; // ax
  __int64 v48; // rax
  __int64 v49; // [rsp+50h] [rbp+0h] BYREF

  v5 = (unsigned __int64)&v49 & 0xFFFFFFFFFFFFFFE0uLL;
  *(_DWORD *)(v5 + 20) = a3;
  *(_DWORD *)(v5 + 16) = a2;
  *(_QWORD *)v5 = a1;
  v8 = a1;
  v9 = 0;
  if ( !a1 )
  {
    v33 = 87;
    goto LABEL_108;
  }
  if ( a4 )
  {
    if ( !a2 )
    {
      a2 = 55;
      *(_DWORD *)(((unsigned __int64)&v49 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = 55;
    }
    if ( (a2 & 0xFFFFFFC8) != 0 )
      goto LABEL_107;
    *(_QWORD *)(((unsigned __int64)&v49 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20) = 0LL;
    *(_DWORD *)(((unsigned __int64)&v49 & 0xFFFFFFFFFFFFFFE0uLL) + 0xC) = (a2 & 4) != 0;
    v10 = (a2 & 0x21) != 0;
    LOBYTE(v9) = (a2 & 0x11) != 0;
    if ( (a2 & 0x32) == 0 || (OpenCustomLocaleKey(), !hCustomLocaleKey) )
    {
LABEL_5:
      v11 = v10;
      *(_QWORD *)(((unsigned __int64)&v49 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28) = v10;
      *(_QWORD *)(((unsigned __int64)&v49 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18) = v9;
      if ( a4 && (v10 || v9) )
      {
        OpenExtendedLocaleKey();
        v30 = hExtendedLocaleKey;
        if ( hExtendedLocaleKey )
        {
          v31 = 0;
          memset_0((void *)(v5 + 256), 0, 0x214uLL);
          for ( i = NtEnumerateValueKey(v30, 0, KeyValueFullInformation, (PVOID)(v5 + 256), 0x213u, (PULONG)(v5 + 8));
                i != -2147483622;
                i = NtEnumerateValueKey(
                      hExtendedLocaleKey,
                      v31,
                      KeyValueFullInformation,
                      (PVOID)(v5 + 256),
                      0x213u,
                      (PULONG)(v5 + 8)) )
          {
            if ( i < 0 )
              break;
            *(_WORD *)(((unsigned __int64)&v49 & 0xFFFFFFFFFFFFFFE0uLL)
                     + 0x114
                     + 2
                     * ((unsigned __int64)*(unsigned int *)(((unsigned __int64)&v49 & 0xFFFFFFFFFFFFFFE0uLL) + 0x110) >> 1)) = 0;
            NamedLocaleHashNode = GetNamedLocaleHashNode((STRSAFE_LPCWSTR)(v5 + 276), 0);
            if ( NamedLocaleHashNode && (*(_DWORD *)(NamedLocaleHashNode + 68) & 0x8000) != 0 )
            {
              v41 = *(_DWORD *)(NamedLocaleHashNode + 68) & 0x3F;
              if ( (*(_BYTE *)(NamedLocaleHashNode + 68) & 0x10) != 0 )
              {
                if ( !*(_QWORD *)(((unsigned __int64)&v49 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18) )
                  goto LABEL_87;
              }
              else if ( !v10 )
              {
                goto LABEL_87;
              }
              if ( !(unsigned int)StringCchCopyW(
                                    (unsigned __int16 *)(v5 + 48),
                                    0x55uLL,
                                    *(const unsigned __int16 **)(NamedLocaleHashNode + 8))
                && v8(v5 + 48, v41, a5) != 1 )
              {
                return 1LL;
              }
            }
LABEL_87:
            ++v31;
            memset_0((void *)(v5 + 256), 0, 0x214uLL);
          }
        }
      }
      if ( !(*(_DWORD *)(((unsigned __int64)&v49 & 0xFFFFFFFFFFFFFFE0uLL) + 0xC) | v10 | v9) )
        return 1LL;
      v12 = 0;
      if ( !word_18023F51A )
        goto LABEL_28;
      v13 = 0LL;
      while ( 1 )
      {
        v14 = *(_DWORD *)(v13 + qword_18023F538 + 4);
        if ( !a4 && v14 == 4096 || v14 < 0 )
          goto LABEL_26;
        v15 = (unsigned __int16 *)(qword_18023F540 + 2LL * *(unsigned __int16 *)(v13 + qword_18023F538));
        v16 = FindNamedLocaleHashNode(v15 + 1);
        if ( v16 )
          v17 = *(_DWORD *)(v16 + 68) & 0x3F;
        else
          v17 = 16
              * (*(_WORD *)((unsigned __int16)word_18023F520 * *(unsigned __int16 *)(v13 + qword_18023F538 + 2)
                          + qword_18023F528
                          + 24) & 1)
              + 17;
        if ( (v14 & 0xF0000) != 0 || v14 == 1034 && a4 )
        {
          if ( !*(_DWORD *)(((unsigned __int64)&v49 & 0xFFFFFFFFFFFFFFE0uLL) + 0xC) )
            goto LABEL_26;
          v17 = *(_DWORD *)(((unsigned __int64)&v49 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) & 8 | 4;
        }
        else if ( (v17 & 0x10) != 0 || v14 == 127 )
        {
          if ( !*(_QWORD *)(((unsigned __int64)&v49 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18) )
            goto LABEL_26;
        }
        else if ( !*(_QWORD *)(((unsigned __int64)&v49 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28) )
        {
          goto LABEL_26;
        }
        if ( v14 != 1281 && v14 != 2559 && v14 != 1534 && v14 != 2305 )
        {
          if ( a4 )
          {
            if ( StringCchCopyNW((STRSAFE_LPWSTR)(v5 + 48), 0x55uLL, v15 + 1, *v15) )
            {
LABEL_89:
              v33 = 1009;
              goto LABEL_108;
            }
            if ( (*(unsigned int (__fastcall **)(unsigned __int64, _QWORD, __int64))v5)(v5 + 48, v17, a5) != 1 )
              return 1LL;
          }
          else if ( !*(_QWORD *)(((unsigned __int64)&v49 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20) || IsValidLocale(v14, 1u) )
          {
            v21 = (_WORD *)(v5 + 62);
            *(_WORD *)(((unsigned __int64)&v49 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40) = 0;
            do
            {
              v22 = v14;
              v14 = (unsigned int)v14 >> 4;
              v23 = v22 & 0xF;
              v24 = v23 + 48;
              if ( v23 >= 0xA )
                v24 = v23 + 87;
              *v21-- = v24;
            }
            while ( (unsigned __int64)v21 >= v5 + 48 );
            v25 = UnicodeOrASCIIFromUnicode(
                    *(_DWORD *)(((unsigned __int64)&v49 & 0xFFFFFFFFFFFFFFE0uLL) + 0x14),
                    (_OWORD *)(v5 + 48),
                    v5 + 224);
            if ( (*(unsigned int (__fastcall **)(__int64))v5)(v25) != 1 )
              return 1LL;
          }
        }
LABEL_26:
        ++v12;
        v13 += 8LL;
        if ( v12 >= (unsigned __int16)word_18023F51A )
        {
          v11 = *(_QWORD *)(((unsigned __int64)&v49 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28);
LABEL_28:
          v18 = 0x2000;
          while ( 2 )
          {
            LocHashNode = GetLocHashNode(v18, 1LL);
            if ( !LocHashNode )
            {
LABEL_30:
              v18 += 1024;
              if ( v18 > 0x4C00 )
                return 1LL;
              continue;
            }
            break;
          }
          v42 = *(_DWORD *)(LocHashNode + 68);
          if ( (v42 & 0x10) != 0 || v18 == 127 )
          {
            if ( !*(_QWORD *)(((unsigned __int64)&v49 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18) )
              goto LABEL_30;
          }
          else if ( !v11 )
          {
            goto LABEL_30;
          }
          if ( (v42 & 0x10000) != 0 )
          {
            if ( a4 )
            {
              if ( (unsigned int)StringCchCopyW(
                                   (unsigned __int16 *)(v5 + 48),
                                   0x55uLL,
                                   *(const unsigned __int16 **)(LocHashNode + 8)) )
                goto LABEL_89;
              if ( (*(unsigned int (__fastcall **)(unsigned __int64, _QWORD, __int64))v5)(v5 + 48, v42 & 0x3D | 2u, a5) != 1 )
                return 1LL;
            }
            else
            {
              v43 = v18;
              *(_WORD *)(((unsigned __int64)&v49 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40) = 0;
              v44 = (_WORD *)(v5 + 62);
              do
              {
                v45 = v43;
                v43 >>= 4;
                v46 = v45 & 0xF;
                if ( v46 < 0xA )
                  v47 = v46 + 48;
                else
                  v47 = v46 + 87;
                *v44-- = v47;
              }
              while ( (unsigned __int64)v44 >= v5 + 48 );
              v48 = UnicodeOrASCIIFromUnicode(
                      *(_DWORD *)(((unsigned __int64)&v49 & 0xFFFFFFFFFFFFFFE0uLL) + 0x14),
                      (_OWORD *)(v5 + 48),
                      v5 + 224);
              if ( (*(unsigned int (__fastcall **)(__int64))v5)(v48) != 1 )
                return 1LL;
            }
          }
          goto LABEL_30;
        }
      }
    }
    v26 = 0;
    v27 = *(_DWORD *)(((unsigned __int64)&v49 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) & 0x12;
    v28 = *(_DWORD *)(((unsigned __int64)&v49 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) & 0x22;
    v29 = NtEnumerateValueKey(hCustomLocaleKey, 0, KeyValueFullInformation, (PVOID)(v5 + 256), 0x213u, (PULONG)(v5 + 8));
    if ( v29 == -2147483622 )
    {
LABEL_53:
      v8 = *(unsigned int (__fastcall **)(unsigned __int64, __int64, __int64))v5;
      goto LABEL_5;
    }
    while ( 1 )
    {
      if ( v29 < 0 )
        goto LABEL_53;
      *(_WORD *)(((unsigned __int64)&v49 & 0xFFFFFFFFFFFFFFE0uLL)
               + 0x114
               + 2
               * ((unsigned __int64)*(unsigned int *)(((unsigned __int64)&v49 & 0xFFFFFFFFFFFFFFE0uLL) + 0x110) >> 1)) = 0;
      v34 = GetNamedLocaleHashNode((STRSAFE_LPCWSTR)(v5 + 276), 0);
      if ( v34 )
      {
        v35 = *(_DWORD *)(v34 + 68);
        if ( (v35 & 0x10002) == 2 )
        {
          v36 = v35 & 0x3F;
          if ( (v35 & 0x10) != 0 )
          {
            if ( !v27 )
              goto LABEL_69;
          }
          else if ( !v28 )
          {
            goto LABEL_69;
          }
          if ( !(unsigned int)StringCchCopyW(
                                (unsigned __int16 *)(v5 + 48),
                                0x55uLL,
                                *(const unsigned __int16 **)(v34 + 8))
            && (*(unsigned int (__fastcall **)(unsigned __int64, _QWORD, __int64))v5)(v5 + 48, v36, a5) != 1 )
          {
            return 1LL;
          }
        }
      }
LABEL_69:
      ++v26;
      memset_0((void *)(v5 + 256), 0, 0x214uLL);
      v29 = NtEnumerateValueKey(
              hCustomLocaleKey,
              v26,
              KeyValueFullInformation,
              (PVOID)(v5 + 256),
              0x213u,
              (PULONG)(v5 + 8));
      if ( v29 == -2147483622 )
        goto LABEL_53;
    }
  }
  if ( ((unsigned __int8)a2 & (unsigned __int8)(a2 - 1) & 3) == 0 && (a2 & 0xFFFFFFF8) == 0 )
  {
    *(_DWORD *)(((unsigned __int64)&v49 & 0xFFFFFFFFFFFFFFE0uLL) + 0xC) = a2 & 4;
    v10 = a2 != 4;
    *(_QWORD *)(((unsigned __int64)&v49 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20) = (a2 & 1) != 0;
    if ( GetUserDefaultLCID() == 3072 )
    {
      v37 = L"00000c00";
      v38 = 8LL;
      if ( a3 )
      {
        *(_WORD *)(((unsigned __int64)&v49 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40) = 0;
        *(_OWORD *)(((unsigned __int64)&v49 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = *(_OWORD *)L"00000c00";
      }
      else
      {
        v39 = (_BYTE *)(v5 + 48);
        do
        {
          v38 = (unsigned int)(v38 - 1);
          *v39++ = *v37++;
        }
        while ( (int)v38 > 0 );
        *v39 = 0;
      }
      if ( v8(v5 + 48, v38, (__int64)v37) != 1 )
        return 1LL;
    }
    goto LABEL_5;
  }
LABEL_107:
  v33 = 1004;
LABEL_108:
  SetLastError_0(v33);
  return 0LL;
}
