/*
 * XREFs of sub_1C00202BC @ 0x1C00202BC
 * Callers:
 *     sub_1C0020BA8 @ 0x1C0020BA8 (sub_1C0020BA8.c)
 * Callees:
 *     sub_1C001F750 @ 0x1C001F750 (sub_1C001F750.c)
 *     sub_1C001F788 @ 0x1C001F788 (sub_1C001F788.c)
 */

__int64 __fastcall sub_1C00202BC(unsigned __int64 a1, __int64 a2, __m128 **a3)
{
  __int64 result; // rax
  __m128 *v6; // rcx
  void *v7; // rsi
  __int64 v8; // rax
  __m128 *v9; // rcx
  __int64 v10; // r8
  int v11; // edx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  result = *(unsigned int *)(a2 + 16);
  if ( (_DWORD)result == 4 )
    goto LABEL_6;
  if ( (_DWORD)result != 6 )
    return result;
  if ( !*(_BYTE *)(a1 + 212) )
  {
LABEL_6:
    result = sub_1C001F788(*(_QWORD *)(a1 + 16), a1, 0, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), a3);
    if ( (int)result >= 0 )
    {
      v7 = 0LL;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 32), &LockHandle);
      v8 = *(_QWORD *)(a1 + 24);
      if ( v8 )
      {
        v7 = *(void **)(v8 + 128);
        ObfReferenceObject(v7);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v7 )
      {
        v9 = *a3;
        v9[2].m128_i32[0] = 2;
        sub_1C001F750((__int64)v9, 2, 1LL);
        result = sub_1C001F750((__int64)*a3, 13, (__int64)v7);
        *(_DWORD *)(a1 + 8) = 10;
      }
      else
      {
        if ( (*(_DWORD *)(**(_QWORD **)(a1 + 16) + 920LL) & 0x800) != 0 )
          sub_1C001F750((__int64)*a3, 5, 0LL);
        sub_1C001F750((__int64)*a3, 1, 0LL);
        result = sub_1C001F750((__int64)*a3, (int)v10 + 9, v10);
        *(_DWORD *)(a1 + 8) = v11;
      }
    }
  }
  else
  {
    result = sub_1C001F788(*(_QWORD *)(a1 + 16), a1, 0, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), a3);
    if ( (int)result >= 0 )
    {
      v6 = *a3;
      v6[2].m128_i32[0] = 1;
      sub_1C001F750((__int64)v6, 2, 1LL);
      result = sub_1C001F750((__int64)*a3, 6, 0LL);
      *(_DWORD *)(a1 + 8) = 8;
    }
  }
  return result;
}
