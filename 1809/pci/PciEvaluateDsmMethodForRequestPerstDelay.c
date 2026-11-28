/*
 * XREFs of PciEvaluateDsmMethodForRequestPerstDelay @ 0x1C005FF20
 * Callers:
 *     PciD3ColdAuxPowerAndTimingInterface_RequestPerstDelay @ 0x1C005F1B0 (PciD3ColdAuxPowerAndTimingInterface_RequestPerstDelay.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C000323C (WPP_RECORDER_SF_DD.c)
 *     WPP_RECORDER_SF_ @ 0x1C0003480 (WPP_RECORDER_SF_.c)
 *     __security_check_cookie @ 0x1C000B320 (__security_check_cookie.c)
 *     PciSendIoctlForDsmEvaluation @ 0x1C00389F0 (PciSendIoctlForDsmEvaluation.c)
 *     PciIsD3ColdAuxPowerAndTimingSupported @ 0x1C0042E64 (PciIsD3ColdAuxPowerAndTimingSupported.c)
 *     PciEvaluateDsmMethodPrepareInputBuffer @ 0x1C00600A0 (PciEvaluateDsmMethodPrepareInputBuffer.c)
 */

__int64 __fastcall PciEvaluateDsmMethodForRequestPerstDelay(_DEVICE_OBJECT *a1, unsigned int a2)
{
  int v4; // edx
  int v5; // r8d
  __int64 v7; // rax
  void *v8; // rsi
  ULONG v9; // r8d
  void *v10; // rdx
  _DWORD *v11; // rax
  int v12; // edx
  signed int v13; // ebx
  _QWORD *DeviceExtension; // rcx
  ULONG v15; // [rsp+40h] [rbp-48h] BYREF
  _DWORD *v16; // [rsp+48h] [rbp-40h] BYREF
  __int64 v17; // [rsp+50h] [rbp-38h] BYREF
  __int64 v18; // [rsp+58h] [rbp-30h]
  int v19; // [rsp+60h] [rbp-28h]

  if ( !PciIsD3ColdAuxPowerAndTimingSupported(a1) )
    return 3221225659LL;
  if ( a2 > 0x2710 )
    return 3221225485LL;
  v7 = PciEvaluateDsmMethodPrepareInputBuffer(11, v4, v5, (unsigned int)&v15, (__int64)&v16);
  v8 = (void *)v7;
  if ( !v7 )
    return 3221225626LL;
  v9 = v15;
  v17 = 0LL;
  v10 = (void *)v7;
  v18 = 0LL;
  v19 = 0;
  v11 = v16;
  *v16 = 0x40000;
  v11[1] = a2;
  v13 = PciSendIoctlForDsmEvaluation(a1, v10, v9, &v17, 0x14u);
  if ( v13 >= 0 )
  {
    DeviceExtension = a1->DeviceExtension;
    if ( WORD2(v18) )
    {
      LOBYTE(v12) = 3;
      WPP_RECORDER_SF_(DeviceExtension[101], v12, 4, 30, (__int64)&WPP_6a634ec9cce13fc4f65e99e3f4c3f349_Traceguids);
      v13 = -1073741808;
    }
    else
    {
      WPP_RECORDER_SF_DD(
        DeviceExtension[101],
        4u,
        4u,
        0x1Fu,
        (__int64)&WPP_6a634ec9cce13fc4f65e99e3f4c3f349_Traceguids,
        a2,
        v19);
      v13 = a2 != v19 ? 0xC0000001 : 0;
    }
  }
  ExFreePoolWithTag(v8, 0x42696350u);
  return (unsigned int)v13;
}
