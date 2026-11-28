/*
 * XREFs of ?IsRecycleBinSecure@@YAHPEBG@Z @ 0x18005CF44
 * Callers:
 *     ?EnsureRecycleBinLocation@@YAJPEBG@Z @ 0x180084508 (-EnsureRecycleBinLocation@@YAJPEBG@Z.c)
 *     ?GetRecycleBinPath@@YAJPEBGPEAG_K@Z @ 0x1800854E8 (-GetRecycleBinPath@@YAJPEBGPEAG_K@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18005CFAC (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18005D604 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?PathIsNetworkOrRelativeOrSubstitutedPath@@YAHPEBG@Z @ 0x18005DC18 (-PathIsNetworkOrRelativeOrSubstitutedPath@@YAHPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsRecycleBinSecure(const unsigned __int16 *a1)
{
  unsigned int v2; // edi
  CMountPoint *v3; // rbx
  CMountPoint *v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( !(unsigned int)PathIsNetworkOrRelativeOrSubstitutedPath(a1) && (int)CMountPoint::GetMountPoint(a1, 1LL, &v5) >= 0 )
  {
    v3 = v5;
    v2 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)v5 + 184LL))(v5) & 8;
    CMountPoint::Release(v3);
  }
  return v2;
}
