/*
 * XREFs of sub_1C0020D44 @ 0x1C0020D44
 * Callers:
 *     Callback @ 0x1C001FA20 (Callback.c)
 *     sub_1C001FB88 @ 0x1C001FB88 (sub_1C001FB88.c)
 *     sub_1C001FEA0 @ 0x1C001FEA0 (sub_1C001FEA0.c)
 *     sub_1C0020CFC @ 0x1C0020CFC (sub_1C0020CFC.c)
 *     sub_1C0021314 @ 0x1C0021314 (sub_1C0021314.c)
 *     sub_1C00666F8 @ 0x1C00666F8 (sub_1C00666F8.c)
 * Callees:
 *     sub_1C001FFB4 @ 0x1C001FFB4 (sub_1C001FFB4.c)
 *     sub_1C0020DFC @ 0x1C0020DFC (sub_1C0020DFC.c)
 */

void __fastcall sub_1C0020D44(__int64 a1)
{
  char v2; // di
  unsigned int i; // esi
  char v4; // al
  char v5; // cl
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 24), &LockHandle);
  do
  {
    v2 = 0;
    for ( i = 0; i < *(_DWORD *)(a1 + 224); ++i )
    {
      if ( (unsigned __int8)sub_1C0020DFC(a1 + 272LL * i + 232) )
        v2 = 1;
    }
    v4 = sub_1C001FFB4(a1);
    v5 = v2;
    if ( v4 )
      v5 = 1;
  }
  while ( v5 );
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
