/*
 * XREFs of sub_1C002073C @ 0x1C002073C
 * Callers:
 *     sub_1C0020BA8 @ 0x1C0020BA8 (sub_1C0020BA8.c)
 * Callees:
 *     sub_1C001F750 @ 0x1C001F750 (sub_1C001F750.c)
 *     sub_1C001F788 @ 0x1C001F788 (sub_1C001F788.c)
 */

__int64 __fastcall sub_1C002073C(unsigned __int64 a1, __int64 a2, __m128 **a3)
{
  __int64 result; // rax
  void *v6; // rsi
  __int64 v7; // rax
  __m128 *v8; // rcx
  int v9; // edx
  int v10; // r8d
  int v11; // r11d
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  result = *(unsigned int *)(a2 + 16);
  if ( (_DWORD)result == 6 )
  {
    result = sub_1C001F788(*(_QWORD *)(a1 + 16), a1, 0, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), a3);
    if ( (int)result >= 0 )
    {
      KeCancelTimer((PKTIMER)(a1 + 72));
      result = sub_1C001F750((__int64)*a3, 2, 2LL);
      *(_DWORD *)(a1 + 8) = 7;
    }
  }
  else if ( (_DWORD)result == 12 )
  {
    result = sub_1C001F788(*(_QWORD *)(a1 + 16), a1, 0, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), a3);
    if ( (int)result >= 0 )
    {
      v6 = 0LL;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 32), &LockHandle);
      v7 = *(_QWORD *)(a1 + 24);
      if ( v7 )
      {
        v6 = *(void **)(v7 + 128);
        ObfReferenceObject(v6);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v6 )
      {
        v8 = *a3;
        v9 = 13;
        (*a3)[2].m128_i32[0] = 2;
      }
      else
      {
        if ( (*(_DWORD *)(**(_QWORD **)(a1 + 16) + 920LL) & 0x800) != 0 )
          sub_1C001F750((__int64)*a3, 5, 0LL);
        sub_1C001F750((__int64)*a3, 1, 0LL);
        v8 = *a3;
        v9 = v10 + 9;
        v6 = 0LL;
      }
      result = sub_1C001F750((__int64)v8, v9, (__int64)v6);
      *(_DWORD *)(a1 + 8) = v11;
    }
  }
  return result;
}
