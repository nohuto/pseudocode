/*
 * XREFs of ?GetPathValue@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJPEBU_PACKAGE_MUTABLE_PATH@23@W4PackagePathType@@AEAIAEAPEBGAEAV?$unique_ptr@$$BY0A@GU?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@@Z @ 0x18000CFCC
 * Callers:
 *     ?SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIAEAIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@I0@Z @ 0x18000B854 (-SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIAEAIPEBU_PACKAGE_MUTABL.c)
 *     ?ConvertToPackageInfo@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJPEBU_PACKAGE_MUTABLE_PATH@23@W4PackagePathType@@AEAUPACKAGE_INFO@@AEAIAEAPEAE@Z @ 0x18000C7A8 (-ConvertToPackageInfo@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJPEBU_PACKAGE_MUT.c)
 *     _lambda_983c1669492c078249f68257c611bade_::operator() @ 0x18000CD0C (_lambda_983c1669492c078249f68257c611bade_--operator().c)
 * Callees:
 *     ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x18000CAAC (-GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     LocalFree @ 0x180039530 (LocalFree.c)
 *     IsSRGetExternalLocationPresent @ 0x1800985D4 (IsSRGetExternalLocationPresent.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180108C2C (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPE.c)
 */

__int64 __fastcall ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE::GetPathValue(
        __int64 a1,
        _DWORD *a2,
        int a3,
        _DWORD *a4,
        void ***a5,
        void **a6)
{
  void **v6; // rdi
  void ***v8; // rsi
  void *v12; // rcx
  unsigned __int8 v13; // r13
  char v14; // r12
  int v15; // eax
  const unsigned __int16 *FullName; // rax
  void ***v18; // r9
  __int64 v19; // r8
  int v20; // eax
  unsigned int v21; // r12d
  void *v22; // rcx
  void **v23; // rdx
  __int64 v24; // rax
  int v25; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = a6;
  v8 = a5;
  v12 = *a6;
  *a5 = 0LL;
  *a4 = 0;
  *v6 = 0LL;
  if ( v12 )
    LocalFree(v12);
  if ( ((a3 - 2) & 0xFFFFFFFC) != 0 || (v13 = 1, a3 == 3) )
    v13 = 0;
  if ( ((a3 - 2) & 0xFFFFFFFC) != 0 || (v14 = 1, a3 == 4) )
    v14 = 0;
  if ( !v13 && !v14 || !(unsigned __int8)IsSRGetExternalLocationPresent(4294967292LL, 1LL) )
    goto LABEL_9;
  FullName = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName((ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)(a1 + 8));
  v19 = v13;
  a5 = v18;
  if ( v14 )
    v19 = (unsigned int)((_DWORD)v18 + 1);
  v20 = SRGetExternalLocation(0LL, FullName, v19, &a5);
  v21 = v20;
  if ( v20 >= 0 )
  {
    if ( a5 )
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&a6);
      v22 = *v6;
      v23 = a6;
      *v6 = a6;
      if ( v22 )
      {
        LocalFree(v22);
        v23 = (void **)*v6;
      }
      *v8 = v23;
      v24 = -1LL;
      do
        ++v24;
      while ( *((_WORD *)v23 + v24) );
      v15 = 2 * v24 + 2;
      goto LABEL_12;
    }
LABEL_9:
    if ( (unsigned int)(a3 - 1) <= 1 && a2 )
    {
      if ( *a2 != 4 )
      {
        *a4 = *a2 - 4;
        *v8 = (void **)(a2 + 1);
        return 0LL;
      }
      if ( a3 == 1 )
        return 2147958107LL;
    }
    if ( (a3 & 0xFFFFFFFD) != 0 )
      return 0LL;
    v15 = *(unsigned __int16 *)(a1 + 4);
    *v8 = (void **)(*(unsigned int *)(a1 + 8) + a1 + 8);
LABEL_12:
    *a4 = v15;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x415,
    (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
    (const char *)(unsigned int)v20,
    v25);
  return v21;
}
