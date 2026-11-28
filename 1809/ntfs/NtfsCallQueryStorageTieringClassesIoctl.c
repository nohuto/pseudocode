/*
 * XREFs of NtfsCallQueryStorageTieringClassesIoctl @ 0x1C016A918
 * Callers:
 *     NtfsUpdateTieringInfo @ 0x1C016A00C (NtfsUpdateTieringInfo.c)
 *     NtfsQueryStorageClasses @ 0x1C01E7940 (NtfsQueryStorageClasses.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeviceIoControl @ 0x1C01637C0 (NtfsDeviceIoControl.c)
 */

__int64 __fastcall NtfsCallQueryStorageTieringClassesIoctl(__int64 a1, unsigned int a2, unsigned int **a3, _QWORD *a4)
{
  ULONG v5; // r14d
  int v7; // edi
  char v8; // si
  unsigned __int64 v9; // rcx
  unsigned int v10; // eax
  unsigned int v11; // esi
  char v13; // [rsp+50h] [rbp-A8h]
  char v14; // [rsp+51h] [rbp-A7h]
  unsigned int v15; // [rsp+54h] [rbp-A4h]
  int v16; // [rsp+58h] [rbp-A0h]
  unsigned int *P; // [rsp+60h] [rbp-98h]
  ULONG_PTR v19[5]; // [rsp+78h] [rbp-80h] BYREF
  __int64 v20; // [rsp+A0h] [rbp-58h] BYREF

  v5 = a2;
  v19[1] = a1;
  v19[2] = (ULONG_PTR)a3;
  v19[3] = (ULONG_PTR)a4;
  v7 = 0;
  v14 = 0;
  P = 0LL;
  v16 = 0;
  v19[0] = 0LL;
  if ( !*a3 )
  {
    v5 = 4280;
    v8 = 1;
    v13 = 1;
LABEL_3:
    v20 = 18LL;
    while ( 1 )
    {
      if ( v7 == -2147483643 && v8 )
      {
        v13 = 0;
        v5 = v16;
      }
      if ( !*a3 )
      {
        P = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, v5, 0x6646744Eu);
        if ( !P )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 1227658LL);
          return 3221225626LL;
        }
        v14 = 1;
      }
      v15 = NtfsDeviceIoControl(
              a1,
              *(_DEVICE_OBJECT **)(*(_QWORD *)(a1 + 64) + 216LL),
              0x2D1400u,
              0,
              &v20,
              0xCu,
              P,
              v5,
              v19);
      v7 = v15;
      if ( NtfsStatusDebugFlags && v15 )
        NtfsStatusTraceAndDebugInternal(0LL, v15, 1227690LL);
      if ( ((v15 + 0x80000000) & 0x80000000) != 0 || v15 == -2147483643 )
      {
        v9 = 1064LL * P[3];
        v19[4] = v9;
        v10 = -1;
        if ( v9 <= 0xFFFFFFFF )
          v10 = v9;
        v16 = v10;
        v11 = v9 > 0xFFFFFFFF ? 0xC0000095 : 0;
        if ( v9 > 0xFFFFFFFF )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, v11, 1227723LL);
          v7 = v11;
        }
        else if ( v10 + 24 < v10 )
        {
          v16 = -1;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225621LL, 1227735LL);
          v7 = -1073741675;
        }
        else
        {
          v16 = v10 + 24;
        }
      }
      v8 = v13;
      if ( v7 != -2147483643 )
        v8 = 0;
      v13 = v8;
      if ( (v8 || v7 < 0) && v14 )
      {
        ExFreePoolWithTag(P, 0);
        P = 0LL;
        v14 = 0;
      }
      if ( v7 != -2147483643 || !v8 )
      {
        if ( a4 )
          *a4 = v19[0];
        *a3 = P;
        return (unsigned int)v7;
      }
    }
  }
  if ( a2 >= 0x18 )
  {
    P = *a3;
    v8 = 0;
    v13 = 0;
    goto LABEL_3;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1227615LL);
  return 3221225507LL;
}
