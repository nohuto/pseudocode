/*
 * XREFs of OpenPackageInfoByFullNameForUser @ 0x18001A540
 * Callers:
 *     OpenPackageInfoByFullName @ 0x180017450 (OpenPackageInfoByFullName.c)
 * Callees:
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x18001A38C (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x18001AD44 (-BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z @ 0x18001F5E0 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z.c)
 *     ??$Allocate@E@ARI@@YAPEAE_K@Z @ 0x18001FB28 (--$Allocate@E@ARI@@YAPEAE_K@Z.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x1800437B8 (-Free@ARI@@YAXPEAX@Z.c)
 *     memcpy_0 @ 0x180094C47 (memcpy_0.c)
 */

LONG __stdcall OpenPackageInfoByFullNameForUser(
        PSID userSid,
        PCWSTR packageFullName,
        const UINT32 reserved,
        PACKAGE_INFO_REFERENCE *packageInfoReference)
{
  int v5; // eax
  char *v6; // rdx
  LONG v7; // r15d
  signed int v8; // eax
  LONG v9; // ecx
  unsigned int *v10; // rbx
  void *v11; // rax
  void *v12; // rdx
  void *v13; // rdi
  __int64 v14; // rax
  void *v15; // rdx
  ARI::ProcessPackageGraphEntry *v16; // r14
  ARI *v17; // rsi
  int v18; // eax
  HANDLE Handle; // [rsp+20h] [rbp-48h] BYREF
  void *Src; // [rsp+28h] [rbp-40h] BYREF
  unsigned __int16 v22[8]; // [rsp+30h] [rbp-38h] BYREF
  ARI *v23; // [rsp+78h] [rbp+10h] BYREF

  if ( !packageFullName || !packageInfoReference )
    return 87;
  v23 = 0LL;
  v5 = ARI::DependencyMiniRepository::BuildFilenameForPackageForUserSid(
         (ARI::DependencyMiniRepository *)userSid,
         (void *)packageFullName,
         (const unsigned __int16 *)&v23,
         (unsigned __int16 **)packageInfoReference);
  v7 = v5;
  if ( v5 < 0 )
  {
    if ( (v5 & 0x1FFF0000) == 0x70000 )
      v7 = (unsigned __int16)v5;
  }
  else
  {
    Handle = 0LL;
    v8 = ARI::DependencyMiniRepository::Open((WCHAR *)v23, v22, (unsigned __int16 **)&Src, &Handle);
    v9 = v8;
    if ( v8 < 0 )
    {
      if ( (v8 & 0x1FFF0000) == 0x70000 )
        v9 = (unsigned __int16)v8;
      v7 = 1168;
      if ( (unsigned int)(v9 - 2) > 1 )
        v7 = v9;
    }
    else
    {
      v10 = (unsigned int *)Src;
      v11 = (void *)ARI::Allocate<unsigned char>(*((unsigned int *)Src + 2));
      v13 = v11;
      if ( v11 )
      {
        memcpy_0(v11, v10, v10[2]);
        NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v10);
        v10 = 0LL;
        v14 = ARI::Allocate<unsigned char>(112LL);
        v16 = (ARI::ProcessPackageGraphEntry *)v14;
        if ( v14 )
        {
          *(_DWORD *)(v14 + 72) = -1;
          *(_BYTE *)v14 = 0;
          *(_QWORD *)(v14 + 8) = 0LL;
          *(_QWORD *)(v14 + 16) = 0LL;
          *(_QWORD *)(v14 + 24) = 0LL;
          *(_QWORD *)(v14 + 32) = 0LL;
          *(_QWORD *)(v14 + 40) = 0LL;
          *(_QWORD *)(v14 + 48) = 0LL;
          *(_QWORD *)(v14 + 56) = 0LL;
          *(_QWORD *)(v14 + 64) = 0LL;
          *(_DWORD *)(v14 + 76) = 0;
          *(_QWORD *)(v14 + 80) = 0LL;
          *(_DWORD *)(v14 + 88) = 0;
          *(_QWORD *)(v14 + 96) = 0LL;
          *(_QWORD *)(v14 + 104) = 0LL;
        }
        else
        {
          v16 = 0LL;
        }
        v17 = v16;
        if ( v16 )
        {
          v18 = ARI::ProcessPackageGraphEntry::Attach(v16, v13, (const unsigned __int16 *)v23, 1);
          v7 = v18;
          if ( v18 < 0 )
          {
            if ( (v18 & 0x1FFF0000) == 0x70000 )
              v7 = (unsigned __int16)v18;
          }
          else
          {
            v13 = 0LL;
            *packageInfoReference = (PACKAGE_INFO_REFERENCE)v16;
            v17 = 0LL;
            v7 = 0;
          }
        }
        else
        {
          v7 = 8;
        }
        ARI::Free(v17, v15);
      }
      else
      {
        v7 = 8;
      }
      ARI::Free((ARI *)v13, v12);
      if ( v10 )
        NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v10);
    }
    v6 = (char *)Handle - 1;
    if ( (char *)Handle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      NtClose(Handle);
  }
  ARI::Free(v23, v6);
  return v7;
}
