/*
 * XREFs of PciEvaluateDsmMethodForRequestD3ColdAuxPower @ 0x1C005FD7C
 * Callers:
 *     PciD3ColdAuxPowerAndTimingInterface_RequestAuxPower @ 0x1C005EEF0 (PciD3ColdAuxPowerAndTimingInterface_RequestAuxPower.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C000323C (WPP_RECORDER_SF_DD.c)
 *     WPP_RECORDER_SF_ @ 0x1C0003480 (WPP_RECORDER_SF_.c)
 *     __security_check_cookie @ 0x1C000B320 (__security_check_cookie.c)
 *     PciSendIoctlForDsmEvaluation @ 0x1C00389F0 (PciSendIoctlForDsmEvaluation.c)
 *     PciIsD3ColdAuxPowerAndTimingSupported @ 0x1C0042E64 (PciIsD3ColdAuxPowerAndTimingSupported.c)
 *     PciEvaluateDsmMethodPrepareInputBuffer @ 0x1C00600A0 (PciEvaluateDsmMethodPrepareInputBuffer.c)
 */

__int64 __fastcall PciEvaluateDsmMethodForRequestD3ColdAuxPower(_DEVICE_OBJECT *a1, unsigned int a2, _DWORD *a3)
{
  int v6; // edx
  int v7; // r8d
  __int64 v9; // rax
  void *v10; // rdi
  ULONG v11; // r8d
  void *v12; // rdx
  _DWORD *v13; // rax
  int v14; // edx
  int v15; // ebx
  _QWORD *DeviceExtension; // rcx
  ULONG v17; // [rsp+40h] [rbp-58h] BYREF
  _DWORD *v18; // [rsp+48h] [rbp-50h] BYREF
  __int64 v19; // [rsp+50h] [rbp-48h] BYREF
  __int64 v20; // [rsp+58h] [rbp-40h]
  int v21; // [rsp+60h] [rbp-38h]

  if ( !PciIsD3ColdAuxPowerAndTimingSupported(a1) )
    return 3221225659LL;
  if ( a2 >= 0x80000000 )
    return 3221225485LL;
  v9 = PciEvaluateDsmMethodPrepareInputBuffer(10, v6, v7, (unsigned int)&v17, (__int64)&v18);
  v10 = (void *)v9;
  if ( !v9 )
    return 3221225626LL;
  v11 = v17;
  v19 = 0LL;
  v12 = (void *)v9;
  v20 = 0LL;
  v21 = 0;
  v13 = v18;
  *v18 = 0x40000;
  v13[1] = a2;
  v15 = PciSendIoctlForDsmEvaluation(a1, v12, v11, &v19, 0x14u);
  if ( v15 >= 0 )
  {
    DeviceExtension = a1->DeviceExtension;
    if ( WORD2(v20) )
    {
      LOBYTE(v14) = 3;
      WPP_RECORDER_SF_(DeviceExtension[101], v14, 4, 28, (__int64)&WPP_6a634ec9cce13fc4f65e99e3f4c3f349_Traceguids);
    }
    else
    {
      WPP_RECORDER_SF_DD(
        DeviceExtension[101],
        4u,
        4u,
        0x1Du,
        (__int64)&WPP_6a634ec9cce13fc4f65e99e3f4c3f349_Traceguids,
        a2,
        v21);
      if ( !v21 )
      {
        v15 = -1073741823;
        goto LABEL_11;
      }
      if ( v21 == 1 )
      {
        v15 = 0;
        goto LABEL_11;
      }
      if ( (unsigned int)(v21 - 17) <= 0xE )
      {
        v15 = -1073741267;
        *a3 = v21 - 16;
        goto LABEL_11;
      }
    }
    v15 = -1073741808;
  }
LABEL_11:
  ExFreePoolWithTag(v10, 0x42696350u);
  return (unsigned int)v15;
}
