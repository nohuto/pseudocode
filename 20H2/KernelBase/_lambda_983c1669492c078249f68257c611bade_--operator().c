/*
 * XREFs of _lambda_983c1669492c078249f68257c611bade_::operator() @ 0x18000CD0C
 * Callers:
 *     GetCurrentPackageInfo3 @ 0x18000CB50 (GetCurrentPackageInfo3.c)
 * Callees:
 *     ?ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@IPEAEAEAI@Z @ 0x18000C5F0 (-ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIIPEBU_PACKAGE_MUTA.c)
 *     ?GetPathValue@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJPEBU_PACKAGE_MUTABLE_PATH@23@W4PackagePathType@@AEAIAEAPEBGAEAV?$unique_ptr@$$BY0A@GU?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@@Z @ 0x18000CFCC (-GetPathValue@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJPEBU_PACKAGE_MUTABLE_PAT.c)
 *     ?DoesDynamicPackageGraphEntryFlagMatchFilter@ReservedForLocalUse@@YA_NI_N@Z @ 0x18000D124 (-DoesDynamicPackageGraphEntryFlagMatchFilter@ReservedForLocalUse@@YA_NI_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     LocalFree @ 0x180039530 (LocalFree.c)
 *     ??1?$unique_ptr@$$BY0A@GU?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x180108D04 (--1-$unique_ptr@$$BY0A@GU-$function_deleter@P6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@Z@wil@@@wistd@@QE.c)
 */

__int64 __fastcall lambda_983c1669492c078249f68257c611bade_::operator()(int **a1, char a2)
{
  struct ARI::ProcessPackageGraphEntry *v3; // rsi
  int v4; // r8d
  int v5; // r9d
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdx
  unsigned int v9; // r13d
  __int64 v10; // r15
  _DWORD *v11; // rbp
  unsigned int v12; // r12d
  int v13; // ecx
  unsigned int v14; // edx
  int v15; // r9d
  int v16; // ecx
  int v17; // eax
  int v18; // edi
  int PathValue; // eax
  int v20; // ebx
  __int64 v22; // rdx
  int *v23; // [rsp+20h] [rbp-A8h]
  int v24; // [rsp+50h] [rbp-78h]
  unsigned int v25; // [rsp+54h] [rbp-74h]
  int v26; // [rsp+58h] [rbp-70h]
  int v27; // [rsp+5Ch] [rbp-6Ch] BYREF
  HLOCAL hMem; // [rsp+60h] [rbp-68h] BYREF
  __int64 v29; // [rsp+68h] [rbp-60h]
  int v30[2]; // [rsp+70h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]
  int v32; // [rsp+D0h] [rbp+8h]
  unsigned int v34; // [rsp+E0h] [rbp+18h]
  int v35; // [rsp+E8h] [rbp+20h] BYREF

  v27 = 0;
  v25 = 0;
  v3 = ARI::Globals::ppg;
  while ( 2 )
  {
    if ( !ReservedForLocalUse::DoesDynamicPackageGraphEntryFlagMatchFilter(
            (ReservedForLocalUse *)(unsigned int)**a1,
            (*((_DWORD *)v3 + 4) & 8) != 0,
            *((_BYTE *)v3 + 16) & 8) )
      goto LABEL_30;
    if ( v4 )
      v6 = 0LL;
    else
      v6 = *(_QWORD *)a1[1];
    v29 = v6;
    if ( v4 )
      v7 = 0LL;
    else
      v7 = (unsigned int)*a1[2];
    v8 = *((_QWORD *)v3 + 11);
    v9 = *((_DWORD *)v3 + 6);
    v34 = v7;
    v10 = v8 + 16;
    v11 = (_DWORD *)((v6 + 16) & -(__int64)(v6 != 0));
    v12 = 0;
    v13 = 0;
    v32 = 0;
    if ( !v9 )
      v9 = *(_DWORD *)(v8 + 12);
    v14 = 0;
    v24 = 0;
    if ( !v9 )
    {
LABEL_26:
      v20 = 0;
      goto LABEL_27;
    }
    v15 = v5 & 0x2600F0;
    v26 = v15;
    while ( 1 )
    {
      v16 = v15;
      if ( !v15 )
        v16 = 48;
      if ( (*(_DWORD *)(v10 + 12) & 0x2C000F) != 0 )
      {
        switch ( *(_DWORD *)(v10 + 12) & 0x2C000F )
        {
          case 1:
            v17 = 32;
            break;
          case 2:
            v17 = 64;
            break;
          case 4:
            v17 = 128;
            break;
          case 8:
            v17 = 0x20000;
            break;
          case 262144:
            v17 = 0x40000;
            break;
          case 262152:
            v17 = 393216;
            break;
          default:
            v17 = (*(_DWORD *)(v10 + 12) & 0x2C000F) == 0x200000 ? 0x200000 : 0;
            break;
        }
      }
      else
      {
        v17 = 16;
      }
      if ( (v17 & v16) != 0 )
        break;
LABEL_22:
      v10 += *(_DWORD *)v10 + ((*(_DWORD *)v10 & 3) != 0 ? 4 - (*(_DWORD *)v10 & 3u) : 0);
      if ( v11 )
        v11 = (_DWORD *)((char *)v11 + *v11 + ((*v11 & 3) != 0 ? 4 - (*v11 & 3u) : 0));
      v24 = ++v14;
      if ( v14 >= v9 )
      {
        v13 = v32;
        goto LABEL_26;
      }
      v7 = v34;
    }
    v18 = 0;
    *(_QWORD *)v30 = 0LL;
    v35 = 0;
    hMem = 0LL;
    v23 = v30;
    PathValue = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE::GetPathValue(v10, v11, v7, &v35);
    v20 = PathValue;
    if ( PathValue < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3EF,
        (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
        (const char *)(unsigned int)PathValue,
        (int)v30);
      wistd::unique_ptr<unsigned short [0],wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>::~unique_ptr<unsigned short [0],wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>(&hMem);
    }
    else
    {
      v18 = v35
          + *(_DWORD *)(v10 + 32)
          + *(unsigned __int16 *)(v10 + 36)
          + *(unsigned __int16 *)(v10 + 38)
          + 2 * (*(unsigned __int16 *)(v10 + 28) + *(unsigned __int16 *)(v10 + 30) + 40);
      if ( hMem )
        LocalFree(hMem);
      v20 = 0;
    }
    if ( v20 >= 0 )
    {
      v32 += v18;
      v14 = v24;
      ++v12;
      v15 = v26;
      goto LABEL_22;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4E6,
      (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
      (const char *)(unsigned int)v20,
      (int)v23);
    v13 = v32;
LABEL_27:
    if ( v20 < 0 )
    {
      v22 = 248LL;
    }
    else
    {
      if ( !a2 )
      {
        *a1[6] += v13;
        *a1[3] += v12;
        goto LABEL_30;
      }
      v20 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::ConvertToPackageInfo(
              *((_QWORD *)v3 + 11),
              **a1,
              v12,
              *a1[3],
              v25,
              v29,
              v34,
              **(_DWORD **)a1[4],
              *(_QWORD *)a1[5],
              &v27);
      if ( v20 >= 0 )
      {
        v25 += v12;
LABEL_30:
        v3 = (struct ARI::ProcessPackageGraphEntry *)*((_QWORD *)v3 + 1);
        if ( !v3 )
          return 0LL;
        continue;
      }
      v22 = 252LL;
    }
    break;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v22,
    (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
    (const char *)(unsigned int)v20,
    (int)v23);
  return (unsigned int)v20;
}
