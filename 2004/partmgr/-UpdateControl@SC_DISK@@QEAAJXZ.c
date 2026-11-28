/*
 * XREFs of ?UpdateControl@SC_DISK@@QEAAJXZ @ 0x1C0004EC4
 * Callers:
 *     PmDeleteSpacesMetadata @ 0x1C001E2F4 (PmDeleteSpacesMetadata.c)
 *     PmCreateSpacesMetadata @ 0x1C001E4AC (PmCreateSpacesMetadata.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BB10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SC_DISK::UpdateControl(SC_DISK *this)
{
  return (*(__int64 (__fastcall **)(SC_DISK *, __int64, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)this + 16LL))(
           this,
           459072LL,
           0LL,
           0LL,
           0LL,
           0);
}
