/*
 * XREFs of memset @ 0x1C00145C0
 * Callers:
 *     HidpIrpMajorCreate @ 0x1C0002990 (HidpIrpMajorCreate.c)
 *     HidpProcessInterruptReport @ 0x1C00055B4 (HidpProcessInterruptReport.c)
 *     MemDup @ 0x1C00096F0 (MemDup.c)
 *     HidpWriteReport @ 0x1C000A0B0 (HidpWriteReport.c)
 *     HidpFdoRegisterWithPoFx @ 0x1C000D690 (HidpFdoRegisterWithPoFx.c)
 *     HidpGetDeviceFlags @ 0x1C000DD40 (HidpGetDeviceFlags.c)
 *     HidpRestrictAccess @ 0x1C000E1F0 (HidpRestrictAccess.c)
 *     wil_details_StagingConfig_Load @ 0x1C0010E50 (wil_details_StagingConfig_Load.c)
 *     InitializeTelemetryAssertsKM @ 0x1C001381C (InitializeTelemetryAssertsKM.c)
 *     McGenControlCallbackV2 @ 0x1C0016AA0 (McGenControlCallbackV2.c)
 *     HidpProcessInterruptReportForCollection @ 0x1C00193C0 (HidpProcessInterruptReportForCollection.c)
 *     GetImageBase @ 0x1C0019DD4 (GetImageBase.c)
 *     HidpEtwRundown @ 0x1C0019FAC (HidpEtwRundown.c)
 *     ReadPolledDevice @ 0x1C001D3F4 (ReadPolledDevice.c)
 *     HidpGetComboHardwareIdV2Enabled @ 0x1C00314E4 (HidpGetComboHardwareIdV2Enabled.c)
 *     wil_StagingConfig_QueryFeatureState @ 0x1C00317CC (wil_StagingConfig_QueryFeatureState.c)
 *     HidpFdoGetDeviceProperty @ 0x1C0031890 (HidpFdoGetDeviceProperty.c)
 *     HidpFdoGetDevicePropertyData @ 0x1C0031A70 (HidpFdoGetDevicePropertyData.c)
 *     HidpQueryIdForClientPdo @ 0x1C00325F0 (HidpQueryIdForClientPdo.c)
 *     BuildCompatibleID @ 0x1C0032E8C (BuildCompatibleID.c)
 *     HidpCreateClientPDOs @ 0x1C0034460 (HidpCreateClientPDOs.c)
 *     MakeClientPDOName @ 0x1C0034830 (MakeClientPDOName.c)
 *     HidpAddDevice @ 0x1C0034A40 (HidpAddDevice.c)
 *     HidpGetIoctlSupportabilities @ 0x1C00352D0 (HidpGetIoctlSupportabilities.c)
 *     HidpGetRetainWWIrpEnabledFromRegistry @ 0x1C0035640 (HidpGetRetainWWIrpEnabledFromRegistry.c)
 *     HidpStartCollectionPDO @ 0x1C0035A80 (HidpStartCollectionPDO.c)
 *     HidpGetSessionSecurityState @ 0x1C0036470 (HidpGetSessionSecurityState.c)
 *     AllocCollectionResources @ 0x1C0036680 (AllocCollectionResources.c)
 *     InitializeCollection @ 0x1C0036900 (InitializeCollection.c)
 *     HidpInitializePingPongIrps @ 0x1C0036B40 (HidpInitializePingPongIrps.c)
 *     AllocDeviceResources @ 0x1C00370CC (AllocDeviceResources.c)
 *     GetHIDRawReportDescriptor @ 0x1C00373BC (GetHIDRawReportDescriptor.c)
 *     HidpQueryDeviceCapabilities @ 0x1C0037834 (HidpQueryDeviceCapabilities.c)
 *     SubstituteBusNames @ 0x1C0037940 (SubstituteBusNames.c)
 *     HidRegisterMinidriver @ 0x1C0037C60 (HidRegisterMinidriver.c)
 *     HidpGetFastResumeDisableState @ 0x1C003812C (HidpGetFastResumeDisableState.c)
 *     WppTraceCallback @ 0x1C00391B0 (WppTraceCallback.c)
 *     HidpGetRemoteWakeEnableState @ 0x1C003943C (HidpGetRemoteWakeEnableState.c)
 *     SetPnpFailureDescription @ 0x1C0039D30 (SetPnpFailureDescription.c)
 *     AuxKlibQueryModuleInformation @ 0x1C003AAD4 (AuxKlibQueryModuleInformation.c)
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
