/*
 * XREFs of PciProcessSlotInterrupts @ 0x1C0020CDC
 * Callers:
 *     PciProcessHotPlugInterrupts @ 0x1C0020AFC (PciProcessHotPlugInterrupts.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00116B0 (_guard_dispatch_icall_nop.c)
 *     PciQueueHotPlugEvent @ 0x1C0021014 (PciQueueHotPlugEvent.c)
 */

__int64 __fastcall PciProcessSlotInterrupts(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  int v5; // eax
  int v6; // esi
  __int64 v7; // r14
  int v8; // ebp
  char v9; // cl
  char v10; // al

  v2 = 0LL;
  if ( *(_DWORD *)(a1 + 224) )
  {
    while ( 1 )
    {
      v5 = *(_DWORD *)(a2 + 4);
      if ( _bittest(&v5, v2) )
        break;
LABEL_15:
      v2 = (unsigned int)(v2 + 1);
      if ( (unsigned int)v2 >= *(_DWORD *)(a1 + 224) )
        return 0LL;
    }
    v6 = *(_DWORD *)(a2 + 4 * v2 + 8);
    v7 = 272LL * (unsigned int)v2 + a1 + 232;
    v8 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( !v6 )
          goto LABEL_15;
        if ( ((1 << v8) & v6) != 0 )
          break;
LABEL_13:
        ++v8;
      }
      v9 = 0;
      v6 &= ~(1 << v8);
      if ( !v8 )
      {
        v10 = (*(__int64 (__fastcall **)(__int64))(a1 + 184))(v7);
        goto LABEL_11;
      }
      if ( v8 == 1 )
        break;
      if ( v8 == 3 )
      {
        v10 = (*(__int64 (__fastcall **)(__int64))(a1 + 200))(v7);
LABEL_11:
        v9 = v10;
      }
      if ( (int)PciQueueHotPlugEvent(v7, *(unsigned int *)(v7 + 4LL * ((unsigned int)(v9 != 0) + 2 * v8) + 216), 0LL) >= 0 )
        goto LABEL_13;
    }
    v10 = (*(__int64 (__fastcall **)(__int64))(a1 + 192))(v7);
    goto LABEL_11;
  }
  return 0LL;
}
