/*
 * XREFs of ?GetApplicationTileInfoAt@CPackageInformation@@UEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1803E0680
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPackageInformation::GetApplicationTileInfoAt(
        CPackageInformation *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 result; // rax
  __int64 (__fastcall ***v5)(_QWORD, const struct _GUID *, void **); // rcx

  *a4 = 0LL;
  result = a2 >= *((_DWORD *)this + 8) ? 0x80070490 : 0;
  if ( a2 < *((_DWORD *)this + 8) )
  {
    v5 = *(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))(*((_QWORD *)this + 3) + 8LL * a2);
    return (**v5)(v5, a3, a4);
  }
  return result;
}
