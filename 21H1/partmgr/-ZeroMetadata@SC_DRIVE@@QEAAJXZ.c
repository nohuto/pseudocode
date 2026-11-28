/*
 * XREFs of ?ZeroMetadata@SC_DRIVE@@QEAAJXZ @ 0x1C0004ED8
 * Callers:
 *     ?CreateMetadata@SC_DRIVE@@QEAAJPEAGPEAVSC_DRIVE_HEADER@@_KE@Z @ 0x1C0005324 (-CreateMetadata@SC_DRIVE@@QEAAJPEAGPEAVSC_DRIVE_HEADER@@_KE@Z.c)
 * Callees:
 *     ?Allocate@SC_ENV@@SAPEAX_K@Z @ 0x1C000A02C (-Allocate@SC_ENV@@SAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1C000BAE0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000BDC0 (memset.c)
 */

__int64 __fastcall SC_DRIVE::ZeroMetadata(SC_DRIVE *this)
{
  void *v2; // rax
  void *v3; // rdi
  __int64 v4; // rsi
  int v5; // ebp

  v2 = SC_ENV::Allocate(0x100000uLL);
  v3 = v2;
  if ( v2 )
  {
    memset(v2, 0, 0x100000uLL);
    v4 = *((_QWORD *)this + 51);
    v5 = (*(__int64 (__fastcall **)(SC_DRIVE *, __int64, __int64, void *))(*(_QWORD *)this + 64LL))(
           this,
           v4,
           0x100000LL,
           v3);
    if ( v5 >= 0 && *((_QWORD *)this + 51) + *((_QWORD *)this + 52) >= (unsigned __int64)(v4 + 0x20000000) )
      v5 = (*(__int64 (__fastcall **)(SC_DRIVE *, __int64, __int64, void *))(*(_QWORD *)this + 64LL))(
             this,
             v4 + 535822336,
             0x100000LL,
             v3);
    ExFreePoolWithTag(v3, 0);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v5;
}
