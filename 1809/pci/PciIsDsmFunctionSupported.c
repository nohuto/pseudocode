/*
 * XREFs of PciIsDsmFunctionSupported @ 0x1C0038AE0
 * Callers:
 *     PciEvaluateDsmMethodForDelayOnSxResume @ 0x1C00369B8 (PciEvaluateDsmMethodForDelayOnSxResume.c)
 *     PciEvaluateDsmMethodForLtr @ 0x1C0036DA8 (PciEvaluateDsmMethodForLtr.c)
 *     PciEvaluateDsmMethodForObff @ 0x1C0036E24 (PciEvaluateDsmMethodForObff.c)
 *     PciIsD3ColdAuxPowerAndTimingSupported @ 0x1C0042E64 (PciIsD3ColdAuxPowerAndTimingSupported.c)
 * Callees:
 *     WPP_RECORDER_SF_Ldd @ 0x1C0001B98 (WPP_RECORDER_SF_Ldd.c)
 *     WPP_RECORDER_SF_DDLdd @ 0x1C0002E20 (WPP_RECORDER_SF_DDLdd.c)
 *     __security_check_cookie @ 0x1C000B320 (__security_check_cookie.c)
 *     memset @ 0x1C000C440 (memset.c)
 *     PciSendIoctlForDsmEvaluation @ 0x1C00389F0 (PciSendIoctlForDsmEvaluation.c)
 */

__int64 __fastcall PciIsDsmFunctionSupported(_DEVICE_OBJECT *a1, unsigned int a2, int a3, _BYTE *a4)
{
  unsigned __int64 v5; // r14
  _DWORD *PoolWithTag; // rax
  _DWORD *v9; // rbx
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned int v15; // edi
  _QWORD *DeviceExtension; // rax
  int v18; // [rsp+20h] [rbp-88h]
  __int64 v19; // [rsp+50h] [rbp-58h] BYREF
  __int64 v20; // [rsp+58h] [rbp-50h]
  _DWORD v21[2]; // [rsp+60h] [rbp-48h]

  v5 = a2;
  *a4 = 0;
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x40uLL, 0x42696350u);
  v9 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x40uLL);
    *v9 = 1130980673;
    v9[1] = 1297302623;
    v9[2] = 64;
    v9[3] = 4;
    v9[4] = 1048578;
    memcpy_s(v9 + 5, 0x10uLL, &PCI_DSM_UUID, 0x10uLL);
    LOWORD(v10) = *((_WORD *)v9 + 9);
    if ( (unsigned __int16)v10 < 4u )
      v10 = 4LL;
    else
      v10 = (unsigned __int16)v10;
    *(_DWORD *)((char *)v9 + v10 + 20) = 0x40000;
    *(_DWORD *)((char *)v9 + v10 + 24) = a3;
    *(_QWORD *)((char *)v9 + v10 + 28) = 0x40000LL;
    *(_QWORD *)((char *)v9 + v10 + 36) = 262147LL;
    v19 = 0LL;
    v20 = 0LL;
    v21[0] = 0;
    v11 = PciSendIoctlForDsmEvaluation(a1, v9, 0x40u, &v19, 0x14u);
    v15 = v11;
    if ( v11 >= 0 )
    {
      if ( WORD2(v20) == 2 )
      {
        if ( HIWORD(v20) >= ((unsigned int)v5 >> 3) + 1 )
        {
          v15 = 0;
          if ( ((unsigned __int8)(1 << (v5 & 7)) & *((_BYTE *)v21 + (v5 >> 3))) != 0 )
            *a4 = 1;
          goto LABEL_9;
        }
        v15 = -1073741820;
      }
      else
      {
        v15 = -1073741811;
      }
    }
    else if ( v11 == -1073741808 )
    {
LABEL_9:
      ExFreePoolWithTag(v9, 0x42696350u);
      return v15;
    }
    DeviceExtension = a1->DeviceExtension;
    if ( DeviceExtension && *(_DWORD *)DeviceExtension == 1114202960 )
      WPP_RECORDER_SF_Ldd(DeviceExtension[101], v12, v13, v14, v18);
    else
      WPP_RECORDER_SF_DDLdd(
        *(_QWORD *)(DeviceExtension[10] + 808LL),
        v12,
        (unsigned __int8)*((_DWORD *)DeviceExtension + 7) >> 5,
        *((_DWORD *)DeviceExtension + 7) & 0x1F,
        v18);
    goto LABEL_9;
  }
  return 3221225626LL;
}
