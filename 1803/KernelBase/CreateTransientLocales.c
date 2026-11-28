/*
 * XREFs of CreateTransientLocales @ 0x180006BC0
 * Callers:
 *     MakeLocHashNode @ 0x1800096C0 (MakeLocHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x18003A500 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     GetLCIDFromTransientLanguageKey @ 0x180006080 (GetLCIDFromTransientLanguageKey.c)
 *     OpenGlobalizationUserSettingsKey @ 0x180038880 (OpenGlobalizationUserSettingsKey.c)
 *     CloseGlobalizationUserSettingsKey @ 0x180038950 (CloseGlobalizationUserSettingsKey.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     CreateTransientSpecificChain @ 0x1800B5090 (CreateTransientSpecificChain.c)
 *     WriteRegistryFailureEvent @ 0x1800B8688 (WriteRegistryFailureEvent.c)
 */

__int64 CreateTransientLocales()
{
  unsigned __int64 v0; // rbp
  __int64 v2; // rcx
  _WORD *v3; // rax
  int v4; // r10d
  char *v5; // rax
  __int64 v6; // rdx
  signed __int64 v7; // r9
  __int16 v8; // r8
  NTSTATUS v9; // ebx
  void *v10; // rcx
  ULONG v11; // ebx
  unsigned int LCIDFromTransientLanguageKey; // eax
  void *v13; // rcx
  __int64 v14; // rdx
  HANDLE KeyHandle; // [rsp+50h] [rbp+0h] BYREF

  v0 = (unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL;
  if ( dword_18023F698 == 1 )
    return 0LL;
  if ( g_lcidTransientRoot != 4096 )
    return 0LL;
  dword_18023F698 = 1;
  *(_QWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 8) = 0LL;
  if ( (int)OpenGlobalizationUserSettingsKey(0x2000000u, (PHANDLE)(v0 + 8)) < 0 )
    return 0LL;
  *(_WORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x280) = 0;
  v2 = 512LL;
  v3 = (_WORD *)(v0 + 640);
  while ( *v3 )
  {
    ++v3;
    if ( !--v2 )
      goto LABEL_28;
  }
  v4 = 0;
  v5 = (char *)(v0 + 640 + 2 * (512 - v2));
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
    if ( *(_QWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 8) )
      CloseGlobalizationUserSettingsKey();
    return 0LL;
  }
  RtlInitUnicodeString((PUNICODE_STRING)(v0 + 24), (PCWSTR)(v0 + 640));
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
         (POBJECT_ATTRIBUTES)(v0 + 40));
  if ( *(_QWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 8) )
    CloseGlobalizationUserSettingsKey();
  if ( v9 < 0 )
  {
    *(_QWORD *)v0 = 0LL;
    v14 = (unsigned int)v9;
LABEL_26:
    WriteRegistryFailureEvent(v0 + 640, v14);
    goto LABEL_19;
  }
  if ( *(_DWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) == 1 )
  {
    v14 = 1073741833LL;
    goto LABEL_26;
  }
LABEL_19:
  if ( v9 < 0 )
    return 0LL;
  v10 = *(void **)v0;
  *(_DWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x6C) = 0;
  v11 = 0;
  if ( NtEnumerateKey(v10, 0, KeyBasicInformation, (PVOID)(v0 + 96), 0x20Eu, (PULONG)(v0 + 20)) != -2147483622 )
  {
    do
    {
      *(_WORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL)
               + 0x70
               + 2
               * ((unsigned __int64)*(unsigned int *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x6C) >> 1)) = 0;
      LCIDFromTransientLanguageKey = GetLCIDFromTransientLanguageKey(*(_QWORD *)v0, (const WCHAR *)(v0 + 112));
      if ( LCIDFromTransientLanguageKey )
        CreateTransientSpecificChain(LCIDFromTransientLanguageKey, v0 + 112);
      v13 = *(void **)v0;
      ++v11;
      *(_DWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x6C) = 0;
    }
    while ( NtEnumerateKey(v13, v11, KeyBasicInformation, (PVOID)(v0 + 96), 0x20Eu, (PULONG)(v0 + 20)) != -2147483622 );
  }
  NtClose(*(HANDLE *)v0);
  return 1LL;
}
