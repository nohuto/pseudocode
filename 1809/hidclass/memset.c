/*
 * XREFs of memset @ 0x1C000C0C0
 * Callers:
 *     HidpIrpMajorCreate @ 0x1C00015F0 (HidpIrpMajorCreate.c)
 *     HidpProcessInterruptReport @ 0x1C0002608 (HidpProcessInterruptReport.c)
 *     HidpWriteReport @ 0x1C0003B90 (HidpWriteReport.c)
 *     MemDup @ 0x1C00042C0 (MemDup.c)
 *     HidpFdoRegisterWithPoFx @ 0x1C000972C (HidpFdoRegisterWithPoFx.c)
 *     HidpGetDeviceFlags @ 0x1C0009C70 (HidpGetDeviceFlags.c)
 *     HidpRestrictAccess @ 0x1C000AC90 (HidpRestrictAccess.c)
 *     QueryFeatureOverride @ 0x1C000B9C8 (QueryFeatureOverride.c)
 *     HidpRemoteWakeComplete @ 0x1C0011FF0 (HidpRemoteWakeComplete.c)
 *     HidpToggleRemoteWake @ 0x1C0012274 (HidpToggleRemoteWake.c)
 *     McGenControlCallbackV2 @ 0x1C0012800 (McGenControlCallbackV2.c)
 *     HidpProcessInterruptReportForCollection @ 0x1C0014F08 (HidpProcessInterruptReportForCollection.c)
 *     GetImageBase @ 0x1C00159C4 (GetImageBase.c)
 *     ReadPolledDevice @ 0x1C0018A90 (ReadPolledDevice.c)
 *     HidpGetComboHardwareIdV2Enabled @ 0x1C002B008 (HidpGetComboHardwareIdV2Enabled.c)
 *     HidpQueryIdForClientPdo @ 0x1C002B640 (HidpQueryIdForClientPdo.c)
 *     BuildCompatibleID @ 0x1C002BD40 (BuildCompatibleID.c)
 *     HidpAddDevice @ 0x1C002C430 (HidpAddDevice.c)
 *     HidpGetIoctlSupportabilities @ 0x1C002CBE0 (HidpGetIoctlSupportabilities.c)
 *     HidpGetRetainWWIrpEnabledFromRegistry @ 0x1C002CE10 (HidpGetRetainWWIrpEnabledFromRegistry.c)
 *     HidpCreateClientPDOs @ 0x1C002D1A0 (HidpCreateClientPDOs.c)
 *     MakeClientPDOName @ 0x1C002D560 (MakeClientPDOName.c)
 *     SubstituteBusNames @ 0x1C002D6F0 (SubstituteBusNames.c)
 *     AllocDeviceResources @ 0x1C002E2C8 (AllocDeviceResources.c)
 *     GetHIDRawReportDescriptor @ 0x1C002E3B4 (GetHIDRawReportDescriptor.c)
 *     HidpQueryDeviceCapabilities @ 0x1C002E600 (HidpQueryDeviceCapabilities.c)
 *     AllocCollectionResources @ 0x1C002E700 (AllocCollectionResources.c)
 *     InitializeCollection @ 0x1C002E840 (InitializeCollection.c)
 *     HidpInitializePingPongIrps @ 0x1C002E9D0 (HidpInitializePingPongIrps.c)
 *     HidpStartCollectionPDO @ 0x1C002EBF0 (HidpStartCollectionPDO.c)
 *     HidpGetSessionSecurityState @ 0x1C002F190 (HidpGetSessionSecurityState.c)
 *     HidRegisterMinidriver @ 0x1C002F300 (HidRegisterMinidriver.c)
 *     HidpGetFastResumeDisableState @ 0x1C002F764 (HidpGetFastResumeDisableState.c)
 *     WppTraceCallback @ 0x1C00322C0 (WppTraceCallback.c)
 *     HidpGetRemoteWakeEnableState @ 0x1C00325BC (HidpGetRemoteWakeEnableState.c)
 *     SetPnpFailureDescription @ 0x1C0032D10 (SetPnpFailureDescription.c)
 * Callees:
 *     <none>
 */

void *__cdecl memset(void *a1, int Val, size_t Size)
{
  void *result; // rax
  __int64 v4; // rdx
  size_t v5; // r9
  char *v6; // rcx
  size_t v7; // r8
  __m128 v8; // xmm0
  char *v9; // r8
  __m128 *v10; // rcx
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // r9
  unsigned __int64 i; // r9
  __int64 v14; // r8

  result = a1;
  if ( Size < 8 )
  {
    for ( ; Size; --Size )
      *((char *)a1 + Size - 1) = Val;
  }
  else
  {
    v4 = 0x101010101010101LL * (unsigned __int8)Val;
    if ( Size >= 0x4F )
    {
      v8 = _mm_movelh_ps((__m128)(unsigned __int64)v4, (__m128)(unsigned __int64)v4);
      *(__m128 *)a1 = v8;
      v9 = (char *)a1 + Size;
      v10 = (__m128 *)(((unsigned __int64)a1 + 16) & 0xFFFFFFFFFFFFFFF0uLL);
      v11 = v9 - (char *)v10;
      v12 = v11 >> 7;
      if ( v11 >> 7 )
      {
        do
        {
          *v10 = v8;
          v10[1] = v8;
          v10 += 8;
          v10[-6] = v8;
          v10[-5] = v8;
          --v12;
          v10[-4] = v8;
          v10[-3] = v8;
          v10[-2] = v8;
          v10[-1] = v8;
        }
        while ( v12 );
        v11 &= 0x7Fu;
      }
      for ( i = v11 >> 4; i; --i )
        *v10++ = v8;
      v14 = v11 & 0xF;
      if ( v14 )
        *(__m128 *)((char *)v10 + v14 - 16) = v8;
    }
    else
    {
      v5 = Size & 0x78;
      v6 = (char *)a1 + (Size & 0xFFFFFFFFFFFFFFF8uLL);
      do
      {
        *(_QWORD *)((char *)result + v5 - 8) = v4;
        v5 -= 8LL;
      }
      while ( v5 );
      v7 = Size & 7;
      if ( v7 )
        *(_QWORD *)&v6[v7 - 8] = v4;
    }
  }
  return result;
}
