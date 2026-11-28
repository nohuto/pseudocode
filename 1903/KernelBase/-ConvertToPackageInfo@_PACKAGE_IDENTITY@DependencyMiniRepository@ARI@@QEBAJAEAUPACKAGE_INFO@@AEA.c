/*
 * XREFs of ?ConvertToPackageInfo@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_INFO@@AEAIAEAPEAE@Z @ 0x180062824
 * Callers:
 *     ?ConvertToPackageInfo@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJPEBU_PACKAGE_MUTABLE_PATH@23@W4PackagePathType@@AEAUPACKAGE_INFO@@AEAIAEAPEAE@Z @ 0x180062748 (-ConvertToPackageInfo@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJPEBU_PACKAGE_MUT.c)
 * Callees:
 *     ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x180062A30 (-GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?GetPublisher@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x180062A64 (-GetPublisher@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?GetPublisherId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x180062A8C (-GetPublisherId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?GetResourceId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x180062AA8 (-GetResourceId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     memcpy_0 @ 0x180090E67 (memcpy_0.c)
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
  const unsigned __int16 *PublisherId; // rax
  size_t v15; // r8
  __int64 v16; // rax
  unsigned __int8 *v17; // rbx
  unsigned int v18; // ebp
  const unsigned __int16 *Publisher; // rax
  size_t v20; // r8
  __int64 v21; // rax
  unsigned __int8 *v22; // rbx
  unsigned int v23; // ebp
  const unsigned __int16 *FullName; // rax
  unsigned int v25; // r9d
  __int64 v26; // rcx
  PWSTR name; // rdx
  __int64 v28; // rax
  unsigned __int8 *v29; // rbx
  __int64 v30; // rcx
  const unsigned __int16 *ResourceId; // rax
  size_t v33; // r8
  __int64 v34; // rax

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
  a2->flags = *((_DWORD *)this + 1) & 0x7003F;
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
  PublisherId = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetPublisherId(this);
  memcpy_0(v11, PublisherId, v15);
  v16 = *((unsigned __int16 *)this + 11);
  v17 = &v11[v16];
  v18 = v12 - v16;
  *a4 = (PWSTR)v17;
  *a3 = v18;
  if ( !*((_DWORD *)this + 6) )
    return 2147958101LL;
  a2->packageId.publisher = (PWSTR)v17;
  Publisher = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetPublisher(this);
  memcpy_0(v17, Publisher, v20);
  v21 = *((unsigned int *)this + 6);
  v22 = &v17[v21];
  v23 = v18 - v21;
  *a4 = (PWSTR)v22;
  *a3 = v23;
  if ( *((_WORD *)this + 14) )
  {
    a2->packageId.resourceId = (PWSTR)v22;
    ResourceId = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetResourceId(this);
    memcpy_0(v22, ResourceId, v33);
    v34 = *((unsigned __int16 *)this + 14);
    v22 += v34;
    v23 -= v34;
    *a4 = (PWSTR)v22;
    *a3 = v23;
  }
  else
  {
    a2->packageId.resourceId = 0LL;
  }
  if ( *((_WORD *)this + 15) )
  {
    a2->packageFullName = (PWSTR)v22;
    FullName = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName(this);
    memcpy_0(v22, FullName, v25);
    v26 = *((unsigned __int16 *)this + 15);
    v22 += v26;
    v23 -= v26;
  }
  else
  {
    a2->packageFullName = 0LL;
  }
  name = a2->packageId.name;
  a2->packageFamilyName = (PWSTR)v22;
  memcpy_0(v22, name, *((unsigned __int16 *)this + 10) - 2LL);
  v28 = *((unsigned __int16 *)this + 10);
  *(_WORD *)&v22[v28 - 2] = 95;
  v29 = &v22[v28];
  memcpy_0(v29, a2->packageId.publisherId, *((unsigned __int16 *)this + 11));
  v30 = *((unsigned __int16 *)this + 11);
  *a4 = (PWSTR)&v29[v30];
  *a3 = v23 - *((unsigned __int16 *)this + 10) - v30;
  return 0LL;
}
