/*
 * XREFs of NtfsReallocateReservedCompressionBuffers @ 0x1C00476A8
 * Callers:
 *     NtfsMountVolume @ 0x1C0194D70 (NtfsMountVolume.c)
 * Callees:
 *     NtfsAcquireReservedBufferThread @ 0x1C000E070 (NtfsAcquireReservedBufferThread.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsInitializeReservedBuffer @ 0x1C0031738 (NtfsInitializeReservedBuffer.c)
 *     WPP_SF_qqD @ 0x1C0042534 (WPP_SF_qqD.c)
 *     WPP_SF_DD @ 0x1C0043A5C (WPP_SF_DD.c)
 *     WPP_SF_d @ 0x1C0044260 (WPP_SF_d.c)
 *     NtfsDeleteReservedBuffer @ 0x1C00535DC (NtfsDeleteReservedBuffer.c)
 */

__int64 __fastcall NtfsReallocateReservedCompressionBuffers(__int64 a1, __int64 a2)
{
  unsigned int v3; // esi
  unsigned int v4; // ebx
  __int64 v5; // r8
  int v6; // eax
  int v7; // eax
  __int64 v8; // rcx
  int i; // esi
  __int64 v11; // [rsp+20h] [rbp-78h]
  unsigned int v12; // [rsp+28h] [rbp-70h]
  char v13; // [rsp+30h] [rbp-68h]
  char v14; // [rsp+31h] [rbp-67h]
  int v15; // [rsp+34h] [rbp-64h]
  int v16; // [rsp+38h] [rbp-60h]
  int v17; // [rsp+3Ch] [rbp-5Ch]
  __int128 v18; // [rsp+40h] [rbp-58h]
  __int64 v19; // [rsp+50h] [rbp-48h] BYREF
  _QWORD v20[3]; // [rsp+58h] [rbp-40h] BYREF
  char v21[32]; // [rsp+70h] [rbp-28h] BYREF

  v3 = *(_DWORD *)(a2 + 356);
  v19 = 0LL;
  v14 = 0;
  v13 = 0;
  v16 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    v12 = v3;
    WPP_SF_qqD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x13u,
      (__int64)&WPP_ddce67efe91634eecbe4fa581adcf4bd_Traceguids,
      a1,
      a2,
      v12);
  }
  v15 = NtfsInitializeReservedBuffer((__int64)v20, v3);
  if ( v15 >= 0 )
  {
    v16 = 1;
    v6 = NtfsInitializeReservedBuffer((__int64)v21, v3 + 4096);
    v4 = v6;
    v15 = v6;
    if ( v6 >= 0 )
    {
      v16 = 2;
      ExAcquireResourceExclusiveLite(&stru_1C0095558, 1u);
      v14 = 1;
      while ( !NtfsAcquireReservedBufferThread((__int64)&dword_1C0095548) )
        KeDelayExecutionThread(0, 0, &NtfsShortDelay);
      v13 = 1;
      if ( v3 > dword_1C0095618 )
      {
        v7 = 0;
        v17 = 0;
        while ( v7 < 2 )
        {
          v8 = 3LL * v7;
          v18 = *(_OWORD *)&NtfsData[6 * v7 + 402];
          _InterlockedExchange((volatile __int32 *)&v19, NtfsData[6 * v7 + 406]);
          *(_QWORD *)&NtfsData[2 * v8 + 402] = v20[3 * v7];
          *(_QWORD *)&NtfsData[2 * v8 + 404] = v20[3 * v7 + 1];
          _InterlockedExchange(&NtfsData[6 * v7 + 406], v20[3 * v7 + 2]);
          v20[v8] = v18;
          v20[v8 + 1] = *((_QWORD *)&v18 + 1);
          _InterlockedExchange((volatile __int32 *)&v20[3 * v7 + 2], v19);
          v7 = ++v17;
          v4 = v15;
        }
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 8) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
             && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
      {
        LODWORD(v11) = dword_1C0095618;
        WPP_SF_DD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x14u,
          (__int64)&WPP_ddce67efe91634eecbe4fa581adcf4bd_Traceguids,
          v3,
          v11);
      }
    }
    else
    {
      v4 = v6;
      if ( NtfsStatusDebugFlags
        && (unsigned int)v6 < 0xFFFFFFED
        && v6 != -1073741802
        && (unsigned int)(v6 + 2147483643) > 1
        && v6 != -1073741608 )
      {
        v5 = 804810LL;
        goto LABEL_14;
      }
    }
  }
  else
  {
    v4 = v15;
    if ( NtfsStatusDebugFlags
      && (unsigned int)v15 < 0xFFFFFFED
      && v15 != -1073741802
      && (unsigned int)(v15 + 2147483643) > 1
      && v15 != -1073741608 )
    {
      v5 = 804799LL;
LABEL_14:
      NtfsStatusTraceAndDebugInternal(0LL, v4, v5);
    }
  }
  if ( v13 )
  {
    _InterlockedExchange64(&qword_1C0095550, 0LL);
    v4 = v15;
  }
  if ( v14 )
    ExReleaseResourceLite(&stru_1C0095558);
  for ( i = 0; i < v16; ++i )
    NtfsDeleteReservedBuffer(&v20[3 * i]);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x15u, (__int64)&WPP_ddce67efe91634eecbe4fa581adcf4bd_Traceguids, v4);
  }
  return v4;
}
