/*
 * XREFs of ?ZeroMetadata@SC_DRIVE@@QEAAJXZ @ 0x1C00075F4
 * Callers:
 *     ?CreateMetadata@SC_DRIVE@@QEAAJPEAGPEAVSC_DRIVE_HEADER@@_KE@Z @ 0x1C00070D0 (-CreateMetadata@SC_DRIVE@@QEAAJPEAGPEAVSC_DRIVE_HEADER@@_KE@Z.c)
 * Callees:
 *     ?Allocate@SC_ENV@@SAPEAX_K@Z @ 0x1C000965C (-Allocate@SC_ENV@@SAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1C000B110 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000B480 (memset.c)
 */

__int64 __fastcall SC_DRIVE::ZeroMetadata(SC_DRIVE *this)
{
  void *v2; // rax
  void *v3; // rdi
  unsigned int v4; // ebx

  v2 = SC_ENV::Allocate(0x100000uLL);
  v3 = v2;
  if ( v2 )
  {
    memset(v2, 0, 0x100000uLL);
    v4 = (*(__int64 (__fastcall **)(SC_DRIVE *, _QWORD, __int64, void *))(*(_QWORD *)this + 64LL))(
           this,
           *((_QWORD *)this + 51),
           0x100000LL,
           v3);
    ExFreePoolWithTag(v3, 0);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v4;
}
