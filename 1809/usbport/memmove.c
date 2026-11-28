/*
 * XREFs of memmove @ 0x1C0022A80
 * Callers:
 *     USBPORT_NeoCreateDevice @ 0x1C000826C (USBPORT_NeoCreateDevice.c)
 *     USBPORTSVC_RequestAsyncCallbackEx @ 0x1C00088D0 (USBPORTSVC_RequestAsyncCallbackEx.c)
 *     USBPORT_RootHub_StandardCommand @ 0x1C000920C (USBPORT_RootHub_StandardCommand.c)
 *     USBPORT_RootHub_ClassCommand @ 0x1C000E600 (USBPORT_RootHub_ClassCommand.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1C0012F30 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_FdoPnP @ 0x1C00145AC (USBPORT_FdoPnP.c)
 *     USBPORT_PdoPnP @ 0x1C0014C60 (USBPORT_PdoPnP.c)
 *     USBPORT_ProcessURB @ 0x1C0015C30 (USBPORT_ProcessURB.c)
 *     USBPORT_Core_AllocTransferEx @ 0x1C00166D0 (USBPORT_Core_AllocTransferEx.c)
 *     USBPORT_GetCachedRegistryKeyValueForPdo @ 0x1C0018828 (USBPORT_GetCachedRegistryKeyValueForPdo.c)
 *     USBPORT_RootHub_Endpoint1 @ 0x1C0018F04 (USBPORT_RootHub_Endpoint1.c)
 *     USBPORT_GetIdString @ 0x1C0019BC0 (USBPORT_GetIdString.c)
 *     USBPORT_GetRegistryKeyValueForPdo @ 0x1C001B890 (USBPORT_GetRegistryKeyValueForPdo.c)
 *     USBPORT_InitializeConfigurationHandle @ 0x1C001FC40 (USBPORT_InitializeConfigurationHandle.c)
 *     USBPORTBUSIF_GetUsbDescriptors @ 0x1C0021B30 (USBPORTBUSIF_GetUsbDescriptors.c)
 *     USBPORT_RegisterUSBPortDriver @ 0x1C0021F30 (USBPORT_RegisterUSBPortDriver.c)
 *     USBPORT_WmiDriverEntry @ 0x1C00221CC (USBPORT_WmiDriverEntry.c)
 *     USBPORT_GetUrsDeviceInfo @ 0x1C0033790 (USBPORT_GetUrsDeviceInfo.c)
 *     USBPORT_GetControllerPerformanceInfo @ 0x1C0035524 (USBPORT_GetControllerPerformanceInfo.c)
 *     USBPORTBUSIF_GetRootHubSymbolicName @ 0x1C0036050 (USBPORTBUSIF_GetRootHubSymbolicName.c)
 *     USBPORTBUSIF_UsbdBusQueryBusInformation @ 0x1C0036570 (USBPORTBUSIF_UsbdBusQueryBusInformation.c)
 *     USBPORT_IoctlGetHubName @ 0x1C0036A8C (USBPORT_IoctlGetHubName.c)
 *     USBPORTSVC_NotifyDoubleBuffer @ 0x1C0038EA0 (USBPORTSVC_NotifyDoubleBuffer.c)
 *     USBPORT_Core_RevertIsoTegraDoubleBuffers @ 0x1C00390C4 (USBPORT_Core_RevertIsoTegraDoubleBuffers.c)
 *     USBPORT_FlushAdapterDBs @ 0x1C00391FC (USBPORT_FlushAdapterDBs.c)
 *     USBPORT_AddCachedRegistryKey @ 0x1C0039530 (USBPORT_AddCachedRegistryKey.c)
 *     USBPORT_GetSymbolicName @ 0x1C003F9C4 (USBPORT_GetSymbolicName.c)
 *     USBPORT_IoctlGetDumpPointers @ 0x1C003FBE8 (USBPORT_IoctlGetDumpPointers.c)
 *     USBPORT_IoctlRecordRhFailure @ 0x1C003FEBC (USBPORT_IoctlRecordRhFailure.c)
 *     USBPORT_LegacyGetUnicodeName @ 0x1C0040000 (USBPORT_LegacyGetUnicodeName.c)
 *     USBPORT_UsbFdoUserIoctl @ 0x1C0040344 (USBPORT_UsbFdoUserIoctl.c)
 *     USBPORT_UserGetRootHubName @ 0x1C0040ED4 (USBPORT_UserGetRootHubName.c)
 * Callees:
 *     <none>
 */

void *__cdecl memmove(void *a1, const void *Src, size_t Size)
{
  __m128i *v3; // r11
  bool v4; // cf
  unsigned __int64 v5; // rdx
  size_t k; // r9
  __int64 v7; // rax
  size_t m; // r8
  char v9; // al
  unsigned int v11; // ecx
  size_t v12; // r9
  __m128i v13; // xmm0
  __m128i v14; // xmm1
  int v15; // eax
  int v16; // eax
  __m128i v17; // xmm1
  __m128i v18; // xmm1
  __m128i *v19; // rcx
  size_t i; // r9
  __int64 v21; // rax
  size_t j; // r8
  __int8 v23; // al
  __m128i *v24; // rax
  __int64 v25; // rcx
  size_t v26; // r9
  __m128i v27; // xmm0
  __m128i v28; // xmm1
  int v29; // eax
  int v30; // eax
  __m128i v31; // xmm1
  __m128i v32; // xmm1
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  v3 = (__m128i *)a1;
  v4 = Src < a1;
  v5 = (_BYTE *)Src - (_BYTE *)a1;
  if ( v4 )
  {
    v19 = (__m128i *)((char *)a1 + Size);
    if ( Size >= 0x4F )
    {
      if ( v5 > 0xFFFFFFFFFFFFFFF0uLL )
      {
        for ( ; ((unsigned __int8)v19 & 0xF) != 0; v19->m128i_i8[0] = v19->m128i_i8[v5] )
        {
          v19 = (__m128i *)((char *)v19 - 1);
          --Size;
        }
      }
      else
      {
        v24 = v19;
        v25 = (unsigned __int8)v19 & 0xF;
        if ( (_DWORD)v25 )
        {
          Size -= (unsigned int)v25;
          v25 = -(__int64)(unsigned int)v25;
          v24[-1] = _mm_loadu_si128((__m128i *)((char *)v24 + v5 - 16));
        }
        v19 = (__m128i *)((char *)v24 + v25);
      }
      v26 = Size >> 5;
      if ( Size >> 5 <= 0x2000 || v5 > 0xFFFFFFFFFFFFFE00uLL )
        goto LABEL_38;
      do
      {
        v29 = 4;
        do
        {
          v19 -= 8;
          _mm_prefetch(&v19->m128i_i8[v5], 0);
          _mm_prefetch(&v19[4].m128i_i8[v5], 0);
          --v29;
        }
        while ( v29 );
        v19 += 32;
        v30 = 8;
        do
        {
          v31 = _mm_loadu_si128((__m128i *)((char *)v19 + v5 - 32));
          _mm_stream_si128(v19 - 1, _mm_loadu_si128((__m128i *)((char *)v19 + v5 - 16)));
          _mm_stream_si128(v19 - 2, v31);
          v19 -= 4;
          v32 = _mm_loadu_si128((__m128i *)((char *)v19 + v5));
          _mm_stream_si128(v19 + 1, _mm_loadu_si128((__m128i *)((char *)v19 + v5 + 16)));
          _mm_stream_si128(v19, v32);
          --v30;
        }
        while ( v30 );
        Size -= 512LL;
      }
      while ( Size >= 0x200 );
      _InterlockedOr8((volatile signed __int8 *)&retaddr, 0);
      v26 = Size >> 5;
      if ( Size >> 5 )
      {
LABEL_38:
        Size &= 0x1Fu;
        do
        {
          v27 = _mm_loadu_si128((__m128i *)((char *)v19 + v5 - 16));
          v28 = _mm_loadu_si128((__m128i *)((char *)v19 + v5 - 32));
          v19 -= 2;
          v19[1] = v27;
          *v19 = v28;
          --v26;
        }
        while ( v26 );
      }
    }
    for ( i = Size >> 3; i; v19->m128i_i64[0] = v21 )
    {
      v21 = *(__int64 *)((char *)&v19->m128i_i64[-1] + v5);
      v19 = (__m128i *)((char *)v19 - 8);
      --i;
    }
    for ( j = Size & 7; j; v19->m128i_i8[0] = v23 )
    {
      v23 = v19->m128i_i8[v5 - 1];
      v19 = (__m128i *)((char *)v19 - 1);
      --j;
    }
    return v3;
  }
  else
  {
    if ( Size >= 0x4F )
    {
      if ( v5 < 0x10 )
      {
        for ( ; ((unsigned __int8)a1 & 0xF) != 0; a1 = (char *)a1 + 1 )
        {
          --Size;
          *(_BYTE *)a1 = *((_BYTE *)a1 + v5);
        }
      }
      else
      {
        v11 = -(int)a1 & 0xF;
        if ( v11 )
        {
          Size -= v11;
          *v3 = _mm_loadu_si128((__m128i *)((char *)v3 + v5));
        }
        a1 = &v3->m128i_i8[v11];
      }
      v12 = Size >> 5;
      if ( Size >> 5 <= 0x2000 || v5 < 0x200 )
        goto LABEL_13;
      do
      {
        v15 = 4;
        do
        {
          _mm_prefetch((const char *)a1 + v5, 0);
          _mm_prefetch((const char *)a1 + v5 + 64, 0);
          a1 = (char *)a1 + 128;
          --v15;
        }
        while ( v15 );
        a1 = (char *)a1 - 512;
        v16 = 8;
        do
        {
          v17 = _mm_loadu_si128((const __m128i *)((char *)a1 + v5 + 16));
          _mm_stream_si128((__m128i *)a1, _mm_loadu_si128((const __m128i *)((char *)a1 + v5)));
          _mm_stream_si128((__m128i *)a1 + 1, v17);
          a1 = (char *)a1 + 64;
          v18 = _mm_loadu_si128((const __m128i *)((char *)a1 + v5 - 16));
          _mm_stream_si128((__m128i *)a1 - 2, _mm_loadu_si128((const __m128i *)((char *)a1 + v5 - 32)));
          _mm_stream_si128((__m128i *)a1 - 1, v18);
          --v16;
        }
        while ( v16 );
        Size -= 512LL;
      }
      while ( Size >= 0x200 );
      _InterlockedOr8((volatile signed __int8 *)&retaddr, 0);
      v12 = Size >> 5;
      if ( Size >> 5 )
      {
LABEL_13:
        Size &= 0x1Fu;
        do
        {
          v13 = _mm_loadu_si128((const __m128i *)((char *)a1 + v5));
          v14 = _mm_loadu_si128((const __m128i *)((char *)a1 + v5 + 16));
          a1 = (char *)a1 + 32;
          *((__m128i *)a1 - 2) = v13;
          *((__m128i *)a1 - 1) = v14;
          --v12;
        }
        while ( v12 );
      }
    }
    for ( k = Size >> 3; k; *((_QWORD *)a1 - 1) = v7 )
    {
      v7 = *(_QWORD *)((char *)a1 + v5);
      a1 = (char *)a1 + 8;
      --k;
    }
    for ( m = Size & 7; m; *((char *)a1 - 1) = v9 )
    {
      v9 = *((_BYTE *)a1 + v5);
      a1 = (char *)a1 + 1;
      --m;
    }
    return v3;
  }
}
