/*
 * XREFs of Internal_EnumSystemLocales @ 0x18003E150
 * Callers:
 *     EnumSystemLocalesA @ 0x180083470 (EnumSystemLocalesA.c)
 *     EnumSystemLocalesEx @ 0x180084A50 (EnumSystemLocalesEx.c)
 *     EnumSystemLocalesW @ 0x1800C7B30 (EnumSystemLocalesW.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001E154 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x180035530 (GetNamedLocaleHashNode.c)
 *     FindNamedLocaleHashNode @ 0x180035660 (FindNamedLocaleHashNode.c)
 *     StringCchCopyNW @ 0x18003CB40 (StringCchCopyNW.c)
 *     GetUserDefaultLCID @ 0x18003D450 (GetUserDefaultLCID.c)
 *     GetLocHashNode @ 0x18003D768 (GetLocHashNode.c)
 *     UnicodeOrASCIIFromUnicode @ 0x18004164C (UnicodeOrASCIIFromUnicode.c)
 *     IsValidLocale @ 0x180041690 (IsValidLocale.c)
 *     OpenExtendedLocaleKey @ 0x180084B50 (OpenExtendedLocaleKey.c)
 *     OpenCustomLocaleKey @ 0x180084D20 (OpenCustomLocaleKey.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180094F00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Internal_EnumSystemLocales(
        unsigned int (__fastcall *a1)(_QWORD),
        int a2,
        int a3,
        int a4,
        __int64 a5)
{
  unsigned __int64 v5; // rbp
  int v6; // edi
  unsigned int (__fastcall *v8)(_QWORD); // r12
  int v9; // r14d
  __int64 v10; // rsi
  int v11; // r15d
  ULONG v12; // esi
  int v13; // ebx
  int v14; // edi
  NTSTATUS v15; // eax
  ULONG v16; // edi
  HANDLE v17; // rbx
  NTSTATUS v18; // eax
  int v19; // esi
  __int64 v20; // rdi
  signed int v21; // ebx
  unsigned __int16 *v22; // r15
  __int64 v23; // rax
  unsigned int v24; // r14d
  unsigned int v25; // ebx
  __int64 LocHashNode; // rax
  _WORD *v28; // rdx
  __int16 v29; // ax
  unsigned int v30; // ecx
  __int64 v31; // rax
  DWORD v32; // ecx
  unsigned int *NamedLocaleHashNode; // rax
  unsigned int v34; // edx
  unsigned int v35; // ecx
  unsigned int v36; // r14d
  unsigned int *v37; // rax
  unsigned int v38; // ebx
  int v39; // edi
  _WORD *v40; // rdx
  unsigned int v41; // r8d
  __int16 v42; // ax
  unsigned int v43; // ecx
  __int64 v44; // rax
  int v45; // [rsp+50h] [rbp+0h] BYREF

  v5 = (unsigned __int64)&v45 & 0xFFFFFFFFFFFFFFE0uLL;
  v6 = a2;
  *(_DWORD *)(v5 + 32) = a2;
  *(_DWORD *)(v5 + 16) = a3;
  *(_QWORD *)(v5 + 24) = a1;
  *(_DWORD *)v5 = 0;
  v8 = a1;
  v9 = 0;
  if ( !a1 )
  {
    v32 = 87;
    goto LABEL_109;
  }
  v10 = a5;
  if ( a4 )
  {
    if ( !a2 )
    {
      v6 = 55;
      *(_DWORD *)(((unsigned __int64)&v45 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20) = 55;
    }
    if ( (v6 & 0xFFFFFFC8) == 0 )
    {
      *(_QWORD *)(((unsigned __int64)&v45 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28) = 0LL;
      *(_DWORD *)(((unsigned __int64)&v45 & 0xFFFFFFFFFFFFFFE0uLL) + 8) = (v6 & 4) != 0;
      v11 = (v6 & 0x21) != 0;
      *(_DWORD *)(((unsigned __int64)&v45 & 0xFFFFFFFFFFFFFFE0uLL) + 0xC) = v11;
      LOBYTE(v9) = (v6 & 0x11) != 0;
      *(_DWORD *)v5 = v9;
      if ( (v6 & 0x32) == 0 )
        goto LABEL_10;
      OpenCustomLocaleKey();
      if ( !hCustomLocaleKey )
        goto LABEL_10;
      v12 = 0;
      v13 = v6 & 0x12;
      v14 = v6 & 0x22;
      v15 = NtEnumerateValueKey(
              hCustomLocaleKey,
              0,
              KeyValueFullInformation,
              (PVOID)(v5 + 256),
              0x213u,
              (PULONG)(v5 + 4));
      if ( v15 == -2147483622 )
        goto LABEL_9;
      while ( v15 >= 0 )
      {
        *(_WORD *)(((unsigned __int64)&v45 & 0xFFFFFFFFFFFFFFE0uLL)
                 + 0x114
                 + 2
                 * ((unsigned __int64)*(unsigned int *)(((unsigned __int64)&v45 & 0xFFFFFFFFFFFFFFE0uLL) + 0x110) >> 1)) = 0;
        NamedLocaleHashNode = GetNamedLocaleHashNode((char *)(v5 + 276), 0);
        if ( !NamedLocaleHashNode )
          goto LABEL_73;
        v34 = NamedLocaleHashNode[17];
        if ( (v34 & 2) == 0 )
        {
          v35 = *NamedLocaleHashNode;
          if ( *NamedLocaleHashNode != 1281 && v35 != 1534 && v35 != 2305 && v35 != 2559 )
            goto LABEL_73;
        }
        if ( (v34 & 0x10000) != 0 )
          goto LABEL_73;
        v36 = NamedLocaleHashNode[17] & 0x3F;
        if ( (v34 & 0x10) != 0 )
        {
          if ( !v13 )
            goto LABEL_73;
        }
        else if ( !v14 )
        {
          goto LABEL_73;
        }
        if ( !(unsigned int)StringCchCopyW((char *)(v5 + 48), 85LL, *((char **)NamedLocaleHashNode + 1))
          && ((unsigned int (__fastcall *)(unsigned __int64, _QWORD, __int64))v8)(v5 + 48, v36, a5) != 1 )
        {
          return 1LL;
        }
LABEL_73:
        ++v12;
        memset_0((void *)(v5 + 256), 0, 0x214uLL);
        v15 = NtEnumerateValueKey(
                hCustomLocaleKey,
                v12,
                KeyValueFullInformation,
                (PVOID)(v5 + 256),
                0x213u,
                (PULONG)(v5 + 4));
        if ( v15 == -2147483622 )
          break;
      }
      v9 = *(_DWORD *)v5;
LABEL_9:
      v10 = a5;
LABEL_10:
      v16 = 0;
LABEL_11:
      if ( !a4
        || !v11 && !v9
        || (OpenExtendedLocaleKey(), (v17 = hExtendedLocaleKey) == 0LL)
        || (memset_0((void *)(v5 + 256), 0, 0x214uLL),
            v18 = NtEnumerateValueKey(v17, 0, KeyValueFullInformation, (PVOID)(v5 + 256), 0x213u, (PULONG)(v5 + 4)),
            v18 == -2147483622) )
      {
LABEL_16:
        if ( *(_DWORD *)(((unsigned __int64)&v45 & 0xFFFFFFFFFFFFFFE0uLL) + 8) | v11 | v9 )
        {
          v19 = 0;
          if ( !word_18026847A )
            goto LABEL_31;
          v20 = 0LL;
          while ( 1 )
          {
            v21 = *(_DWORD *)(v20 + qword_180268498 + 4);
            if ( !a4 && v21 == 4096 || v21 < 0 )
              goto LABEL_29;
            v22 = (unsigned __int16 *)(qword_1802684A0 + 2LL * *(unsigned __int16 *)(v20 + qword_180268498));
            v23 = FindNamedLocaleHashNode((__int64)(v22 + 1));
            if ( v23 )
              v24 = *(_DWORD *)(v23 + 68) & 0x3F;
            else
              v24 = 16
                  * (*(_WORD *)((unsigned __int16)word_180268480 * *(unsigned __int16 *)(v20 + qword_180268498 + 2)
                              + qword_180268488
                              + 24) & 1)
                  + 17;
            if ( (v21 & 0xF0000) != 0 || v21 == 1034 && a4 )
            {
              if ( *(_DWORD *)(((unsigned __int64)&v45 & 0xFFFFFFFFFFFFFFE0uLL) + 8) )
              {
                v24 = *(_DWORD *)(((unsigned __int64)&v45 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20) & 8 | 4;
LABEL_36:
                if ( a4 )
                {
                  if ( StringCchCopyNW((STRSAFE_LPWSTR)(v5 + 48), 0x55uLL, v22 + 1, *v22) )
                  {
LABEL_107:
                    v32 = 1009;
                    goto LABEL_109;
                  }
                  v8 = *(unsigned int (__fastcall **)(_QWORD))(((unsigned __int64)&v45 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18);
                  if ( ((unsigned int (__fastcall *)(unsigned __int64, _QWORD, __int64))v8)(v5 + 48, v24, a5) != 1 )
                    return 1LL;
                  goto LABEL_29;
                }
                if ( !*(_QWORD *)(((unsigned __int64)&v45 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28) || IsValidLocale(v21, 1u) )
                {
                  v28 = (_WORD *)(v5 + 62);
                  *(_WORD *)(((unsigned __int64)&v45 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40) = 0;
                  do
                  {
                    v29 = 87;
                    v30 = v21 & 0xF;
                    v21 = (unsigned int)v21 >> 4;
                    if ( v30 < 0xA )
                      v29 = 48;
                    *v28-- = v30 + v29;
                  }
                  while ( (unsigned __int64)v28 >= v5 + 48 );
                  v31 = UnicodeOrASCIIFromUnicode(
                          *(unsigned int *)(((unsigned __int64)&v45 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10),
                          v5 + 48,
                          v5 + 224);
                  v8 = *(unsigned int (__fastcall **)(_QWORD))(((unsigned __int64)&v45 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18);
                  if ( v8(v31) != 1 )
                    return 1LL;
                  goto LABEL_29;
                }
              }
            }
            else if ( (v24 & 0x10) != 0 || v21 == 127 )
            {
              if ( *(_DWORD *)v5 )
                goto LABEL_36;
            }
            else if ( *(_DWORD *)(((unsigned __int64)&v45 & 0xFFFFFFFFFFFFFFE0uLL) + 0xC) )
            {
              goto LABEL_36;
            }
            v8 = *(unsigned int (__fastcall **)(_QWORD))(((unsigned __int64)&v45 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18);
LABEL_29:
            ++v19;
            v20 += 8LL;
            if ( v19 >= (unsigned __int16)word_18026847A )
            {
              v9 = *(_DWORD *)v5;
              v11 = *(_DWORD *)(((unsigned __int64)&v45 & 0xFFFFFFFFFFFFFFE0uLL) + 0xC);
LABEL_31:
              v25 = 0x2000;
              while ( 2 )
              {
                LocHashNode = GetLocHashNode(v25, 1);
                if ( !LocHashNode )
                {
LABEL_33:
                  v25 += 1024;
                  if ( v25 > 0x4C00 )
                    return 1LL;
                  continue;
                }
                break;
              }
              v39 = *(_DWORD *)(LocHashNode + 68);
              if ( (v39 & 0x10) != 0 || v25 == 127 )
              {
                if ( !v9 )
                  goto LABEL_33;
              }
              else if ( !v11 )
              {
                goto LABEL_33;
              }
              if ( (v39 & 0x10000) != 0 )
              {
                if ( a4 )
                {
                  if ( (unsigned int)StringCchCopyW((char *)(v5 + 48), 85LL, *(char **)(LocHashNode + 8)) )
                    goto LABEL_107;
                  if ( ((unsigned int (__fastcall *)(unsigned __int64, _QWORD, __int64))v8)(
                         v5 + 48,
                         v39 & 0x3D | 2u,
                         a5) != 1 )
                    return 1LL;
                }
                else
                {
                  v40 = (_WORD *)(v5 + 62);
                  *(_WORD *)(((unsigned __int64)&v45 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40) = 0;
                  v41 = v25;
                  do
                  {
                    v42 = 87;
                    v43 = v41 & 0xF;
                    v41 >>= 4;
                    if ( v43 < 0xA )
                      v42 = 48;
                    *v40-- = v43 + v42;
                  }
                  while ( (unsigned __int64)v40 >= v5 + 48 );
                  v44 = UnicodeOrASCIIFromUnicode(
                          *(unsigned int *)(((unsigned __int64)&v45 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10),
                          v5 + 48,
                          v5 + 224);
                  if ( v8(v44) != 1 )
                    return 1LL;
                }
              }
              goto LABEL_33;
            }
          }
        }
        return 1LL;
      }
      while ( 1 )
      {
        if ( v18 < 0 )
          goto LABEL_16;
        *(_WORD *)(((unsigned __int64)&v45 & 0xFFFFFFFFFFFFFFE0uLL)
                 + 0x114
                 + 2
                 * ((unsigned __int64)*(unsigned int *)(((unsigned __int64)&v45 & 0xFFFFFFFFFFFFFFE0uLL) + 0x110) >> 1)) = 0;
        v37 = GetNamedLocaleHashNode((char *)(v5 + 276), 0);
        if ( v37 && (v37[17] & 0x8000) != 0 )
        {
          v38 = v37[17] & 0x3F;
          if ( (v37[17] & 0x10) != 0 )
          {
            if ( !v9 )
              goto LABEL_89;
          }
          else if ( !v11 )
          {
            goto LABEL_89;
          }
          if ( !(unsigned int)StringCchCopyW((char *)(v5 + 48), 85LL, *((char **)v37 + 1))
            && ((unsigned int (__fastcall *)(unsigned __int64, _QWORD, __int64))v8)(v5 + 48, v38, v10) != 1 )
          {
            return 1LL;
          }
        }
LABEL_89:
        ++v16;
        memset_0((void *)(v5 + 256), 0, 0x214uLL);
        v18 = NtEnumerateValueKey(
                hExtendedLocaleKey,
                v16,
                KeyValueFullInformation,
                (PVOID)(v5 + 256),
                0x213u,
                (PULONG)(v5 + 4));
        if ( v18 == -2147483622 )
          goto LABEL_16;
      }
    }
  }
  else if ( ((unsigned __int8)a2 & (unsigned __int8)(a2 - 1) & 3) == 0 && (a2 & 0xFFFFFFF8) == 0 )
  {
    *(_DWORD *)(((unsigned __int64)&v45 & 0xFFFFFFFFFFFFFFE0uLL) + 8) = a2 & 4;
    v11 = a2 != 4;
    *(_DWORD *)(((unsigned __int64)&v45 & 0xFFFFFFFFFFFFFFE0uLL) + 0xC) = v11;
    *(_QWORD *)(((unsigned __int64)&v45 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28) = (a2 & 1) != 0;
    if ( GetUserDefaultLCID() != 3072 )
      goto LABEL_10;
    v16 = 0;
    if ( *(_DWORD *)(((unsigned __int64)&v45 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) )
    {
      *(_WORD *)(((unsigned __int64)&v45 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40) = 0;
      *(_OWORD *)(((unsigned __int64)&v45 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = *(_OWORD *)L"00000c00";
    }
    else
    {
      *(_DWORD *)(((unsigned __int64)&v45 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = 808464432;
      *(_DWORD *)(((unsigned __int64)&v45 & 0xFFFFFFFFFFFFFFE0uLL) + 0x34) = 808477488;
      *(_BYTE *)(((unsigned __int64)&v45 & 0xFFFFFFFFFFFFFFE0uLL) + 0x38) = 0;
    }
    if ( v8(v5 + 48) == 1 )
      goto LABEL_11;
    return 1LL;
  }
  v32 = 1004;
LABEL_109:
  SetLastError_0(v32);
  return 0LL;
}
