/*
 * XREFs of memset @ 0x1C0003980
 * Callers:
 *     HidpIrpMajorCreate @ 0x1C00014F0 (HidpIrpMajorCreate.c)
 *     HidpRemoteWakeComplete @ 0x1C0005B70 (HidpRemoteWakeComplete.c)
 *     HidpToggleRemoteWake @ 0x1C0005DC4 (HidpToggleRemoteWake.c)
 *     McGenControlCallbackV2 @ 0x1C0006570 (McGenControlCallbackV2.c)
 *     HidpProcessInterruptReport @ 0x1C0009C78 (HidpProcessInterruptReport.c)
 *     GetImageBase @ 0x1C000BACC (GetImageBase.c)
 *     HidpGetDeviceFlags @ 0x1C000C0C0 (HidpGetDeviceFlags.c)
 *     HidpWriteReport @ 0x1C000D768 (HidpWriteReport.c)
 *     MemDup @ 0x1C000DD08 (MemDup.c)
 *     ReadPolledDevice @ 0x1C0010C28 (ReadPolledDevice.c)
 *     HidpFdoRegisterWithPoFx @ 0x1C0015970 (HidpFdoRegisterWithPoFx.c)
 *     HidpRestrictAccess @ 0x1C0017EA8 (HidpRestrictAccess.c)
 *     HidRegisterMinidriver @ 0x1C00258D0 (HidRegisterMinidriver.c)
 *     WppTraceCallback @ 0x1C0025FD0 (WppTraceCallback.c)
 *     HidpGetFastResumeDisableState @ 0x1C00262CC (HidpGetFastResumeDisableState.c)
 *     HidpGetIoctlSupportabilities @ 0x1C0026464 (HidpGetIoctlSupportabilities.c)
 *     HidpGetRemoteWakeEnableState @ 0x1C0026708 (HidpGetRemoteWakeEnableState.c)
 *     HidpGetRetainWWIrpEnabledFromRegistry @ 0x1C00268B4 (HidpGetRetainWWIrpEnabledFromRegistry.c)
 *     HidpGetSessionSecurityState @ 0x1C00269E4 (HidpGetSessionSecurityState.c)
 *     HidpInitializePingPongIrps @ 0x1C00276C0 (HidpInitializePingPongIrps.c)
 *     BuildCompatibleID @ 0x1C0027AA4 (BuildCompatibleID.c)
 *     GetHIDRawReportDescriptor @ 0x1C0027D24 (GetHIDRawReportDescriptor.c)
 *     HidpQueryDeviceCapabilities @ 0x1C0028280 (HidpQueryDeviceCapabilities.c)
 *     HidpQueryIdForClientPdo @ 0x1C00285F4 (HidpQueryIdForClientPdo.c)
 *     MakeClientPDOName @ 0x1C0028E80 (MakeClientPDOName.c)
 *     SetPnpFailureDescription @ 0x1C0028F90 (SetPnpFailureDescription.c)
 *     SubstituteBusNames @ 0x1C0029240 (SubstituteBusNames.c)
 *     AllocCollectionResources @ 0x1C00294BC (AllocCollectionResources.c)
 *     AllocDeviceResources @ 0x1C00296DC (AllocDeviceResources.c)
 *     HidpAddDevice @ 0x1C0029CE0 (HidpAddDevice.c)
 *     HidpCreateClientPDOs @ 0x1C002A440 (HidpCreateClientPDOs.c)
 *     HidpStartCollectionPDO @ 0x1C002B144 (HidpStartCollectionPDO.c)
 *     InitializeCollection @ 0x1C002B8C8 (InitializeCollection.c)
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
