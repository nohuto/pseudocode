/*
 * XREFs of CreateTransientLocales @ 0x18000FAA8
 * Callers:
 *     MakeLocHashNode @ 0x180011B90 (MakeLocHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x180033844 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     GetLCIDFromTransientLanguageKey @ 0x18000CCD8 (GetLCIDFromTransientLanguageKey.c)
 *     OpenGlobalizationUserSettingsKey @ 0x1800339E0 (OpenGlobalizationUserSettingsKey.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 *     CreateTransientSpecificChain @ 0x1800D1CB4 (CreateTransientSpecificChain.c)
 */

__int64 CreateTransientLocales()
{
  unsigned __int64 v0; // rbp
  __int64 v2; // rdx
  _WORD *v3; // rax
  __int64 v4; // rax
  char *v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  signed __int64 v8; // rax
  __int16 v9; // r9
  char *v10; // rax
  NTSTATUS v11; // eax
  void *v12; // rcx
  int v13; // ebx
  ULONG v14; // ebx
  ULONG i; // edx
  void *v16; // rcx
  unsigned int LCIDFromTransientLanguageKey; // eax
  void *v18; // rcx
  HANDLE KeyHandle; // [rsp+50h] [rbp+0h] BYREF

  v0 = (unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL;
  if ( dword_18028D3D0 == 1 )
    return 0LL;
  if ( g_lcidTransientRoot != 4096 )
    return 0LL;
  dword_18028D3D0 = 1;
  *(_QWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 8) = 0LL;
  if ( (int)OpenGlobalizationUserSettingsKey(0x2000000u, 0LL, (PHANDLE)(v0 + 8)) < 0 )
    return 0LL;
  *(_WORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x280) = 0;
  v2 = 512LL;
  v3 = (_WORD *)(v0 + 640);
  do
  {
    if ( !*v3 )
      break;
    ++v3;
    --v2;
  }
  while ( v2 );
  if ( v2 )
    v4 = 512 - v2;
  else
    v4 = 0LL;
  if ( !v2 )
    goto LABEL_29;
  v5 = (char *)(v0 + 640 + 2 * v4);
  v6 = 512 - v4;
  if ( 512 != v4 )
  {
    v7 = 2147483646LL;
    v8 = (char *)L"Control Panel\\International\\User Profile" - v5;
    do
    {
      if ( !v7 )
        break;
      v9 = *(_WORD *)&v5[v8];
      if ( !v9 )
        break;
      *(_WORD *)v5 = v9;
      --v7;
      v5 += 2;
      --v6;
    }
    while ( v6 );
  }
  v10 = v5 - 2;
  if ( v6 )
    v10 = v5;
  *(_WORD *)v10 = 0;
  if ( !v6 )
  {
LABEL_29:
    v18 = *(void **)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 8);
    if ( v18 )
      NtClose(v18);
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
  *(_DWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x14) = 0;
  v11 = NtOpenKey(
          (PHANDLE)((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL),
          0x20019u,
          (POBJECT_ATTRIBUTES)(v0 + 40));
  v12 = *(void **)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 8);
  v13 = v11;
  if ( v12 )
    NtClose(v12);
  if ( v13 < 0 )
    return 0LL;
  v14 = 0;
  for ( i = 0; ; i = v14 )
  {
    v16 = *(void **)v0;
    *(_DWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x6C) = 0;
    if ( NtEnumerateKey(v16, i, KeyBasicInformation, (PVOID)(v0 + 96), 0x20Eu, (PULONG)(v0 + 16)) == -2147483622 )
      break;
    *(_WORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL)
             + 0x70
             + 2
             * ((unsigned __int64)*(unsigned int *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x6C) >> 1)) = 0;
    LCIDFromTransientLanguageKey = GetLCIDFromTransientLanguageKey(*(_QWORD *)v0, (const WCHAR *)(v0 + 112));
    if ( LCIDFromTransientLanguageKey )
      CreateTransientSpecificChain(LCIDFromTransientLanguageKey, v0 + 112);
    ++v14;
  }
  NtClose(*(HANDLE *)v0);
  return 1LL;
}
