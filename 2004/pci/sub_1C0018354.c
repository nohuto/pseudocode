/*
 * XREFs of sub_1C0018354 @ 0x1C0018354
 * Callers:
 *     sub_1C0018298 @ 0x1C0018298 (sub_1C0018298.c)
 * Callees:
 *     sub_1C0005C00 @ 0x1C0005C00 (sub_1C0005C00.c)
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 *     sub_1C001B1B8 @ 0x1C001B1B8 (sub_1C001B1B8.c)
 */

void __fastcall sub_1C0018354(__int64 a1)
{
  __int64 v2; // rdx
  __int64 i; // rbx
  __int64 v4; // r8
  __int64 v5; // rcx
  KIRQL v6; // al
  char v7; // bl
  __int16 v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = 0;
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
  for ( i = *(_QWORD *)(a1 + 152); i; i = *(_QWORD *)(i + 152) )
  {
    if ( *(_DWORD *)(i + 1144) != 2 )
      continue;
    if ( *(_BYTE *)(i + 41) == 6 && *(_BYTE *)(i + 42) == 4 )
    {
      v4 = *(unsigned int *)(a1 + 636);
LABEL_11:
      v5 = i;
      goto LABEL_12;
    }
    v5 = i;
    if ( (*(_DWORD *)(i + 1424) & 0x20000000) == 0 )
    {
      sub_1C000AB60(i, (unsigned __int8 *)&v8, *(unsigned __int8 *)(i + 51) + 4, 2u);
      if ( v8 >= 0 )
      {
        v4 = *(unsigned int *)(a1 + 636);
        if ( (int)v4 >= 0 )
          continue;
      }
      else
      {
        v4 = 0LL;
      }
      goto LABEL_11;
    }
    v4 = *(unsigned int *)(a1 + 636);
LABEL_12:
    LOBYTE(v2) = *(_BYTE *)(a1 + 424);
    sub_1C001B1B8(v5, v2, v4);
  }
  KeSetEvent((PRKEVENT)(a1 + 168), 0, 0);
  KeLeaveCriticalRegion();
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 560));
  if ( (*(_DWORD *)(a1 + 728) & 0x20000) != 0 )
  {
    v7 = 1;
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 728), 0xFFFFFFFFFFFDFFFFuLL);
  }
  else
  {
    v7 = 0;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 560), v6);
  if ( v7 )
    sub_1C0005C00((volatile signed __int32 *)a1, 6);
}
