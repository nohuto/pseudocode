/*
 * XREFs of ?IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z @ 0x1802D7D24
 * Callers:
 *     ?Evaluate@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802D1AD0 (-Evaluate@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@P.c)
 *     ?Evaluate@CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802D1B50 (-Evaluate@CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@UEAAJPEAUINamedPropertyStor.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18005697C (ResultFromKnownLastError.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18005D604 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z @ 0x1800FB420 (-GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@IEAAKXZ @ 0x18010C758 (-InternalRelease@-$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     WPP_SF_d @ 0x1801D8BC8 (WPP_SF_d.c)
 *     WPP_SF_Sd @ 0x1801D8E30 (WPP_SF_Sd.c)
 *     WPP_SF_l @ 0x1802E91CC (WPP_SF_l.c)
 *     ?IsBitLockerDecrypting@CMtPtLocal@@QEAAHXZ @ 0x1803518BC (-IsBitLockerDecrypting@CMtPtLocal@@QEAAHXZ.c)
 *     ?IsBitLockerInitialized@CMtPtLocal@@QEAAHXZ @ 0x1803518E0 (-IsBitLockerInitialized@CMtPtLocal@@QEAAHXZ.c)
 *     ?IsBitLockerPreProvisioned@CMtPtLocal@@QEAAHXZ @ 0x180351924 (-IsBitLockerPreProvisioned@CMtPtLocal@@QEAAHXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition::IsOSVolumeProvisioned(bool *a1)
{
  CMtPtLocal *v2; // rbx
  UINT SystemWindowsDirectoryW; // eax
  signed int Error; // eax
  int MountPoint; // edi
  CPublishedItemsService *v6; // rcx
  unsigned __int16 v7; // dx
  int v8; // r9d
  __int64 v9; // rdx
  CMtPtLocal *v10; // rcx
  __int64 v11; // r8
  CMtPtLocal *v12; // rcx
  int v14; // [rsp+20h] [rbp-E0h]
  CMtPtLocal *v15; // [rsp+30h] [rbp-D0h] BYREF
  CMountPoint *v16; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-C0h] BYREF

  v2 = 0LL;
  v15 = 0LL;
  memset_0(Buffer, 0, 0x208uLL);
  *a1 = 0;
  SystemWindowsDirectoryW = GetSystemWindowsDirectoryW(Buffer, 0x104u);
  if ( !SystemWindowsDirectoryW )
  {
    Error = ResultFromKnownLastError();
    MountPoint = Error;
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
    {
LABEL_10:
      if ( MountPoint < 0 )
        goto LABEL_25;
      goto LABEL_11;
    }
    v7 = 12;
    v8 = Error;
LABEL_9:
    WPP_SF_d(*((_QWORD *)v6 + 2), v7, (__int64)&WPP_c576b4d0fe6538aadb82dd9f96ffc3a7_Traceguids, v8);
    goto LABEL_10;
  }
  if ( SystemWindowsDirectoryW > 0x104 )
  {
    MountPoint = -2147024785;
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
    {
      goto LABEL_25;
    }
    v7 = 13;
    v8 = -2147024785;
    goto LABEL_9;
  }
LABEL_11:
  v16 = 0LL;
  Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v16);
  MountPoint = CMountPoint::GetMountPoint((__int64)Buffer, 1u, &v16);
  if ( MountPoint < 0
    || (Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v15),
        MountPoint = CMountPoint::GetLocalMountPoint(v16, &v15),
        v2 = v15,
        MountPoint < 0) )
  {
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      v14 = MountPoint;
      WPP_SF_Sd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        (__int64)&WPP_c576b4d0fe6538aadb82dd9f96ffc3a7_Traceguids,
        Buffer);
    }
  }
  Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v16);
  if ( MountPoint >= 0 && v2 )
  {
    if ( (unsigned int)CMtPtLocal::IsBitLockerInitialized(v2)
      && !(unsigned int)CMtPtLocal::IsBitLockerDecrypting(v10)
      && !(unsigned int)CMtPtLocal::IsBitLockerPreProvisioned(v12) )
    {
      *a1 = 1;
    }
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), v9, v11, *a1, v14);
    }
  }
LABEL_25:
  Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v15);
  return (unsigned int)MountPoint;
}
