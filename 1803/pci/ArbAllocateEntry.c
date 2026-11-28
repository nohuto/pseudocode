/*
 * XREFs of ArbAllocateEntry @ 0x1C0043420
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ArbAllocateEntry(__int64 a1, unsigned __int64 a2)
{
  char v2; // r14
  unsigned __int64 v5; // rbx
  char v6; // r15
  unsigned __int64 v7; // rbp
  __int64 result; // rax
  __int64 v9; // rax
  __int64 *v10; // rbx
  __int64 v11; // r8
  __int64 v12; // r10
  __int64 v13; // r9
  __int64 (__fastcall *v14)(); // rax
  char v15; // dl
  __int16 v16; // ax
  __int64 v17; // rax
  __int64 v18; // rcx
  unsigned int v19; // esi
  unsigned __int64 v20; // rbx
  __int64 v21; // rax
  __int16 v22; // ax
  unsigned __int64 v23; // rcx

  v2 = 0;
  v5 = a2;
  v6 = 0;
  v7 = MEMORY[0xFFFFF78000000008] + 10000000LL;
  while ( v5 >= a2 && *(_QWORD *)(v5 + 32) )
  {
    result = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(a1 + 224))(a1, v5);
    if ( (int)result < 0 )
      return result;
    if ( !v2 )
      goto LABEL_50;
    v21 = *(_QWORD *)(v5 + 40);
    v2 = 0;
    *(_QWORD *)(v5 + 120) = 0LL;
    if ( !*(_QWORD *)(v21 + 16) )
      goto LABEL_33;
    (*(void (__fastcall **)(__int64, unsigned __int64))(a1 + 264))(a1, v5);
    v22 = *(_WORD *)(v5 + 64);
    if ( (v22 & 0x40) != 0 )
    {
      *(_WORD *)(v5 + 64) = v22 & 0xFFBF;
      goto LABEL_33;
    }
    v23 = *(_QWORD *)v5 - 1LL;
    if ( v23 > *(_QWORD *)v5 || v23 < **(_QWORD **)(v5 + 40) || MEMORY[0xFFFFF78000000008] > v7 )
      goto LABEL_50;
    *(_QWORD *)(v5 + 24) = v23;
    while ( 2 )
    {
      if ( (*(unsigned __int8 (__fastcall **)(__int64, unsigned __int64))(a1 + 248))(a1, v5) )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v5 + 40) + 16LL) )
          (*(void (__fastcall **)(__int64, unsigned __int64))(a1 + 256))(a1, v5);
        else
          *(_DWORD *)(*(_QWORD *)(v5 + 32) + 88LL) = 2;
        v5 += 80LL;
      }
      else
      {
LABEL_50:
        if ( (*(unsigned __int8 (__fastcall **)(__int64, unsigned __int64))(a1 + 240))(a1, v5) )
          continue;
LABEL_33:
        if ( (*(_BYTE *)(v5 + 64) & 0x20) != 0 )
          v6 = 1;
        if ( v5 == a2 )
        {
          if ( v6 )
            v19 = -1073739512;
          else
            v19 = -1073741823;
          goto LABEL_20;
        }
        v2 = 1;
        v5 -= 80LL;
      }
      break;
    }
  }
  v9 = *(_QWORD *)(a2 + 32);
  v10 = (__int64 *)(a2 + 32);
  if ( v9 )
  {
    do
    {
      v11 = *(_QWORD *)(v9 + 72);
      v12 = *(v10 - 4);
      v13 = *(_QWORD *)(v10[1] + 40);
      v14 = *(__int64 (__fastcall **)())(a1 + 128);
      if ( v14 != PciArbiter_PackResource )
      {
        ((void (__fastcall *)(_QWORD, _QWORD, __int64))v14)(*(_QWORD *)(v10[1] + 40), *(v10 - 4), v11);
        goto LABEL_18;
      }
      v15 = *(_BYTE *)(v13 + 1);
      v16 = *(_WORD *)(v13 + 4);
      if ( v15 == 3 )
      {
        if ( (v16 & 0x44) == 0x40 )
          goto LABEL_28;
      }
      else if ( v15 != 7 )
      {
        goto LABEL_15;
      }
      if ( (v16 & 0x44) == 0x44 )
        goto LABEL_28;
LABEL_15:
      if ( v15 == 1 && (v16 & 0x80u) != 0 )
      {
LABEL_28:
        if ( !*(_DWORD *)(v13 + 8) )
          v15 = 0;
      }
      *(_BYTE *)v11 = v15;
      *(_WORD *)(v11 + 2) = *(_WORD *)(v13 + 4);
      *(_BYTE *)(v11 + 1) = *(_BYTE *)(v13 + 2);
      *(_QWORD *)(v11 + 4) = v12;
      *(_DWORD *)(v11 + 12) = *(_DWORD *)(v13 + 8);
LABEL_18:
      v17 = v10[1];
      v18 = *v10;
      v10 += 10;
      *(_QWORD *)(v18 + 80) = *(_QWORD *)(v17 + 40);
      v9 = *v10;
    }
    while ( *v10 );
  }
  v19 = 0;
LABEL_20:
  if ( *(_QWORD *)(a2 + 32) )
  {
    v20 = a2 + 64;
    do
    {
      if ( (*(_BYTE *)v20 & 0x10) != 0 )
      {
        ExFreePoolWithTag(*(PVOID *)(v20 + 8), 0);
        *(_WORD *)v20 &= ~0x10u;
        *(_QWORD *)(v20 + 8) = 0LL;
      }
      v20 += 80LL;
    }
    while ( *(_QWORD *)(v20 - 32) );
  }
  return v19;
}
