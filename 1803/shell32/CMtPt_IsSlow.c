/*
 * XREFs of CMtPt_IsSlow @ 0x1801C7DE8
 * Callers:
 *     PathIsSlowW @ 0x1801C8580 (PathIsSlowW.c)
 * Callees:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18002AA2C (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800629C4 (-Release@CMountPoint@@QEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMtPt_IsSlow(const WCHAR *a1)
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
