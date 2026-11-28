/*
 * XREFs of ?IsPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBGAEAI@Z @ 0x1800E6DD0
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x1800E8360 (AddDependencyToProcessPackageGraph.c)
 * Callees:
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x18003DC50 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     CompareStringOrdinal @ 0x18003DF90 (CompareStringOrdinal.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18003E340 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x18005FD7C (-GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 *     memset_0 @ 0x180091CFF (memset_0.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800E1A38 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

bool __fastcall ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::IsPackageFamilyInGraph(
        ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *this,
        const unsigned __int16 *a2,
        unsigned int *a3)
{
  unsigned int v3; // edi
  int v4; // r9d
  _DWORD *v8; // rbx
  __int64 v9; // rdx
  WCHAR *FullName; // rbx
  int v11; // edx
  unsigned int v12; // eax
  int v13; // eax
  bool v14; // zf
  unsigned int v16; // [rsp+30h] [rbp-1C8h] BYREF
  int v17[3]; // [rsp+34h] [rbp-1C4h] BYREF
  WCHAR String1[72]; // [rsp+40h] [rbp-1B8h] BYREF
  _DWORD v19[60]; // [rsp+D0h] [rbp-128h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+0h]

  *a3 = 0;
  v3 = 0;
  v4 = 0;
  if ( *((_DWORD *)this + 3) )
  {
    while ( 1 )
    {
      v8 = (_DWORD *)((char *)this + 16);
      if ( v3 )
      {
        v9 = v3;
        do
        {
          v8 = (_DWORD *)((char *)v8 + *v8 + ((*v8 & 3) != 0 ? 4 - (*v8 & 3u) : 0));
          --v9;
        }
        while ( v9 );
      }
      memset_0(String1, 0, 0x82uLL);
      v17[0] = 65;
      FullName = (WCHAR *)ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName((ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)(v8 + 2));
      memset_0(v19, 0, sizeof(v19));
      v16 = 240;
      v12 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
              FullName,
              v11,
              &v16,
              v19);
      if ( v12 )
        break;
      v12 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageFamilyNameFromId(
              (__int64)v19,
              v17,
              String1);
      if ( v12 )
        break;
      v13 = CompareStringOrdinal(String1, -1, a2, -1, 1);
      v4 = *a3;
      if ( v13 == 2 )
      {
        *a3 = ++v4;
      }
      else
      {
        v14 = v4 == 0;
        if ( v4 )
          return !v14;
      }
      if ( ++v3 >= *((_DWORD *)this + 3) )
        goto LABEL_11;
    }
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      1348LL,
      (__int64)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
      (const char *)v12);
    return 0;
  }
  else
  {
LABEL_11:
    v14 = v4 == 0;
    return !v14;
  }
}
