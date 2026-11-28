/*
 * XREFs of IppGarbageCollectRoutes @ 0x1C017ADE0
 * Callers:
 *     IpFlcDeleteInterface @ 0x1C0175EC0 (IpFlcDeleteInterface.c)
 *     IppDeleteSubInterface @ 0x1C01773D4 (IppDeleteSubInterface.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C001BAC0 (RtlAcquireScalableWriteLock.c)
 *     IppDeleteUnicastRoute @ 0x1C00B25AC (IppDeleteUnicastRoute.c)
 *     WPP_SF_ @ 0x1C013012C (WPP_SF_.c)
 */

void __fastcall IppGarbageCollectRoutes(__int64 a1)
{
  int v2; // ebp
  __int64 v3; // rbx
  __int64 v4; // rsi
  __int64 Data; // rax
  char v6; // dl
  __int64 v7; // rax
  int v8; // [rsp+28h] [rbp-60h]
  _QWORD v9[3]; // [rsp+40h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-30h] BYREF
  int v11; // [rsp+90h] [rbp+8h] BYREF
  __int64 v12; // [rsp+98h] [rbp+10h] BYREF

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xEu, (__int64)&WPP_7f7a8f9b12e731fa1da53c16d6adac06_Traceguids);
  }
  v11 = 1;
  memset(v9, 0, sizeof(v9));
  RtlAcquireScalableWriteLock(a1 + 192, &LockHandle);
  do
  {
    LOWORD(v8) = 0;
    v2 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD *, _QWORD, int, int *, __int64 *))PtEnumOverTable)(
           *(_QWORD *)(a1 + 512),
           0LL,
           0LL,
           v9,
           0LL,
           v8,
           &v11,
           &v12);
    if ( !v11 )
      break;
    v3 = v12;
    if ( v12 )
    {
      do
      {
        v4 = *(_QWORD *)(v3 + 8) - 8LL;
        Data = PtGetData(v3);
        v6 = *(_BYTE *)(v3 + 28);
        if ( Data == v4 )
          v4 = 0LL;
        if ( (v6 & 0x20) != 0
          || (*(_BYTE *)(*(_QWORD *)(v3 + 48) + 400LL) & 1) != 0
          || (v6 & 1) == 0 && (v7 = *(_QWORD *)(v3 + 144)) != 0 && *(_QWORD *)(*(_QWORD *)(v7 + 16) + 48LL) )
        {
          IppDeleteUnicastRoute(a1, v3);
        }
        v3 = v4;
      }
      while ( v4 );
    }
  }
  while ( v2 != -1073741197 );
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 20));
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
