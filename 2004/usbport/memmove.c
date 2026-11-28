/*
 * XREFs of memmove @ 0x1C0022700
 * Callers:
 *     USBPORT_NeoCreateDevice @ 0x1C0007F6C (USBPORT_NeoCreateDevice.c)
 *     USBPORTSVC_RequestAsyncCallbackEx @ 0x1C00085D0 (USBPORTSVC_RequestAsyncCallbackEx.c)
 *     USBPORT_RootHub_StandardCommand @ 0x1C0008F30 (USBPORT_RootHub_StandardCommand.c)
 *     USBPORT_RootHub_ClassCommand @ 0x1C000E300 (USBPORT_RootHub_ClassCommand.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1C00123B0 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_FdoPnP @ 0x1C0013A9C (USBPORT_FdoPnP.c)
 *     USBPORT_PdoPnP @ 0x1C0014170 (USBPORT_PdoPnP.c)
 *     USBPORT_ProcessURB @ 0x1C0015320 (USBPORT_ProcessURB.c)
 *     USBPORT_Core_AllocTransferEx @ 0x1C0016170 (USBPORT_Core_AllocTransferEx.c)
 *     USBPORT_GetCachedRegistryKeyValueForPdo @ 0x1C0018338 (USBPORT_GetCachedRegistryKeyValueForPdo.c)
 *     USBPORT_RootHub_Endpoint1 @ 0x1C0018968 (USBPORT_RootHub_Endpoint1.c)
 *     USBPORT_GetIdString @ 0x1C00195CC (USBPORT_GetIdString.c)
 *     USBPORT_GetRegistryKeyValueForPdo @ 0x1C001AE5C (USBPORT_GetRegistryKeyValueForPdo.c)
 *     USBPORT_InitializeConfigurationHandle @ 0x1C001F6B4 (USBPORT_InitializeConfigurationHandle.c)
 *     USBPORTBUSIF_GetUsbDescriptors @ 0x1C00215D0 (USBPORTBUSIF_GetUsbDescriptors.c)
 *     USBPORT_RegisterUSBPortDriver @ 0x1C00219F0 (USBPORT_RegisterUSBPortDriver.c)
 *     USBPORT_WmiDriverEntry @ 0x1C0021C8C (USBPORT_WmiDriverEntry.c)
 *     USBPORT_GetUrsDeviceInfo @ 0x1C0032AE0 (USBPORT_GetUrsDeviceInfo.c)
 *     USBPORT_GetControllerPerformanceInfo @ 0x1C0034884 (USBPORT_GetControllerPerformanceInfo.c)
 *     USBPORTBUSIF_GetRootHubSymbolicName @ 0x1C0035400 (USBPORTBUSIF_GetRootHubSymbolicName.c)
 *     USBPORTBUSIF_UsbdBusQueryBusInformation @ 0x1C0035920 (USBPORTBUSIF_UsbdBusQueryBusInformation.c)
 *     USBPORT_IoctlGetHubName @ 0x1C0035E4C (USBPORT_IoctlGetHubName.c)
 *     USBPORTSVC_NotifyDoubleBuffer @ 0x1C00382C0 (USBPORTSVC_NotifyDoubleBuffer.c)
 *     USBPORT_Core_RevertIsoTegraDoubleBuffers @ 0x1C00384CC (USBPORT_Core_RevertIsoTegraDoubleBuffers.c)
 *     USBPORT_FlushAdapterDBs @ 0x1C0038604 (USBPORT_FlushAdapterDBs.c)
 *     USBPORT_AddCachedRegistryKey @ 0x1C0038944 (USBPORT_AddCachedRegistryKey.c)
 *     USBPORT_GetSymbolicName @ 0x1C003EE18 (USBPORT_GetSymbolicName.c)
 *     USBPORT_IoctlGetDumpPointers @ 0x1C003F03C (USBPORT_IoctlGetDumpPointers.c)
 *     USBPORT_IoctlRecordRhFailure @ 0x1C003F30C (USBPORT_IoctlRecordRhFailure.c)
 *     USBPORT_LegacyGetUnicodeName @ 0x1C003F454 (USBPORT_LegacyGetUnicodeName.c)
 *     USBPORT_UsbFdoUserIoctl @ 0x1C003F79C (USBPORT_UsbFdoUserIoctl.c)
 *     USBPORT_UserGetRootHubName @ 0x1C0040340 (USBPORT_UserGetRootHubName.c)
 * Callees:
 *     <none>
 */

void *__cdecl memmove(void *a1, const void *Src, size_t Size)
{
  void *result; // rax
  __int64 v4; // r11
  __int64 v5; // rdx
  __int128 v6; // xmm1
  bool v7; // cf
  signed __int64 v8; // rdx
  char v9; // r11
  _BYTE *v10; // rcx
  char v11; // r11
  char *v12; // r11
  signed __int64 v13; // rdx
  __m128 v14; // xmm0
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  __m128 v17; // xmm1
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // r9
  __int128 v20; // xmm1
  __int128 v21; // xmm2
  __int128 v22; // xmm3
  __m128 v23; // xmm4
  unsigned __int64 j; // r9
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // r9
  __m128 v27; // xmm1
  __m128 v28; // xmm2
  __m128 v29; // xmm3
  __m128 v30; // xmm4
  char *v31; // rcx
  __int128 v32; // xmm0
  unsigned __int64 v33; // rcx
  size_t v34; // r8
  _OWORD *v35; // r11
  __int128 v36; // xmm1
  size_t v37; // r9
  __int128 v38; // xmm1
  __int128 v39; // xmm2
  __int128 v40; // xmm3
  __int128 v41; // xmm4
  size_t i; // r9
  size_t v43; // r8

  result = a1;
  if ( Size < 8 )
  {
    if ( Size )
    {
      v7 = Src < a1;
      v8 = (_BYTE *)Src - (_BYTE *)a1;
      if ( v7 )
      {
        v10 = (char *)a1 + Size;
        do
        {
          v11 = v10[v8 - 1];
          --v10;
          --Size;
          *v10 = v11;
        }
        while ( Size );
      }
      else
      {
        do
        {
          v9 = *((_BYTE *)a1 + v8);
          a1 = (char *)a1 + 1;
          --Size;
          *((char *)a1 - 1) = v9;
        }
        while ( Size );
      }
    }
  }
  else if ( Size > 0x10 )
  {
    if ( Size > 0x20 )
    {
      v12 = (char *)Src + Size;
      v7 = Src < a1;
      v13 = (_BYTE *)Src - (_BYTE *)a1;
      if ( v7 && v12 > a1 )
      {
        v31 = (char *)a1 + Size;
        v32 = *(_OWORD *)&v31[v13 - 16];
        v33 = (unsigned __int64)(v31 - 16);
        v34 = Size - 16;
        if ( (v33 & 0xF) != 0 )
        {
          v35 = (_OWORD *)v33;
          v33 &= 0xFFFFFFFFFFFFFFF0uLL;
          v36 = *(_OWORD *)(v33 + v13);
          *v35 = v32;
          v32 = v36;
          v34 = v33 - (_QWORD)result;
        }
        v37 = v34 >> 6;
        if ( v34 >> 6 )
        {
          v34 &= 0x3Fu;
          do
          {
            v38 = *(_OWORD *)(v33 + v13 - 16);
            v39 = *(_OWORD *)(v33 + v13 - 32);
            v40 = *(_OWORD *)(v33 + v13 - 48);
            v41 = *(_OWORD *)(v33 + v13 - 64);
            *(_OWORD *)v33 = v32;
            v33 -= 64LL;
            --v37;
            *(_OWORD *)(v33 + 48) = v38;
            *(_OWORD *)(v33 + 32) = v39;
            *(_OWORD *)(v33 + 16) = v40;
            v32 = v41;
          }
          while ( v37 );
        }
        for ( i = v34 >> 4; i; --i )
        {
          *(_OWORD *)v33 = v32;
          v32 = *(_OWORD *)(v33 + v13 - 16);
          v33 -= 16LL;
        }
        v43 = v34 & 0xF;
        if ( v43 )
          *(_OWORD *)(v33 - v43) = *(_OWORD *)(v33 - v43 + v13);
        *(_OWORD *)v33 = v32;
      }
      else
      {
        v14 = *(__m128 *)((char *)a1 + v13);
        v15 = (unsigned __int64)a1 + 16;
        if ( (v15 & 0xF) != 0 )
        {
          v16 = v15 & 0xFFFFFFFFFFFFFFF0uLL;
          v17 = *(__m128 *)(v16 + v13);
          *(__m128 *)result = v14;
          v14 = v17;
          v15 = v16 + 16;
        }
        v18 = (unsigned __int64)result + Size - v15;
        v19 = v18 >> 6;
        if ( v18 >> 6 )
        {
          if ( v19 > 0x1000 )
          {
            v26 = v18 >> 6;
            v18 &= 0x3Fu;
            _mm_prefetch((const char *)(v15 + v13 + 64), 0);
            do
            {
              v27 = *(__m128 *)(v15 + v13);
              v28 = *(__m128 *)(v15 + v13 + 16);
              v29 = *(__m128 *)(v15 + v13 + 32);
              v30 = *(__m128 *)(v15 + v13 + 48);
              _mm_stream_ps((float *)(v15 - 16), v14);
              v15 += 64LL;
              _mm_prefetch((const char *)(v15 + v13 + 64), 0);
              --v26;
              _mm_stream_ps((float *)(v15 - 64), v27);
              _mm_stream_ps((float *)(v15 - 48), v28);
              _mm_stream_ps((float *)(v15 - 32), v29);
              v14 = v30;
            }
            while ( v26 );
            _mm_sfence();
          }
          else
          {
            v18 &= 0x3Fu;
            do
            {
              v20 = *(_OWORD *)(v15 + v13);
              v21 = *(_OWORD *)(v15 + v13 + 16);
              v22 = *(_OWORD *)(v15 + v13 + 32);
              v23 = *(__m128 *)(v15 + v13 + 48);
              *(__m128 *)(v15 - 16) = v14;
              v15 += 64LL;
              --v19;
              *(_OWORD *)(v15 - 64) = v20;
              *(_OWORD *)(v15 - 48) = v21;
              *(_OWORD *)(v15 - 32) = v22;
              v14 = v23;
            }
            while ( v19 );
          }
        }
        for ( j = v18 >> 4; j; --j )
        {
          *(__m128 *)(v15 - 16) = v14;
          v14 = *(__m128 *)(v15 + v13);
          v15 += 16LL;
        }
        v25 = v18 & 0xF;
        if ( v25 )
          *(_OWORD *)(v15 + v25 - 16) = *(_OWORD *)(v15 + v25 - 16 + v13);
        *(__m128 *)(v15 - 16) = v14;
      }
    }
    else
    {
      v6 = *(_OWORD *)((char *)Src + Size - 16);
      *(_OWORD *)a1 = *(_OWORD *)Src;
      *(_OWORD *)((char *)a1 + Size - 16) = v6;
    }
  }
  else
  {
    v4 = *(_QWORD *)Src;
    v5 = *(_QWORD *)((char *)Src + Size - 8);
    *(_QWORD *)a1 = v4;
    *(_QWORD *)((char *)a1 + Size - 8) = v5;
  }
  return result;
}
