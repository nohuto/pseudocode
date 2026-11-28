/*
 * XREFs of ?ConvertToPackageId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_ID@@AEAIAEAPEAE@Z @ 0x180026588
 * Callers:
 *     ?AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z @ 0x180026D64 (-AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z.c)
 *     ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x1800CE2EC (-PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z.c)
 * Callees:
 *     ?GetResourceId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x180026924 (-GetResourceId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?GetPublisher@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x18002694C (-GetPublisher@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?GetPublisherId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x18002696C (-GetPublisherId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     memcpy_0 @ 0x18007EA37 (memcpy_0.c)
 */

__int64 __fastcall ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::ConvertToPackageId(
        ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *this,
        struct PACKAGE_ID *a2,
        unsigned int *a3,
        PWSTR *a4)
{
  int v6; // ebp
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
  const unsigned __int16 *ResourceId; // rax
  size_t v25; // r8
  __int64 v26; // rcx

  v6 = *a3;
  if ( *((_DWORD *)this + 6)
     + *((unsigned __int16 *)this + 11)
     + *((unsigned __int16 *)this + 14)
     + (unsigned int)*((unsigned __int16 *)this + 10) > *a3 )
    return 2147942522LL;
  a2->reserved = 0;
  a2->processorArchitecture = *((_DWORD *)this + 4);
  a2->version.Version = *((_QWORD *)this + 1);
  if ( !*((_WORD *)this + 10) )
    return 2147958101LL;
  v9 = *a4;
  a2->name = *a4;
  memcpy_0(
    v9,
    (const void *)(((unsigned __int64)this + 32) & -(__int64)(*((_WORD *)this + 10) != 0)),
    *((unsigned __int16 *)this + 10));
  v10 = *((unsigned __int16 *)this + 10);
  v11 = (unsigned __int8 *)v9 + v10;
  v12 = v6 - v10;
  v13 = *((_WORD *)this + 11) == 28;
  *a4 = (PWSTR)v11;
  *a3 = v12;
  if ( !v13 )
    return 2147958101LL;
  a2->publisherId = (PWSTR)v11;
  PublisherId = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetPublisherId(this);
  memcpy_0(v11, PublisherId, v15);
  v16 = *((unsigned __int16 *)this + 11);
  v17 = &v11[v16];
  v18 = v12 - v16;
  *a4 = (PWSTR)v17;
  *a3 = v18;
  if ( !*((_DWORD *)this + 6) )
    return 2147958101LL;
  a2->publisher = (PWSTR)v17;
  Publisher = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetPublisher(this);
  memcpy_0(v17, Publisher, v20);
  v21 = *((unsigned int *)this + 6);
  v22 = &v17[v21];
  v23 = v18 - v21;
  *a4 = (PWSTR)v22;
  *a3 = v23;
  if ( *((_WORD *)this + 14) )
  {
    a2->resourceId = (PWSTR)v22;
    ResourceId = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetResourceId(this);
    memcpy_0(v22, ResourceId, v25);
    v26 = *((unsigned __int16 *)this + 14);
    *a3 = v23 - v26;
    *a4 = (PWSTR)&v22[v26];
  }
  else
  {
    a2->resourceId = 0LL;
  }
  return 0LL;
}
