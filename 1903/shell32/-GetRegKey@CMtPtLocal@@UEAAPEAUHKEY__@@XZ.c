/*
 * XREFs of ?GetRegKey@CMtPtLocal@@UEAAPEAUHKEY__@@XZ @ 0x18031EB20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ @ 0x18041B640 (-_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ.c)
 */

__int64 __fastcall CMtPtLocal::GetRegKey(CMtPtLocal *this)
{
  __int64 v2; // rbx

  v2 = 0LL;
  if ( (unsigned int)CMountPoint::_IsAutoRunDriveAndEnabledByPolicy(this) )
    return (*(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 48LL))(this);
  return v2;
}
