/*
 * XREFs of sub_1C002F4E8 @ 0x1C002F4E8
 * Callers:
 *     sub_1C000D960 @ 0x1C000D960 (sub_1C000D960.c)
 * Callees:
 *     sub_1C000A390 @ 0x1C000A390 (sub_1C000A390.c)
 *     sub_1C00104C0 @ 0x1C00104C0 (sub_1C00104C0.c)
 *     sub_1C0019D18 @ 0x1C0019D18 (sub_1C0019D18.c)
 *     sub_1C001A0A8 @ 0x1C001A0A8 (sub_1C001A0A8.c)
 *     sub_1C001A30C @ 0x1C001A30C (sub_1C001A30C.c)
 *     sub_1C002F960 @ 0x1C002F960 (sub_1C002F960.c)
 */

__int64 __fastcall sub_1C002F4E8(__int64 a1)
{
  int v2; // eax
  int v3; // edx
  unsigned __int16 v4; // si
  NTSTATUS CollectionDescription; // edi
  unsigned __int64 v6; // rdx
  unsigned int v7; // r14d
  __m128 *PoolWithTag; // rax
  int v9; // edx
  __m128 *v10; // rbp
  unsigned __int16 v11; // bp
  __int16 v12; // cx
  __int64 v13; // rax
  int v14; // edx
  int v15; // r8d
  int v16; // r9d
  int v18; // [rsp+20h] [rbp-48h]

  v2 = sub_1C002F960();
  v4 = 0;
  CollectionDescription = v2;
  if ( v2 < 0 )
  {
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      LOBYTE(v3) = 2;
      sub_1C000A390(*(_QWORD *)(a1 + 600), v3, 2, 12, (__int64)&unk_1C001F528, *(_QWORD *)a1, v2);
    }
    *(_QWORD *)(a1 + 64) = MmBadPointer;
  }
  else
  {
    CollectionDescription = HidP_GetCollectionDescription(
                              *(PHIDP_REPORT_DESCRIPTOR *)(a1 + 64),
                              *(_DWORD *)(a1 + 72),
                              (POOL_TYPE)512,
                              (PHIDP_DEVICE_DESC)(a1 + 88));
    if ( CollectionDescription >= 0 )
    {
      v6 = 352LL * *(unsigned int *)(a1 + 96);
      *(_BYTE *)(a1 + 152) = 1;
      if ( v6 > 0xFFFFFFFF )
      {
        CollectionDescription = -1073741675;
        *(_QWORD *)(a1 + 80) = MmBadPointer;
        sub_1C0019D18();
      }
      else
      {
        v7 = v6;
        CollectionDescription = 0;
        PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)v6, 0x43646948u);
        v10 = PoolWithTag;
        if ( PoolWithTag )
          sub_1C00104C0(PoolWithTag, 0, v7);
        *(_QWORD *)(a1 + 80) = v10;
        if ( !v10 )
        {
          CollectionDescription = -1073741670;
          *(_QWORD *)(a1 + 80) = MmBadPointer;
          if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
          {
            LOBYTE(v9) = 2;
            sub_1C000A390(*(_QWORD *)(a1 + 600), v9, 2, 10, (__int64)&unk_1C001F528, *(_QWORD *)a1, 154);
          }
        }
        if ( *(_DWORD *)(a1 + 120) == 35 )
        {
          v11 = *(_WORD *)(a1 + 124);
          v12 = 0;
          if ( v11 && (unsigned int)v11 <= *(_DWORD *)(a1 + 96) )
          {
            v13 = *(_QWORD *)(a1 + 88);
            v4 = *(_WORD *)(v13 + 40LL * v11 - 40);
            v12 = *(_WORD *)(v13 + 40LL * v11 - 38);
          }
          sub_1C001A0A8(
            a1,
            v11,
            *(unsigned __int16 *)(a1 + 128),
            v4,
            v12,
            *(_WORD *)(a1 + 132),
            *(_WORD *)(a1 + 136),
            *(_WORD *)(a1 + 140),
            *(_WORD *)(a1 + 144));
          if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
            sub_1C001A30C(*(_QWORD *)(a1 + 600), v14, v15, v16, v18, *(_QWORD *)a1, v11, *(_DWORD *)(a1 + 128));
        }
      }
    }
  }
  return (unsigned int)CollectionDescription;
}
