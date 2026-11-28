/*
 * XREFs of ?_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x18030181C
 * Callers:
 *     ?_InitLocalDriveHelper@CMountPoint@@SAJXZ @ 0x180301E90 (-_InitLocalDriveHelper@CMountPoint@@SAJXZ.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x180091720 (IsDesktopExplorerProcess.c)
 *     ?_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z @ 0x1800BEFD4 (-_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x1800BF748 (-Release@CVolume@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_UpdateVolumeRegInfo@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@@Z @ 0x1802BDCE0 (-_UpdateVolumeRegInfo@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@@Z.c)
 *     ?_EnumVolumesNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x180301970 (-_EnumVolumesNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z.c)
 */

__int64 __fastcall CMountPoint::_EnumVolumes(struct IHardwareDevices *a1)
{
  __int64 v2; // rax
  int v3; // ebx
  CVolume *v5; // [rsp+20h] [rbp-69h] BYREF
  _BYTE v6[80]; // [rsp+30h] [rbp-59h] BYREF
  LPVOID pv; // [rsp+80h] [rbp-9h]
  LPVOID v8; // [rsp+88h] [rbp-1h]
  LPVOID v9; // [rsp+90h] [rbp+7h]
  LPVOID v10; // [rsp+98h] [rbp+Fh]
  LPVOID v11; // [rsp+A0h] [rbp+17h]
  LPVOID v12; // [rsp+A8h] [rbp+1Fh]
  LPVOID v13; // [rsp+B0h] [rbp+27h]
  LPVOID v14; // [rsp+B8h] [rbp+2Fh]
  LPVOID v15; // [rsp+C0h] [rbp+37h]
  LPVOID v16; // [rsp+C8h] [rbp+3Fh]
  __int64 v17; // [rsp+D0h] [rbp+47h] BYREF

  if ( IsDesktopExplorerProcess() )
  {
    v2 = *(_QWORD *)a1;
    v17 = 0LL;
    v3 = (*(__int64 (__fastcall **)(struct IHardwareDevices *, __int64, __int64 *))(v2 + 24))(a1, 1LL, &v17);
    if ( v3 >= 0 )
    {
      memset_0(v6, 0, 0xA0uLL);
      while ( !(*(unsigned int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v17 + 24LL))(v17, v6) )
      {
        if ( (int)CMtPtLocal::_CreateVolume((const struct tagVOLUMEINFO *)v6, &v5) >= 0 )
        {
          CMtPtLocal::_UpdateVolumeRegInfo((const struct tagVOLUMEINFO *)v6);
          CVolume::Release(v5);
        }
        CoTaskMemFree(pv);
        CoTaskMemFree(v8);
        CoTaskMemFree(v9);
        CoTaskMemFree(v10);
        CoTaskMemFree(v11);
        CoTaskMemFree(v12);
        CoTaskMemFree(v13);
        CoTaskMemFree(v14);
        CoTaskMemFree(v15);
        CoTaskMemFree(v16);
      }
    }
    if ( v17 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  else
  {
    return (unsigned int)CMountPoint::_EnumVolumesNonPrimaryProcess(0LL);
  }
  return (unsigned int)v3;
}
