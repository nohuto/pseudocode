/*
 * XREFs of SHGetDriveMedia @ 0x1802B4FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18005CFAC (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x18005D5DC (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18005D604 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z @ 0x1800FB420 (-GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall SHGetDriveMedia(PCWSTR pszDrive, DWORD *pdwMediaContent)
{
  HRESULT v2; // ebx
  HRESULT v4; // edi
  CMountPoint *v5; // rbp
  CMtPtLocal *v6; // r14
  DWORD v7; // eax
  CMountPoint *v9; // [rsp+40h] [rbp+8h] BYREF
  CMtPtLocal *v10; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  v4 = -2147024809;
  if ( pszDrive )
  {
    if ( pdwMediaContent )
    {
      *pdwMediaContent = 0;
      if ( (int)CMountPoint::GetMountPoint((__int64)pszDrive, 1u, &v9) >= 0 )
      {
        v5 = v9;
        if ( (int)CMountPoint::GetLocalMountPoint(v9, &v10) >= 0 )
        {
          v6 = v10;
          v4 = 0;
          if ( CMtPtLocal::CanUseVolume(v10) )
            v7 = (*(__int64 (**)(void))(*(_QWORD *)v6 + 248LL))();
          else
            v7 = 0;
          *pdwMediaContent = v7;
          CMountPoint::Release(v6);
        }
        CMountPoint::Release(v5);
      }
    }
  }
  if ( v4 < 0 )
    return v4;
  return v2;
}
