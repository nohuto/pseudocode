/*
 * XREFs of ?ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@IPEAEAEAI@Z @ 0x18000C5F0
 * Callers:
 *     GetPackageInfo @ 0x18000B570 (GetPackageInfo.c)
 *     GetPackageInfo3 @ 0x18000B6E0 (GetPackageInfo3.c)
 *     _lambda_983c1669492c078249f68257c611bade_::operator() @ 0x18000CD0C (_lambda_983c1669492c078249f68257c611bade_--operator().c)
 * Callees:
 *     ?ConvertToPackageInfo@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJPEBU_PACKAGE_MUTABLE_PATH@23@W4PackagePathType@@AEAUPACKAGE_INFO@@AEAIAEAPEAE@Z @ 0x18000C7A8 (-ConvertToPackageInfo@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJPEBU_PACKAGE_MUT.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::ConvertToPackageInfo(
        __int64 a1,
        int a2,
        unsigned int a3,
        int a4,
        unsigned int a5,
        __int64 a6,
        unsigned int a7,
        int a8,
        __int64 a9,
        _DWORD *a10)
{
  int v10; // edi
  _DWORD *v11; // r12
  unsigned int v12; // r14d
  int v13; // r11d
  _DWORD *v15; // rdx
  unsigned int v16; // eax
  __int64 v17; // rbp
  unsigned int v18; // r15d
  int v19; // eax
  _DWORD *v20; // rsi
  int v21; // ecx
  int v22; // eax
  int v23; // ebx
  __int64 v25; // rdx
  int *v26; // [rsp+20h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v29; // [rsp+80h] [rbp+18h]

  v29 = a3;
  v10 = a8;
  v11 = (_DWORD *)(a1 + 16);
  v12 = 0;
  v13 = a2;
  if ( 80 * a4 > (unsigned int)a8 )
  {
    v23 = -2147024774;
    v25 = 1288LL;
    goto LABEL_25;
  }
  v15 = a10;
  v16 = *a10;
  v17 = a9 + 80LL * a5;
  if ( !*a10 )
    v16 = 80 * a4;
  v18 = 0;
  a9 += v16;
  v19 = a8 - v16;
  a8 = v19;
  if ( !a3 )
  {
LABEL_18:
    *v15 = v10 - v19;
    return 0LL;
  }
  v20 = (_DWORD *)((a6 + 16) & -(__int64)(a6 != 0));
  while ( 1 )
  {
    if ( v18 >= *(_DWORD *)(a1 + 12) )
    {
LABEL_17:
      v19 = a8;
      v15 = a10;
      goto LABEL_18;
    }
    v21 = v13 & 0x2600F0;
    if ( (v13 & 0x2600F0) == 0 )
      v21 = 48;
    if ( (v11[3] & 0x2C000F) != 0 )
    {
      switch ( v11[3] & 0x2C000F )
      {
        case 1:
          v22 = 32;
          break;
        case 2:
          v22 = 64;
          break;
        case 4:
          v22 = 128;
          break;
        case 8:
          v22 = 0x20000;
          break;
        case 262144:
          v22 = 0x40000;
          break;
        case 262152:
          v22 = 393216;
          break;
        default:
          v22 = (v11[3] & 0x2C000F) == 0x200000 ? 0x200000 : 0;
          break;
      }
    }
    else
    {
      v22 = 16;
    }
    if ( (v22 & v21) != 0 )
      break;
LABEL_14:
    v11 = (_DWORD *)((char *)v11 + *v11 + ((*v11 & 3) != 0 ? 4 - (*v11 & 3u) : 0));
    if ( v20 )
      v20 = (_DWORD *)((char *)v20 + *v20 + ((*v20 & 3) != 0 ? 4 - (*v20 & 3u) : 0));
    ++v18;
    if ( v12 >= a3 )
      goto LABEL_17;
  }
  v26 = &a8;
  v23 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE::ConvertToPackageInfo(v11, v20, a7, v17);
  if ( v23 >= 0 )
  {
    a3 = v29;
    v17 += 80LL;
    v13 = a2;
    ++v12;
    goto LABEL_14;
  }
  v25 = 1306LL;
LABEL_25:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v25,
    (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
    (const char *)(unsigned int)v23,
    (int)v26);
  return (unsigned int)v23;
}
