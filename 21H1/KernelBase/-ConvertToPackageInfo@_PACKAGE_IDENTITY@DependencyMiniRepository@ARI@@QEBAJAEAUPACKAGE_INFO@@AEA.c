/*
 * XREFs of ?ConvertToPackageInfo@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_INFO@@AEAIAEAPEAE@Z @ 0x18005FB64
 * Callers:
 *     ?ConvertToPackageInfo@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJPEBU_PACKAGE_MUTABLE_PATH@23@W4PackagePathType@@AEAUPACKAGE_INFO@@AEAIAEAPEAE@Z @ 0x18005FA78 (-ConvertToPackageInfo@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJPEBU_PACKAGE_MUT.c)
 * Callees:
 *     ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x18005FD7C (-GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?GetPublisher@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x18005FDB4 (-GetPublisher@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?GetResourceId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x180060428 (-GetResourceId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     memcpy_0 @ 0x180091CE7 (memcpy_0.c)
 */

__int64 __fastcall ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::ConvertToPackageInfo(
        ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *this,
        struct PACKAGE_INFO *a2,
        unsigned int *a3,
        PWSTR *a4)
{
  unsigned __int64 v7; // rbp
  PWSTR v9; // rbx
  __int64 v10; // rax
  unsigned __int8 *v11; // rbx
  unsigned int v12; // ebp
  bool v13; // zf
  char *v14; // rdx
  __int64 v15; // rax
  unsigned __int8 *v16; // rbx
  unsigned int v17; // ebp
  const unsigned __int16 *Publisher; // rax
  size_t v19; // r8
  __int64 v20; // rax
  unsigned __int8 *v21; // rbx
  unsigned int v22; // ebp
  const unsigned __int16 *ResourceId; // rax
  size_t v24; // r8
  __int64 v25; // rax
  const unsigned __int16 *FullName; // rax
  unsigned int v27; // r9d
  __int64 v28; // rcx
  PWSTR name; // rdx
  __int64 v30; // rax
  unsigned __int8 *v31; // rbx
  __int64 v32; // rcx

  v7 = *a3;
  if ( *((unsigned __int16 *)this + 11)
     + *((unsigned __int16 *)this + 10)
     + (unsigned __int64)(*((_DWORD *)this + 6)
                        + *((unsigned __int16 *)this + 15)
                        + *((unsigned __int16 *)this + 11)
                        + *((unsigned __int16 *)this + 10)
                        + (unsigned int)*((unsigned __int16 *)this + 14)) > v7 )
    return 2147942522LL;
  a2->reserved = 0;
  a2->flags = *((_DWORD *)this + 1) & 0x2F003F;
  a2->packageId.reserved = 0;
  a2->packageId.processorArchitecture = *((_DWORD *)this + 4);
  a2->packageId.version.Version = *((_QWORD *)this + 1);
  if ( !*((_WORD *)this + 10) )
    return 2147958101LL;
  v9 = *a4;
  a2->packageId.name = *a4;
  memcpy_0(
    v9,
    (const void *)(((unsigned __int64)this + 32) & -(__int64)(*((_WORD *)this + 10) != 0)),
    *((unsigned __int16 *)this + 10));
  v10 = *((unsigned __int16 *)this + 10);
  v11 = (unsigned __int8 *)v9 + v10;
  v12 = v7 - v10;
  v13 = *((_WORD *)this + 11) == 28;
  *a4 = (PWSTR)v11;
  *a3 = v12;
  if ( !v13 )
    return 2147958101LL;
  a2->packageId.publisherId = (PWSTR)v11;
  v14 = *((_WORD *)this + 11) ? (char *)this + *((unsigned __int16 *)this + 10) + 32 : 0LL;
  memcpy_0(v11, v14, *((unsigned __int16 *)this + 11));
  v15 = *((unsigned __int16 *)this + 11);
  v16 = &v11[v15];
  v17 = v12 - v15;
  *a4 = (PWSTR)v16;
  *a3 = v17;
  if ( !*((_DWORD *)this + 6) )
    return 2147958101LL;
  a2->packageId.publisher = (PWSTR)v16;
  Publisher = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetPublisher(this);
  memcpy_0(v16, Publisher, v19);
  v20 = *((unsigned int *)this + 6);
  v21 = &v16[v20];
  v22 = v17 - v20;
  *a4 = (PWSTR)v21;
  *a3 = v22;
  if ( *((_WORD *)this + 14) )
  {
    a2->packageId.resourceId = (PWSTR)v21;
    ResourceId = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetResourceId(this);
    memcpy_0(v21, ResourceId, v24);
    v25 = *((unsigned __int16 *)this + 14);
    v21 += v25;
    v22 -= v25;
    *a4 = (PWSTR)v21;
    *a3 = v22;
  }
  else
  {
    a2->packageId.resourceId = 0LL;
  }
  if ( *((_WORD *)this + 15) )
  {
    a2->packageFullName = (PWSTR)v21;
    FullName = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName(this);
    memcpy_0(v21, FullName, v27);
    v28 = *((unsigned __int16 *)this + 15);
    v21 += v28;
    v22 -= v28;
  }
  else
  {
    a2->packageFullName = 0LL;
  }
  name = a2->packageId.name;
  a2->packageFamilyName = (PWSTR)v21;
  memcpy_0(v21, name, *((unsigned __int16 *)this + 10) - 2LL);
  v30 = *((unsigned __int16 *)this + 10);
  *(_WORD *)&v21[v30 - 2] = 95;
  v31 = &v21[v30];
  memcpy_0(v31, a2->packageId.publisherId, *((unsigned __int16 *)this + 11));
  v32 = *((unsigned __int16 *)this + 11);
  *a4 = (PWSTR)&v31[v32];
  *a3 = v22 - *((unsigned __int16 *)this + 10) - v32;
  return 0LL;
}
