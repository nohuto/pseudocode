/*
 * XREFs of CreateTransientLocales @ 0x18001AA28
 * Callers:
 *     MakeLocHashNode @ 0x180015270 (MakeLocHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x180017B20 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     GetGlobalizationUserModelType @ 0x18006B8AC (GetGlobalizationUserModelType.c)
 *     GetLCIDFromTransientLanguageKey @ 0x1800811DC (GetLCIDFromTransientLanguageKey.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     CreateTransientSpecificChain @ 0x1800CA938 (CreateTransientSpecificChain.c)
 *     WriteRegistryFailureEvent @ 0x1800CE838 (WriteRegistryFailureEvent.c)
 *     OpenGlobalizationUserSettingsKey_ForMua @ 0x1800D1848 (OpenGlobalizationUserSettingsKey_ForMua.c)
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x1800D1B1C (OpenGlobalizationUserSettingsKey_ForSingleUserModel.c)
 */

__int64 CreateTransientLocales()
{
  unsigned __int64 v0; // rbp
  int GlobalizationUserModelType; // eax
  NTSTATUS v3; // eax
  __int64 v4; // rdx
  _WORD *v5; // rax
  __int64 v6; // rax
  char *v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  signed __int64 v10; // rax
  __int16 v11; // r9
  char *v12; // rax
  NTSTATUS v13; // ebx
  ULONG v14; // ebx
  ULONG i; // edx
  void *v16; // rcx
  unsigned int LCIDFromTransientLanguageKey; // eax
  __int64 v18; // rdx
  HANDLE KeyHandle; // [rsp+50h] [rbp+0h] BYREF

  v0 = (unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL;
  if ( dword_18026D370 == 1 || g_lcidTransientRoot != 4096 )
    return 0LL;
  dword_18026D370 = 1;
  *(_QWORD *)v0 = 0LL;
  GlobalizationUserModelType = GetGlobalizationUserModelType();
  switch ( GlobalizationUserModelType )
  {
    case 1:
      v3 = RtlOpenCurrentUser(0x2000000u, (PHANDLE)((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL));
      break;
    case 2:
      v3 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(
             0x2000000u,
             (PHANDLE)((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL));
      break;
    case 3:
      v3 = OpenGlobalizationUserSettingsKey_ForMua(
             0x2000000u,
             0LL,
             (PHANDLE)((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL));
      break;
    default:
      v13 = -1073741595;
      goto LABEL_25;
  }
  if ( v3 < 0 )
    return 0LL;
  *(_WORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x280) = 0;
  v4 = 512LL;
  v5 = (_WORD *)(v0 + 640);
  do
  {
    if ( !*v5 )
      break;
    ++v5;
    --v4;
  }
  while ( v4 );
  if ( v4 )
    v6 = 512 - v4;
  else
    v6 = 0LL;
  if ( !v4 )
    goto LABEL_45;
  v7 = (char *)(v0 + 640 + 2 * v6);
  v8 = 512 - v6;
  if ( 512 != v6 )
  {
    v9 = 2147483646LL;
    v10 = (char *)L"Control Panel\\International\\User Profile" - v7;
    do
    {
      if ( !v9 )
        break;
      v11 = *(_WORD *)&v7[v10];
      if ( !v11 )
        break;
      *(_WORD *)v7 = v11;
      --v9;
      v7 += 2;
      --v8;
    }
    while ( v8 );
  }
  v12 = v7 - 2;
  if ( v8 )
    v12 = v7;
  *(_WORD *)v12 = 0;
  if ( !v8 )
  {
LABEL_45:
    if ( *(_QWORD *)v0 )
      NtClose(*(HANDLE *)v0);
    return 0LL;
  }
  RtlInitUnicodeString((PUNICODE_STRING)(v0 + 32), (PCWSTR)(v0 + 640));
  *(_QWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x38) = *(_QWORD *)((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL);
  *(_DWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = 48;
  *(_QWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x40) = ((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL)
                                                                             + 32;
  *(_DWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x48) = 64;
  *(_OWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x50) = 0LL;
  *(_DWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = 0;
  v13 = NtOpenKey((PHANDLE)(v0 + 8), 0x20019u, (POBJECT_ATTRIBUTES)(v0 + 48));
  if ( *(_QWORD *)v0 )
    NtClose(*(HANDLE *)v0);
  if ( v13 < 0 )
  {
    *(_QWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 8) = 0LL;
    v18 = (unsigned int)v13;
  }
  else
  {
    if ( *(_DWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) != 1 )
      goto LABEL_25;
    v18 = 1073741833LL;
  }
  WriteRegistryFailureEvent(v0 + 640, v18);
LABEL_25:
  if ( v13 < 0 )
    return 0LL;
  v14 = 0;
  for ( i = 0; ; i = v14 )
  {
    v16 = *(void **)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 8);
    *(_DWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x6C) = 0;
    if ( NtEnumerateKey(v16, i, KeyBasicInformation, (PVOID)(v0 + 96), 0x20Eu, (PULONG)(v0 + 20)) == -2147483622 )
      break;
    *(_WORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL)
             + 0x70
             + 2
             * ((unsigned __int64)*(unsigned int *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x6C) >> 1)) = 0;
    LCIDFromTransientLanguageKey = GetLCIDFromTransientLanguageKey(
                                     *(_QWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 8),
                                     v0 + 112);
    if ( LCIDFromTransientLanguageKey )
      CreateTransientSpecificChain(LCIDFromTransientLanguageKey, v0 + 112);
    ++v14;
  }
  NtClose(*(HANDLE *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 8));
  return 1LL;
}
