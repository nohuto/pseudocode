/*
 * XREFs of sub_1C0011C40 @ 0x1C0011C40
 * Callers:
 *     sub_1C00211C0 @ 0x1C00211C0 (sub_1C00211C0.c)
 * Callees:
 *     sub_1C000CCC0 @ 0x1C000CCC0 (sub_1C000CCC0.c)
 *     sub_1C000D000 @ 0x1C000D000 (sub_1C000D000.c)
 *     sub_1C0020040 @ 0x1C0020040 (sub_1C0020040.c)
 */

void __fastcall sub_1C0011C40(__int64 a1)
{
  unsigned int *v1; // rax
  unsigned int v3; // esi
  __m128 *PoolWithTag; // rax
  __m128i *v5; // rdi
  PIRP v6; // rax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  struct _KEVENT Event; // [rsp+60h] [rbp-28h] BYREF

  v1 = *(unsigned int **)(a1 + 1144);
  if ( v1 )
  {
    v3 = *v1;
    PoolWithTag = (__m128 *)ExAllocatePoolWithTag(PoolType, *v1, 0x43627355u);
    v5 = (__m128i *)PoolWithTag;
    if ( PoolWithTag )
    {
      sub_1C000D000(PoolWithTag, 0, v3);
      sub_1C000CCC0(v5, *(_QWORD *)(a1 + 1144), v3);
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v6 = IoBuildDeviceIoControlRequest(
             0x22002Bu,
             *(PDEVICE_OBJECT *)(a1 + 40),
             0LL,
             0,
             0LL,
             0,
             1u,
             &Event,
             &IoStatusBlock);
      if ( v6 )
      {
        *(_QWORD *)(*((_QWORD *)v6 + 23) - 64LL) = v5;
        if ( IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), v6) == 259 )
          sub_1C0020040(&Event);
      }
      ExFreePoolWithTag(v5, 0x43627355u);
    }
  }
}
