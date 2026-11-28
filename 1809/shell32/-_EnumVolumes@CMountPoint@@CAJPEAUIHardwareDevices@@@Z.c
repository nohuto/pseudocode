/*
 * XREFs of ?_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x180363A94
 * Callers:
 *     ?_InitLocalDriveHelper@CMountPoint@@SAJXZ @ 0x180364218 (-_InitLocalDriveHelper@CMountPoint@@SAJXZ.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x180026860 (IsDesktopExplorerProcess.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x1800F489C (-Release@CVolume@@QEAAKXZ.c)
 *     ?_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z @ 0x1800F4BD4 (-_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_UpdateVolumeRegInfo@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@@Z @ 0x18031BA20 (-_UpdateVolumeRegInfo@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@@Z.c)
 *     ?_EnumVolumesNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x180363C28 (-_EnumVolumesNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z.c)
 */

__int64 __fastcall CMountPoint::_EnumVolumes(struct IHardwareDevices *a1)
{
  __int64 v2; // rax
  int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // r8
  CVolume *v7; // [rsp+20h] [rbp-69h] BYREF
  _BYTE v8[80]; // [rsp+30h] [rbp-59h] BYREF
  LPVOID pv; // [rsp+80h] [rbp-9h]
  LPVOID v10; // [rsp+88h] [rbp-1h]
  LPVOID v11; // [rsp+90h] [rbp+7h]
  LPVOID v12; // [rsp+98h] [rbp+Fh]
  LPVOID v13; // [rsp+A0h] [rbp+17h]
  LPVOID v14; // [rsp+A8h] [rbp+1Fh]
  LPVOID v15; // [rsp+B0h] [rbp+27h]
  LPVOID v16; // [rsp+B8h] [rbp+2Fh]
  LPVOID v17; // [rsp+C0h] [rbp+37h]
  LPVOID v18; // [rsp+C8h] [rbp+3Fh]
  __int64 v19; // [rsp+D0h] [rbp+47h] BYREF

  if ( IsDesktopExplorerProcess() )
  {
    v2 = *(_QWORD *)a1;
    v19 = 0LL;
    v3 = (*(__int64 (__fastcall **)(struct IHardwareDevices *, __int64, __int64 *))(v2 + 24))(a1, 1LL, &v19);
    if ( v3 >= 0 )
    {
      memset_0(v8, 0, 0xA0uLL);
      while ( !(*(unsigned int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v19 + 24LL))(v19, v8) )
      {
        if ( (int)CMtPtLocal::_CreateVolume((const struct tagVOLUMEINFO *)v8, &v7) >= 0 )
        {
          CMtPtLocal::_UpdateVolumeRegInfo((const struct tagVOLUMEINFO *)v8, v4, v5);
          CVolume::Release(v7);
        }
        CoTaskMemFree(pv);
        CoTaskMemFree(v10);
        CoTaskMemFree(v11);
        CoTaskMemFree(v12);
        CoTaskMemFree(v13);
        CoTaskMemFree(v14);
        CoTaskMemFree(v15);
        CoTaskMemFree(v16);
        CoTaskMemFree(v17);
        CoTaskMemFree(v18);
      }
    }
    if ( v19 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  else
  {
    return (unsigned int)CMountPoint::_EnumVolumesNonPrimaryProcess(0LL);
  }
  return (unsigned int)v3;
}
