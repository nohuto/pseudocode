/*
 * XREFs of ?IsRecycleBinSecure@@YAHPEBG@Z @ 0x1800B9848
 * Callers:
 *     ?EnsureRecycleBinLocation@@YAJPEBG@Z @ 0x1800B8674 (-EnsureRecycleBinLocation@@YAJPEBG@Z.c)
 *     ?GetRecycleBinPath@@YAJPEBGPEAG_K@Z @ 0x1800B95E4 (-GetRecycleBinPath@@YAJPEBGPEAG_K@Z.c)
 * Callees:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18005C84C (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?PathIsNetworkOrRelativeOrSubstitutedPath@@YAHPEBG@Z @ 0x1800B98B8 (-PathIsNetworkOrRelativeOrSubstitutedPath@@YAHPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsRecycleBinSecure(const unsigned __int16 *a1)
{
  __int64 v2; // rdi
  struct CMountPoint *v3; // rbx
  struct CMountPoint *v5; // [rsp+40h] [rbp+18h] BYREF

  LODWORD(v2) = 0;
  if ( !(unsigned int)PathIsNetworkOrRelativeOrSubstitutedPath(a1)
    && (int)CMountPoint::GetMountPoint((__int64)a1, 1u, &v5) >= 0 )
  {
    v3 = v5;
    v2 = (*(__int64 (__fastcall **)(struct CMountPoint *))(*(_QWORD *)v5 + 184LL))(v5) & 8;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v3 + 12, 0xFFFFFFFF) == 1 )
      (**(void (__fastcall ***)(struct CMountPoint *, __int64))v5)(v5, 1LL);
  }
  return (unsigned int)v2;
}
