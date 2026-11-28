/*
 * XREFs of ?PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z @ 0x180022D00
 * Callers:
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAIPEAPEAVZuneMusicRepairer@@@Z @ 0x180021A00 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 * Callees:
 *     ?CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z @ 0x180022EA4 (-CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180023E34 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x1800240D8 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     GetStagedPackagePathByFullName @ 0x180025C50 (GetStagedPackagePathByFullName.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028804 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     PathCchCombineEx @ 0x1800362F0 (PathCchCombineEx.c)
 *     ?CaseInsensitiveStartsWith@String@Common@@SAJPEBG0PEAH@Z @ 0x180043EC8 (-CaseInsensitiveStartsWith@String@Common@@SAJPEBG0PEAH@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18006F344 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall AppIntegrityExtensions::PerformPathConsistencyChecks(
        PCWSTR packageFullName,
        const unsigned __int16 *a2,
        PCWSTR pszPathIn,
        bool *a4)
{
  WCHAR *v4; // rbx
  WCHAR *v7; // rdi
  LONG StagedPackagePathByFullName; // eax
  unsigned int v10; // esi
  unsigned __int64 v11; // rax
  WCHAR *v12; // r14
  unsigned int v13; // eax
  HRESULT v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rdx
  unsigned __int64 v17; // rsi
  unsigned __int64 v18; // rax
  __int64 v20; // rdx
  ULONG dwFlags; // [rsp+20h] [rbp-20h]
  UINT32 pathLength; // [rsp+30h] [rbp-10h] BYREF
  PWSTR path; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  v4 = 0LL;
  pathLength = 0;
  *a4 = 0;
  v7 = 0LL;
  StagedPackagePathByFullName = GetStagedPackagePathByFullName(packageFullName, &pathLength, 0LL);
  v10 = StagedPackagePathByFullName;
  if ( StagedPackagePathByFullName == 122 )
  {
    v11 = 2LL * pathLength;
    path = 0LL;
    if ( !is_mul_ok(pathLength, 2uLL) )
      v11 = -1LL;
    Common::GlobalHeap::Alloc(v11, (void **)&path);
    v12 = path;
    if ( path )
    {
      Common::GlobalHeap::Free(0LL);
      v13 = GetStagedPackagePathByFullName(packageFullName, &pathLength, v12);
      if ( v13 )
      {
        v10 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x265,
                (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
                (const char *)v13,
                dwFlags);
        goto LABEL_19;
      }
      if ( !Common::String::CaseInsensitiveEquals(v12, a2) )
        goto LABEL_22;
      v14 = Common::String::CaseInsensitiveStartsWith(a2, pszPathIn, (int *)&pathLength);
      v10 = v14;
      if ( v14 < 0 )
      {
        v20 = 621LL;
        goto LABEL_26;
      }
      if ( !pathLength )
        goto LABEL_22;
      v15 = -1LL;
      do
        ++v15;
      while ( packageFullName[v15] );
      v16 = -1LL;
      do
        ++v16;
      while ( pszPathIn[v16] );
      path = 0LL;
      v17 = v15 + v16 + 2;
      v18 = 2 * v17;
      if ( !is_mul_ok(v17, 2uLL) )
        v18 = -1LL;
      Common::GlobalHeap::Alloc(v18, (void **)&path);
      v7 = path;
      if ( path )
      {
        Common::GlobalHeap::Free(0LL);
        v14 = PathCchCombineEx(v7, v17, pszPathIn, packageFullName, 0);
        v10 = v14;
        if ( v14 >= 0 )
        {
          if ( Common::String::CaseInsensitiveEquals(v7, a2) )
          {
            *a4 = 1;
LABEL_19:
            v4 = v12;
            goto LABEL_20;
          }
LABEL_22:
          v10 = 0;
          goto LABEL_19;
        }
        v20 = 626LL;
LABEL_26:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v20,
          (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
          (const char *)(unsigned int)v14,
          dwFlags);
        goto LABEL_19;
      }
    }
    v10 = -2147024882;
    goto LABEL_19;
  }
  if ( StagedPackagePathByFullName )
  {
    if ( StagedPackagePathByFullName > 0 )
      v10 = (unsigned __int16)StagedPackagePathByFullName | 0x80070000;
  }
  else
  {
    v10 = -2147418113;
  }
LABEL_20:
  Common::GlobalHeap::Free(v7);
  Common::GlobalHeap::Free(v4);
  return v10;
}
