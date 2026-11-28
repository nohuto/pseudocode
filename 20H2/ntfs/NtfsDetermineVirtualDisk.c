/*
 * XREFs of NtfsDetermineVirtualDisk @ 0x1C0186538
 * Callers:
 *     NtfsInitializeDevice @ 0x1C0185D4C (NtfsInitializeDevice.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsForEachVcb @ 0x1C0115B0C (NtfsForEachVcb.c)
 *     NtfsDeviceIoControl @ 0x1C0118914 (NtfsDeviceIoControl.c)
 */

int *__fastcall NtfsDetermineVirtualDisk(__int64 a1, unsigned __int8 a2, int *a3)
{
  __int64 v5; // rax
  _DWORD *v6; // rdi
  ULONG v7; // r15d
  _DEVICE_OBJECT *v8; // r12
  int v9; // eax
  _DWORD *PoolWithTag; // rax
  int v11; // eax
  int v12; // r14d
  int v13; // ecx
  unsigned int v14; // r14d
  unsigned int v15; // eax
  unsigned __int64 v16; // rcx
  int *result; // rax
  int v18; // [rsp+50h] [rbp-B8h]
  ULONG NestingLevel; // [rsp+54h] [rbp-B4h] BYREF
  int VirtualDiskNestingLevel; // [rsp+58h] [rbp-B0h]
  __int64 v21; // [rsp+60h] [rbp-A8h] BYREF
  _DWORD *v22; // [rsp+68h] [rbp-A0h]
  ULONG NestingFlags; // [rsp+70h] [rbp-98h] BYREF
  int v24; // [rsp+74h] [rbp-94h] BYREF
  unsigned int v25; // [rsp+78h] [rbp-90h] BYREF
  __int64 InputBuffer; // [rsp+80h] [rbp-88h] BYREF
  unsigned int i; // [rsp+88h] [rbp-80h]
  __int64 v28; // [rsp+90h] [rbp-78h]
  __int128 v29; // [rsp+98h] [rbp-70h] BYREF
  ULONG v30; // [rsp+A8h] [rbp-60h]
  int *v31; // [rsp+B0h] [rbp-58h]
  __int128 v32; // [rsp+B8h] [rbp-50h] BYREF
  int v33; // [rsp+C8h] [rbp-40h]

  v28 = a1;
  v31 = a3;
  v18 = 0;
  v5 = *(_QWORD *)(a1 + 104);
  InputBuffer = 0LL;
  v32 = 0LL;
  v33 = 0;
  v24 = 0;
  v6 = 0LL;
  v22 = 0LL;
  v21 = 0LL;
  NestingLevel = 0;
  NestingFlags = 0;
  v7 = 512;
  v25 = 0;
  v8 = *(_DEVICE_OBJECT **)(*(_QWORD *)(v5 + 184) + 16LL);
  VirtualDiskNestingLevel = FsRtlGetVirtualDiskNestingLevel(v8, &NestingLevel, &NestingFlags);
  if ( VirtualDiskNestingLevel < 0 )
    goto LABEL_7;
  if ( NestingLevel )
  {
    v13 = 1;
    if ( (NestingFlags & 1) == 0 )
      v13 = 5;
    v18 = v13;
  }
  if ( NestingLevel )
  {
LABEL_7:
    if ( a2 )
    {
      LODWORD(InputBuffer) = 1;
      HIDWORD(InputBuffer) = a2;
      VirtualDiskNestingLevel = NtfsDeviceIoControl(
                                  a1,
                                  v8,
                                  0x2D1190u,
                                  0,
                                  &InputBuffer,
                                  8u,
                                  &v32,
                                  0x14u,
                                  (ULONG_PTR *)&v21);
      if ( VirtualDiskNestingLevel >= 0 && (unsigned __int64)v21 >= 0x14 && (_DWORD)v32 == 1 )
      {
        v9 = 3;
        if ( BYTE4(v32) )
          v9 = 7;
        v18 = v9;
        v21 = 0LL;
        while ( 1 )
        {
          if ( v6 )
          {
            ExFreePoolWithTag(v6, 0);
            v22 = 0LL;
          }
          v7 *= 2;
          v30 = v7;
          PoolWithTag = ExAllocatePoolWithTag(PoolType, v7, 0x3066744Eu);
          v6 = PoolWithTag;
          v22 = PoolWithTag;
          if ( !PoolWithTag )
            break;
          v24 = 2;
          v21 = 0LL;
          memset(PoolWithTag, 0, v7);
          v11 = NtfsDeviceIoControl(a1, v8, 0x2D118Cu, 0, &v24, 4u, v6, v7, (ULONG_PTR *)&v21);
          v12 = v11;
          VirtualDiskNestingLevel = v11;
          if ( v11 != -1073741789 && v11 != -2147483643 )
            goto LABEL_23;
        }
        v12 = -1073741670;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 3670335LL);
        VirtualDiskNestingLevel = -1073741670;
        v6 = v22;
LABEL_23:
        if ( v12 >= 0 && v6 && *v6 == 2 && (unsigned __int64)v21 >= 0x48 )
        {
          v14 = 0;
          for ( i = 0; ; i = v14 )
          {
            v15 = v6[1];
            if ( v14 >= v15 )
              break;
            v29 = 0LL;
            v16 = (unsigned __int64)v14 << 6;
            LOWORD(v29) = *(_WORD *)((char *)v6 + v16 + 64);
            WORD1(v29) = v29;
            *((_QWORD *)&v29 + 1) = (char *)v6 + *(unsigned int *)((char *)v6 + v16 + 60);
            NtfsForEachVcb(
              a1,
              (unsigned __int8 (__fastcall *)(__int64, __int64 *, __int64))NtfsFilterVcbByFilePath,
              (__int64)&v29,
              (void (__fastcall *)(__int64, __int64 *, __int64))NtfsDisallowDismountOnVcb,
              (__int64)&v25,
              0,
              0);
            ++v14;
          }
          if ( v25 < v15 )
            v18 |= 0x10u;
        }
        else
        {
          NtfsForEachVcb(
            a1,
            0LL,
            0LL,
            (void (__fastcall *)(__int64, __int64 *, __int64))NtfsDisallowDismountOnVcb,
            0LL,
            0,
            0);
        }
      }
    }
  }
  if ( v6 )
    ExFreePoolWithTag(v6, 0);
  *(_DWORD *)(*(_QWORD *)(a1 + 96) + 8040LL) = NestingLevel;
  result = v31;
  *v31 = v18;
  return result;
}
