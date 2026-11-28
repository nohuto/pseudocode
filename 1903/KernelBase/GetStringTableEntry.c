/*
 * XREFs of GetStringTableEntry @ 0x18001EA90
 * Callers:
 *     VerLanguageNameW @ 0x18001E990 (VerLanguageNameW.c)
 *     GetLocaleInfoHelper @ 0x18003F110 (GetLocaleInfoHelper.c)
 *     GetGeoInfoWorker @ 0x180044E88 (GetGeoInfoWorker.c)
 *     GetCPInfoExW @ 0x18004FCF0 (GetCPInfoExW.c)
 *     GetConstructedLanguageName @ 0x1800C2DE4 (GetConstructedLanguageName.c)
 *     GetConstructedLocaleName @ 0x1800C2FC8 (GetConstructedLocaleName.c)
 *     GetConstructedRegionName @ 0x1800C31F4 (GetConstructedRegionName.c)
 *     Internal_EnumSystemLanguageGroups @ 0x1800C6D20 (Internal_EnumSystemLanguageGroups.c)
 * Callees:
 *     LoadResource @ 0x18001ED40 (LoadResource.c)
 *     FindResourceExW @ 0x18001EDC0 (FindResourceExW.c)
 *     SizeofResource @ 0x18001F080 (SizeofResource.c)
 *     LoadLibraryExW @ 0x18002E850 (LoadLibraryExW.c)
 *     memcpy_0 @ 0x180090E67 (memcpy_0.c)
 */

__int64 __fastcall GetStringTableEntry(unsigned __int16 a1, void *a2, int a3, int a4)
{
  unsigned int v4; // esi
  __int64 v6; // rdi
  HMODULE v8; // rcx
  __int64 v9; // r10
  DWORD v10; // r9d
  unsigned int v11; // r11d
  unsigned int v12; // ebx
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // rcx
  __int16 v16; // dx
  int v17; // ebx
  HRSRC v18; // rax
  unsigned __int16 *v19; // rax
  __int64 v20; // rcx
  char *i; // rdx
  char *v22; // rdx
  int v23; // edi
  __int64 result; // rax
  HRSRC Resource; // rax
  HGLOBAL v26; // rax
  __int64 v27; // rcx
  HRSRC v28; // rax
  HRSRC v29; // rbx
  HGLOBAL v30; // rax

  v4 = a1;
  v6 = a4;
  RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
  if ( !hWinnlsResModule )
    hWinnlsResModule = LoadLibraryExW(L"winnlsres.dll", 0LL, 2u);
  RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
  v8 = hWinnlsResModule;
  if ( !hWinnlsResModule )
    return 0LL;
  if ( !qword_18026D358 )
  {
    Resource = FindResourceExW(hWinnlsResModule, (LPCWSTR)0xA, (LPCWSTR)1, 0);
    if ( Resource )
    {
      v26 = LoadResource(hWinnlsResModule, Resource);
      v27 = qword_18026D358;
      if ( v26 )
        v27 = (__int64)v26;
      qword_18026D358 = v27;
    }
    else
    {
      v27 = qword_18026D358;
    }
    if ( !v27 )
      return 0LL;
    v8 = hWinnlsResModule;
  }
  v9 = qword_18026D350;
  if ( qword_18026D350 )
  {
    v10 = dword_18026D34C;
  }
  else
  {
    v28 = FindResourceExW(v8, (LPCWSTR)0xA, (LPCWSTR)2, 0);
    v29 = v28;
    if ( v28 && (v30 = LoadResource(hWinnlsResModule, v28)) != 0LL )
    {
      qword_18026D350 = (__int64)v30;
      v10 = SizeofResource(hWinnlsResModule, v29) / 6;
      dword_18026D34C = v10;
    }
    else
    {
      v10 = dword_18026D34C;
    }
    v9 = qword_18026D350;
    if ( !qword_18026D350 )
      return 0LL;
  }
  v11 = 0;
  v12 = v10;
  if ( !v10 )
    return 0LL;
  do
  {
    v13 = v11 + ((v12 - v11) >> 1);
    v14 = (unsigned int)(v13 + 1);
    if ( *(unsigned __int16 *)(v9 + 6 * v13) >= v4 )
    {
      v14 = v11;
      v12 = v11 + ((v12 - v11) >> 1);
    }
    v11 = v14;
  }
  while ( (unsigned int)v14 < v12 );
  if ( (unsigned int)v14 >= v10 )
    return 0LL;
  if ( *(unsigned __int16 *)(v9 + 6 * v14) != v4 )
    return 0LL;
  if ( *(unsigned __int16 *)(v9 + 6 * v14 + 4) < (int)v6 + 1 )
    return 0LL;
  _mm_lfence();
  v15 = v6 + *(unsigned __int16 *)(qword_18026D350 + 6 * v14 + 2);
  v16 = *(_WORD *)(qword_18026D358 + 2 * v15);
  if ( !v16 )
    return 0LL;
  v17 = v16 & 0xF;
  v18 = FindResourceExW(
          hWinnlsResModule,
          (LPCWSTR)6,
          (LPCWSTR)(((unsigned __int64)*(unsigned __int16 *)(qword_18026D358 + 2 * v15) >> 4) + 1),
          0);
  if ( !v18 )
    return 0LL;
  v19 = (unsigned __int16 *)LoadResource(hWinnlsResModule, v18);
  if ( !v19 )
    return 0LL;
  v20 = *v19;
  for ( i = (char *)(v19 + 1); v17; --v17 )
  {
    v22 = &i[2 * v20];
    v20 = *(unsigned __int16 *)v22;
    i = v22 + 2;
  }
  if ( !(_DWORD)v20 )
    return 0LL;
  v23 = a3 - 1;
  if ( (int)v20 < a3 )
    v23 = v20;
  memcpy_0(a2, i, 2LL * v23);
  result = (unsigned int)v23;
  *((_WORD *)a2 + v23) = 0;
  return result;
}
