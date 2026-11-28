/*
 * XREFs of ??1PackageFamily_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x18010E47C
 * Callers:
 *     PublisherFromPackageFullName @ 0x18010EA90 (PublisherFromPackageFullName.c)
 * Callees:
 *     <none>
 */

void __fastcall StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow(
        StateRepository::Cache::Entity::PackageFamily_NoThrow *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rcx
  __int64 v6; // rcx

  v5 = *((_QWORD *)this + 12);
  *((_QWORD *)this + 12) = 0LL;
  if ( v5 )
    SRCache_Free(v5, a2, a3, a4);
  v6 = *((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = 0LL;
  if ( v6 )
    SRCache_Free(v6, a2, a3, a4);
}
