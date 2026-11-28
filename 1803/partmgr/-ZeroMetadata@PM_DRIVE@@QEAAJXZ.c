/*
 * XREFs of ?ZeroMetadata@PM_DRIVE@@QEAAJXZ @ 0x1C001C4EC
 * Callers:
 *     PmCreateSpacesMetadata @ 0x1C001CC7C (PmCreateSpacesMetadata.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000A2E0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000A640 (memset.c)
 */

__int64 __fastcall PM_DRIVE::ZeroMetadata(PM_DRIVE *this)
{
  PVOID PoolWithTag; // rax
  void *v3; // rbx
  __int64 v4; // rbp
  int v5; // edi

  PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x100000uLL, 0x42496D50u);
  v3 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x100000uLL);
    v4 = *((_QWORD *)this + 41);
    v5 = (*(__int64 (__fastcall **)(PM_DRIVE *, __int64, __int64, void *))(*(_QWORD *)this + 64LL))(
           this,
           v4,
           0x100000LL,
           v3);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(PM_DRIVE *, __int64, __int64, void *))(*(_QWORD *)this + 64LL))(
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
