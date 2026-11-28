/*
 * XREFs of CreateTransientLocales @ 0x18007A610
 * Callers:
 *     MakeLocHashNode @ 0x18001D194 (MakeLocHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x180022420 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     CloseGlobalizationUserSettingsKey @ 0x1800239D0 (CloseGlobalizationUserSettingsKey.c)
 *     OpenGlobalizationUserSettingsKey @ 0x180023A00 (OpenGlobalizationUserSettingsKey.c)
 *     GetLCIDFromTransientLanguageKey @ 0x18007A890 (GetLCIDFromTransientLanguageKey.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     CreateTransientSpecificChain @ 0x1800CBDB0 (CreateTransientSpecificChain.c)
 *     WriteRegistryFailureEvent @ 0x1800CFB48 (WriteRegistryFailureEvent.c)
 */

__int64 CreateTransientLocales()
{
  HANDLE *v0; // rbp
  __int64 v2; // rax
  _WORD *v3; // rcx
  int v4; // r10d
  char *v5; // rcx
  __int64 v6; // rdx
  signed __int64 v7; // r9
  __int16 v8; // r8
  NTSTATUS v9; // eax
  char *v10; // rcx
  int v11; // ebx
  HANDLE v12; // rcx
  ULONG v13; // ebx
  unsigned int LCIDFromTransientLanguageKey; // eax
  HANDLE v15; // rcx
  __int64 v16; // rdx
  char *v17; // rcx
  HANDLE KeyHandle; // [rsp+50h] [rbp+0h] BYREF

  v0 = (HANDLE *)((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL);
  if ( dword_180268658 == 1 )
    return 0LL;
  if ( g_lcidTransientRoot != 4096 )
    return 0LL;
  dword_180268658 = 1;
  *(_QWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 8) = 0LL;
  if ( (int)OpenGlobalizationUserSettingsKey(0x2000000u, 1LL, 0LL, (_UNICODE_STRING *)(v0 + 3), v0 + 1) < 0 )
    return 0LL;
  *(_WORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x280) = 0;
  v2 = 512LL;
  v3 = v0 + 80;
  while ( *v3 )
  {
    ++v3;
    if ( !--v2 )
      goto LABEL_28;
  }
  v4 = 0;
  v5 = (char *)v0 + 2 * (512 - v2) + 640;
  v6 = 2147483646LL;
  v7 = (char *)L"Control Panel\\International\\User Profile" - v5;
  while ( v6 )
  {
    v8 = *(_WORD *)&v5[v7];
    if ( !v8 )
      break;
    *(_WORD *)v5 = v8;
    --v6;
    v5 += 2;
    if ( !--v2 )
    {
      v5 -= 2;
      v4 = -2147024774;
      break;
    }
  }
  *(_WORD *)v5 = 0;
  if ( v4 < 0 )
  {
LABEL_28:
    v17 = *(char **)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 8);
    if ( v17 )
      CloseGlobalizationUserSettingsKey(v17);
    return 0LL;
  }
  RtlInitUnicodeString((PUNICODE_STRING)(v0 + 3), (PCWSTR)v0 + 320);
  *(_QWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = *(_QWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                         + 8);
  *(_DWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x28) = 48;
  *(_QWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x38) = ((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL)
                                                                             + 24;
  *(_DWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x40) = 64;
  *(_OWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x48) = 0LL;
  *(_DWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = 0;
  v9 = NtOpenKey(
         (PHANDLE)((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL),
         0x20019u,
         (POBJECT_ATTRIBUTES)(v0 + 5));
  v10 = *(char **)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 8);
  v11 = v9;
  if ( v10 )
    CloseGlobalizationUserSettingsKey(v10);
  if ( v11 < 0 )
  {
    *v0 = 0LL;
    v16 = (unsigned int)v11;
LABEL_26:
    WriteRegistryFailureEvent(v0 + 80, v16);
    goto LABEL_19;
  }
  if ( *(_DWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) == 1 )
  {
    v16 = 1073741833LL;
    goto LABEL_26;
  }
LABEL_19:
  if ( v11 < 0 )
    return 0LL;
  v12 = *v0;
  *(_DWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x6C) = 0;
  v13 = 0;
  if ( NtEnumerateKey(v12, 0, KeyBasicInformation, v0 + 12, 0x20Eu, (PULONG)v0 + 5) != -2147483622 )
  {
    do
    {
      *(_WORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL)
               + 0x70
               + 2
               * ((unsigned __int64)*(unsigned int *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x6C) >> 1)) = 0;
      LCIDFromTransientLanguageKey = GetLCIDFromTransientLanguageKey(*v0, v0 + 14);
      if ( LCIDFromTransientLanguageKey )
        CreateTransientSpecificChain(LCIDFromTransientLanguageKey, v0 + 14);
      v15 = *v0;
      ++v13;
      *(_DWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x6C) = 0;
    }
    while ( NtEnumerateKey(v15, v13, KeyBasicInformation, v0 + 12, 0x20Eu, (PULONG)v0 + 5) != -2147483622 );
  }
  NtClose(*v0);
  return 1LL;
}
