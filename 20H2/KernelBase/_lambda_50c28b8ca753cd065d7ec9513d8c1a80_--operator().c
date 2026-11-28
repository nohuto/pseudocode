/*
 * XREFs of _lambda_50c28b8ca753cd065d7ec9513d8c1a80_::operator() @ 0x180083278
 * Callers:
 *     ?GetPackageAliases@@YAJIPEAIPEAX0@Z @ 0x1800831D0 (-GetPackageAliases@@YAJIPEAIPEAX0@Z.c)
 * Callees:
 *     ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x18000CAAC (-GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?DoesDynamicPackageGraphEntryFlagMatchFilter@ReservedForLocalUse@@YA_NI_N@Z @ 0x18000D124 (-DoesDynamicPackageGraphEntryFlagMatchFilter@ReservedForLocalUse@@YA_NI_N@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall lambda_50c28b8ca753cd065d7ec9513d8c1a80_::operator()(__int64 **a1)
{
  struct ARI::ProcessPackageGraphEntry *v1; // rdi
  char *v3; // rbx
  unsigned int v4; // r8d
  char v5; // r9
  char *v6; // r14
  __int64 v8; // r15
  __int64 v9; // r13
  const unsigned __int16 *FullName; // rax
  __int16 v11; // r10
  __int64 v12; // r11
  __int64 v13; // rbp
  __int64 v14; // rbp
  char *v15; // rax
  char *v16; // r12
  __int64 v17; // rbx
  __int64 v18; // rbx
  const unsigned __int16 *v19; // rax
  _DWORD *v20; // r9
  __int16 v21; // r10
  __int64 v22; // r11
  __int64 v23; // rcx
  __int64 v24; // rax
  int v25; // [rsp+60h] [rbp+8h]

  v1 = ARI::Globals::ppg;
  v25 = 0;
  v3 = (char *)(**a1 + 16LL * *(unsigned int *)a1[1]);
  do
  {
    if ( ReservedForLocalUse::DoesDynamicPackageGraphEntryFlagMatchFilter(
           (ReservedForLocalUse *)*(unsigned int *)a1[2],
           (*((_DWORD *)v1 + 4) & 8) != 0) )
    {
      v6 = (char *)*((_QWORD *)v1 + 4);
      if ( v6 )
      {
        if ( v5 )
        {
          v8 = 2LL * v4;
          v9 = **a1;
          *(_QWORD *)(v9 + 16LL * v4) = v3;
          FullName = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName(*((ARI::DependencyMiniRepository::_PACKAGE_IDENTITY **)v1
                                                                                   + 10));
          v13 = v12;
          do
            ++v13;
          while ( FullName[v13] != v11 );
          v14 = v13 + 1;
          v15 = (char *)ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName(*((ARI::DependencyMiniRepository::_PACKAGE_IDENTITY **)v1
                                                                                      + 10));
          StringCchCopyW(v3, v14, v15);
          v16 = &v3[2 * v14];
          v17 = -1LL;
          *(_QWORD *)(v9 + 8 * v8 + 8) = v16;
          do
            ++v17;
          while ( *(_WORD *)&v6[2 * v17] );
          v18 = v17 + 1;
          StringCchCopyW(v16, v18, v6);
          v3 = &v16[2 * v18];
          ++v25;
        }
        else
        {
          *(_DWORD *)a1[3] += 16;
          v19 = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName(*((ARI::DependencyMiniRepository::_PACKAGE_IDENTITY **)v1
                                                                              + 10));
          v23 = v22;
          do
            ++v23;
          while ( v19[v23] != v21 );
          *v20 += 2 * v23 + 2;
          v24 = v22;
          do
            ++v24;
          while ( *(_WORD *)&v6[2 * v24] != v21 );
          *(_DWORD *)a1[3] += 2 * v24 + 2;
          ++*(_DWORD *)a1[1];
        }
      }
    }
    v1 = (struct ARI::ProcessPackageGraphEntry *)*((_QWORD *)v1 + 1);
  }
  while ( v1 );
  return 0LL;
}
