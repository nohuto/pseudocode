/*
 * XREFs of Internal_EnumSystemCodePages @ 0x1800B1500
 * Callers:
 *     EnumSystemCodePagesW @ 0x1800B1130 (EnumSystemCodePagesW.c)
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x180018348 (SetupSystemLocaleHashNode.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     OpenCodePageKey @ 0x180075700 (OpenCodePageKey.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 *     NlsDispatchAnsiEnumProc @ 0x1800B1980 (NlsDispatchAnsiEnumProc.c)
 */

__int64 __fastcall Internal_EnumSystemCodePages(
        unsigned int (__fastcall *a1)(const wchar_t *),
        unsigned int a2,
        int a3)
{
  unsigned __int64 v3; // rbp
  ULONG v7; // r12d
  DWORD v8; // ecx
  NTSTATUS v9; // eax
  __int64 v10; // r11
  __int64 v11; // r8
  const wchar_t *v12; // r10
  unsigned __int16 *v13; // r9
  __int64 v14; // rdx
  wchar_t v15; // r14
  unsigned __int16 v16; // cx
  int v17; // edx
  unsigned __int16 v18; // cx
  ULONG v20[8]; // [rsp+70h] [rbp+0h] BYREF

  v3 = (unsigned __int64)v20 & 0xFFFFFFFFFFFFFFE0uLL;
  v7 = 0;
  if ( a1 )
  {
    if ( ((unsigned __int8)a2 & (unsigned __int8)(a2 - 1) & 3) == 0 && (a2 & 0xFFFFFFFC) == 0 )
    {
      if ( !gpSysLocHashN )
        SetupSystemLocaleHashNode(0);
      if ( !(unsigned int)OpenCodePageKey() )
        return 0LL;
      memset_0((void *)(v3 + 32), 0, 0x214uLL);
      v9 = NtEnumerateValueKey(
             hCodePageKey,
             0,
             KeyValueFullInformation,
             (PVOID)(v3 + 32),
             0x214u,
             (PULONG)((unsigned __int64)v20 & 0xFFFFFFFFFFFFFFE0uLL));
      if ( v9 == -2147483622 )
      {
LABEL_31:
        if ( a3 )
        {
          if ( a1(L"65000") == 1 )
            a1(L"65001");
        }
        else if ( (unsigned int)NlsDispatchAnsiEnumProc(
                                  *(unsigned int *)gpSysLocHashN,
                                  a1,
                                  a2,
                                  L"65000",
                                  0LL,
                                  0,
                                  0,
                                  0LL,
                                  0) == 1
               && (unsigned int)NlsDispatchAnsiEnumProc(
                                  *(unsigned int *)gpSysLocHashN,
                                  a1,
                                  a2,
                                  L"65001",
                                  0LL,
                                  0,
                                  0,
                                  0LL,
                                  0) != 1 )
        {
          return 1LL;
        }
        return 1LL;
      }
      while ( v9 >= 0 )
      {
        v10 = *(_DWORD *)(((unsigned __int64)v20 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) >> 1;
        if ( (unsigned int)v10 <= 5
          && (unsigned __int16)(*(_WORD *)(((unsigned __int64)v20 & 0xFFFFFFFFFFFFFFE0uLL) + 0x34) - 48) <= 9u
          && ((a2 & 1) == 0 || *(_DWORD *)(((unsigned __int64)v20 & 0xFFFFFFFFFFFFFFE0uLL) + 0x2C) > 2u)
          && *(_DWORD *)(((unsigned __int64)v20 & 0xFFFFFFFFFFFFFFE0uLL) + 0x24) == 1 )
        {
          v11 = 5LL;
          v12 = L"65001";
          v13 = (unsigned __int16 *)(v3 + 52);
          do
          {
            v14 = *v13;
            if ( !(_WORD)v14 )
              break;
            v15 = *v12;
            if ( !*v12 )
              break;
            v16 = v14 | 0x20;
            if ( (unsigned __int16)(v14 - 65) > 0x19u )
              v16 = *v13;
            v17 = v16;
            v18 = v15 | 0x20;
            if ( (unsigned __int16)(v15 - 65) > 0x19u )
              v18 = *v12;
            v14 = v17 - (unsigned int)v18;
            if ( (_DWORD)v14 )
              goto LABEL_26;
            v11 = (unsigned int)(v11 - 1);
            ++v13;
            ++v12;
          }
          while ( (int)v11 > 0 );
          if ( !(_DWORD)v11 || !*v13 && !*v12 )
            goto LABEL_30;
LABEL_26:
          *(_WORD *)(((unsigned __int64)v20 & 0xFFFFFFFFFFFFFFE0uLL) + 0x34 + 2 * v10) = 0;
          if ( a3 )
          {
            if ( ((unsigned int (__fastcall *)(unsigned __int64, __int64, __int64))a1)(v3 + 52, v14, v11) != 1 )
              return 1LL;
          }
          else if ( (unsigned int)NlsDispatchAnsiEnumProc(
                                    *(unsigned int *)gpSysLocHashN,
                                    a1,
                                    a2,
                                    v3 + 52,
                                    0LL,
                                    0,
                                    0,
                                    0LL,
                                    0) != 1 )
          {
            return 1LL;
          }
        }
LABEL_30:
        ++v7;
        memset_0((void *)(v3 + 32), 0, 0x214uLL);
        v9 = NtEnumerateValueKey(
               hCodePageKey,
               v7,
               KeyValueFullInformation,
               (PVOID)(v3 + 32),
               0x214u,
               (PULONG)((unsigned __int64)v20 & 0xFFFFFFFFFFFFFFE0uLL));
        if ( v9 == -2147483622 )
          goto LABEL_31;
      }
      v8 = 1009;
    }
    else
    {
      v8 = 1004;
    }
  }
  else
  {
    v8 = 87;
  }
  SetLastError_0(v8);
  return 0LL;
}
