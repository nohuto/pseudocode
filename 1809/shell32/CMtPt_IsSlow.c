/*
 * XREFs of CMtPt_IsSlow @ 0x18021076C
 * Callers:
 *     PathIsSlowW @ 0x180210F60 (PathIsSlowW.c)
 * Callees:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x180054DF0 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800BC890 (-Release@CMountPoint@@QEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMtPt_IsSlow(__int64 a1)
{
  unsigned int v1; // edi
  CMountPoint *v2; // rbx
  CMountPoint *v4; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  if ( (int)CMountPoint::GetMountPoint(a1, 1u, &v4) >= 0 )
  {
    v2 = v4;
    v1 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)v4 + 512LL))(v4);
    CMountPoint::Release(v2);
  }
  return v1;
}
