/*
 * XREFs of sub_1C001FB88 @ 0x1C001FB88
 * Callers:
 *     sub_1C0004084 @ 0x1C0004084 (sub_1C0004084.c)
 *     sub_1C000C3B8 @ 0x1C000C3B8 (sub_1C000C3B8.c)
 *     sub_1C0022B80 @ 0x1C0022B80 (sub_1C0022B80.c)
 * Callees:
 *     sub_1C001F750 @ 0x1C001F750 (sub_1C001F750.c)
 *     sub_1C001F788 @ 0x1C001F788 (sub_1C001F788.c)
 *     sub_1C0020D44 @ 0x1C0020D44 (sub_1C0020D44.c)
 */

__int64 __fastcall sub_1C001FB88(unsigned __int64 a1, unsigned __int8 a2)
{
  unsigned int v2; // ebp
  _QWORD *v4; // r11
  _QWORD *v5; // rax
  unsigned int i; // edi
  int v7; // esi
  unsigned __int64 v8; // r10
  unsigned int j; // edx
  _QWORD *v10; // r11
  _QWORD *v11; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF
  __m128 *v14; // [rsp+60h] [rbp+8h] BYREF

  v14 = 0LL;
  v2 = a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 24), &LockHandle);
  if ( (int)sub_1C001F788(a1, 0LL, 2, 0LL, 0LL, &v14) >= 0 )
  {
    sub_1C001F750((__int64)v14, 4, v2);
    v5 = *(_QWORD **)(a1 + 16);
    if ( *v5 != a1 + 8 )
LABEL_15:
      __fastfail(3u);
    *v4 = a1 + 8;
    v4[1] = v5;
    *v5 = v4;
    *(_QWORD *)(a1 + 16) = v4;
  }
  for ( i = 0; i < *(_DWORD *)(a1 + 224); ++i )
  {
    LOBYTE(v7) = 0;
    v8 = a1 + 272LL * i;
    if ( (_BYTE)v2 )
    {
      for ( j = 0; j < 7; ++j )
      {
        if ( *(_DWORD *)(v8 + 8LL * j + 448) )
          v7 = (unsigned __int8)v7 | (1 << j);
      }
    }
    if ( (int)sub_1C001F788(*(_QWORD *)(v8 + 248), v8 + 232, 2, 0LL, 0LL, &v14) >= 0 )
    {
      sub_1C001F750((__int64)v14, 4, (unsigned __int8)v7);
      v11 = *(_QWORD **)(a1 + 16);
      if ( *v11 != a1 + 8 )
        goto LABEL_15;
      *v10 = a1 + 8;
      v10[1] = v11;
      *v11 = v10;
      *(_QWORD *)(a1 + 16) = v10;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  sub_1C0020D44(a1);
  return 0LL;
}
