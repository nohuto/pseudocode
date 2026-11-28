/*
 * XREFs of ??1PackageFamily_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180090AE4
 * Callers:
 *     PublisherFromPackageFullName @ 0x180090F10 (PublisherFromPackageFullName.c)
 * Callees:
 *     <none>
 */

void __fastcall StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow(
        StateRepository::Cache::Entity::PackageFamily_NoThrow *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  v2 = *((_QWORD *)this + 12);
  *((_QWORD *)this + 12) = 0LL;
  if ( v2 )
    SRCache_Free(v2);
  v3 = *((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = 0LL;
  if ( v3 )
    SRCache_Free(v3);
}
