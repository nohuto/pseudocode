/*
 * XREFs of ?SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAIIAEAIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@@Z @ 0x1800624A4
 * Callers:
 *     GetPackageInfo2 @ 0x180062050 (GetPackageInfo2.c)
 *     GetCurrentPackageInfo2 @ 0x180062360 (GetCurrentPackageInfo2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::SizeAsPackageInfo(
        __int64 a1,
        int a2,
        _DWORD *a3,
        __int64 a4,
        int a5)
{
  __int64 v5; // r10
  unsigned int v6; // ebx
  __int64 v8; // rax
  bool v9; // cf
  __int64 v10; // r9
  _DWORD *v11; // r11
  int v12; // ecx
  int v13; // eax
  int v14; // r8d

  *a3 = 0;
  v5 = a1 + 16;
  v6 = 0;
  if ( *(_DWORD *)(a1 + 12) )
  {
    v8 = a4 + 16;
    v9 = a4 != 0;
    v10 = *(unsigned int *)(a1 + 12);
    v11 = (_DWORD *)(v8 & -(__int64)v9);
    do
    {
      v12 = a2 & 0x600F0;
      if ( (a2 & 0x600F0) == 0 )
        v12 = 48;
      if ( (*(_DWORD *)(v5 + 12) & 0x4000F) != 0 )
      {
        switch ( *(_DWORD *)(v5 + 12) & 0x4000F )
        {
          case 1:
            v13 = 32;
            break;
          case 2:
            v13 = 64;
            break;
          case 4:
            v13 = 128;
            break;
          case 8:
            v13 = 0x20000;
            break;
          case 262144:
            v13 = 0x40000;
            break;
          case 262152:
            v13 = 393216;
            break;
          default:
            v13 = 0;
            break;
        }
      }
      else
      {
        v13 = 16;
      }
      if ( (v13 & v12) != 0 )
      {
        v14 = *(unsigned __int16 *)(v5 + 4);
        if ( a5 && v11 && *v11 != 4 )
          v14 = *v11 - 4;
        v6 += v14
            + *(_DWORD *)(v5 + 32)
            + *(unsigned __int16 *)(v5 + 36)
            + *(unsigned __int16 *)(v5 + 38)
            + 80
            + 2 * (*(unsigned __int16 *)(v5 + 28) + *(unsigned __int16 *)(v5 + 30));
        ++*a3;
      }
      v5 += *(_DWORD *)v5 + ((*(_DWORD *)v5 & 3) != 0 ? 4 - (*(_DWORD *)v5 & 3u) : 0);
      if ( v11 )
        v11 = (_DWORD *)((char *)v11 + *v11 + ((*v11 & 3) != 0 ? 4 - (*v11 & 3u) : 0));
      --v10;
    }
    while ( v10 );
  }
  return v6;
}
