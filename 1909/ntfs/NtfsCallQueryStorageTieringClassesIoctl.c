/*
 * XREFs of NtfsCallQueryStorageTieringClassesIoctl @ 0x1C015CC54
 * Callers:
 *     NtfsUpdateTieringInfo @ 0x1C015C350 (NtfsUpdateTieringInfo.c)
 *     NtfsQueryStorageClasses @ 0x1C01FA200 (NtfsQueryStorageClasses.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeviceIoControl @ 0x1C015F5E4 (NtfsDeviceIoControl.c)
 */

__int64 __fastcall NtfsCallQueryStorageTieringClassesIoctl(__int64 a1, unsigned int a2, unsigned int **a3, _QWORD *a4)
{
  unsigned int v4; // r14d
  int v6; // edi
  char v7; // si
  unsigned __int64 v8; // rcx
  __int64 v9; // r8
  char v11; // [rsp+50h] [rbp-98h]
  char v12; // [rsp+51h] [rbp-97h]
  unsigned int v13; // [rsp+54h] [rbp-94h]
  int v14; // [rsp+58h] [rbp-90h]
  unsigned int *P; // [rsp+60h] [rbp-88h]
  unsigned int **v16; // [rsp+70h] [rbp-78h]
  _QWORD v18[5]; // [rsp+80h] [rbp-68h] BYREF
  __int64 v19; // [rsp+A8h] [rbp-40h] BYREF
  int v20; // [rsp+B0h] [rbp-38h]

  v16 = a3;
  v4 = a2;
  v18[1] = a1;
  v18[2] = a3;
  v18[3] = a4;
  v6 = 0;
  v12 = 0;
  v19 = 0LL;
  v20 = 0;
  P = 0LL;
  v14 = 0;
  v18[0] = 0LL;
  if ( !*a3 )
  {
    v4 = 4280;
    v7 = 1;
    v11 = 1;
LABEL_3:
    LODWORD(v19) = 18;
    while ( 1 )
    {
      if ( v6 == -2147483643 && v7 )
      {
        v11 = 0;
        v4 = v14;
      }
      if ( !*a3 )
      {
        P = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, v4, 0x6646744Eu);
        if ( !P )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 1216989LL);
          return 3221225626LL;
        }
        v12 = 1;
      }
      v13 = NtfsDeviceIoControl(a1, *(_QWORD *)(*(_QWORD *)(a1 + 96) + 224LL), 2954240LL, 0LL, &v19, 12, P, v4, v18);
      v6 = v13;
      if ( NtfsStatusDebugFlags && v13 )
        NtfsStatusTraceAndDebugInternal(0LL, v13, 1217021LL);
      if ( (int)(v13 + 0x80000000) < 0 || v13 == -2147483643 )
        break;
LABEL_22:
      v7 = v11;
      if ( v6 != -2147483643 )
        v7 = 0;
      v11 = v7;
      if ( (v7 || v6 < 0) && v12 )
      {
        ExFreePoolWithTag(P, 0);
        P = 0LL;
        v12 = 0;
      }
      if ( v6 != -2147483643 || !v7 )
      {
        if ( a4 )
          *a4 = v18[0];
        *v16 = P;
        return (unsigned int)v6;
      }
      a3 = v16;
    }
    v8 = 1064LL * P[3];
    v18[4] = v8;
    if ( v8 > 0xFFFFFFFF )
    {
      v14 = -1;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_21:
        v6 = -1073741675;
        goto LABEL_22;
      }
      v9 = 1217054LL;
    }
    else
    {
      if ( (int)v8 + 24 >= (unsigned int)v8 )
      {
        v14 = v8 + 24;
        goto LABEL_22;
      }
      v14 = -1;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_21;
      v9 = 1217066LL;
    }
    NtfsStatusTraceAndDebugInternal(0LL, 3221225621LL, v9);
    goto LABEL_21;
  }
  if ( a2 >= 0x18 )
  {
    P = *a3;
    v7 = 0;
    v11 = 0;
    goto LABEL_3;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1216946LL);
  return 3221225507LL;
}
