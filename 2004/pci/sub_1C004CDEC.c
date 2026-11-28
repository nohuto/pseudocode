/*
 * XREFs of sub_1C004CDEC @ 0x1C004CDEC
 * Callers:
 *     sub_1C004C6E4 @ 0x1C004C6E4 (sub_1C004C6E4.c)
 * Callees:
 *     sub_1C0003840 @ 0x1C0003840 (sub_1C0003840.c)
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 *     sub_1C000C518 @ 0x1C000C518 (sub_1C000C518.c)
 *     sub_1C001AB94 @ 0x1C001AB94 (sub_1C001AB94.c)
 *     sub_1C00541DC @ 0x1C00541DC (sub_1C00541DC.c)
 *     sub_1C006009C @ 0x1C006009C (sub_1C006009C.c)
 *     sub_1C0060230 @ 0x1C0060230 (sub_1C0060230.c)
 *     sub_1C00602C4 @ 0x1C00602C4 (sub_1C00602C4.c)
 */

void __fastcall sub_1C004CDEC(__int64 a1)
{
  _RTL_BITMAP *v1; // r13
  int v2; // eax
  int v4; // edx
  __int64 v5; // rdi
  char v6; // r12
  char v7; // r14
  unsigned __int8 v8; // bp
  __int64 i; // rdi
  unsigned __int8 v10; // al
  unsigned __int8 v11; // dl
  __int64 v12; // rax
  ULONG v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 j; // rdi
  unsigned __int8 v17; // al
  _RTL_BITMAP *v18; // rcx
  unsigned __int8 v19; // bp
  __int64 v20; // rdx
  unsigned __int8 v21; // [rsp+70h] [rbp+8h] BYREF
  char v22; // [rsp+78h] [rbp+10h] BYREF

  v1 = (_RTL_BITMAP *)(a1 + 304);
  v2 = *(_DWORD *)(a1 + 296);
  v4 = (unsigned __int8)*(_DWORD *)(a1 + 292);
  v21 = 0;
  RtlClearBits((PRTL_BITMAP)(a1 + 304), v4 + 1, (unsigned __int8)v2 - v4);
  RtlClearBits(
    (PRTL_BITMAP)(*(_QWORD *)(a1 + 136) + 80LL),
    (unsigned __int8)*(_DWORD *)(a1 + 292) + 1,
    (unsigned __int8)*(_DWORD *)(a1 + 296) - (unsigned __int8)*(_DWORD *)(a1 + 292));
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
  v5 = *(_QWORD *)(a1 + 152);
  v6 = 0;
  v7 = 0;
  v8 = 0;
  if ( v5 )
  {
    do
    {
      if ( *(_BYTE *)(v5 + 48) )
      {
        v12 = *(_QWORD *)(v5 + 1400);
        if ( (v12 & 0x100) != 0 )
        {
          ++v6;
          if ( (v12 & 2) != 0 )
          {
            v13 = *(unsigned __int8 *)(v5 + 1088);
            RtlSetBits(v1, v13, *(unsigned __int8 *)(v5 + 1089) - v13 + 1);
            RtlSetBit((PRTL_BITMAP)(*(_QWORD *)(a1 + 136) + 80LL), v13);
            ++v7;
          }
          else
          {
            v21 = 0;
            sub_1C000A2E0(v5, &v21, 0x18u, 1u);
            sub_1C000A2E0(v5, &v21, 0x19u, 1u);
            sub_1C000A2E0(v5, &v21, 0x1Au, 1u);
            if ( (unsigned int)sub_1C001AB94(v5) != 3 )
              sub_1C0003840(v15);
          }
        }
      }
      v5 = *(_QWORD *)(v5 + 152);
    }
    while ( v5 );
    for ( i = *(_QWORD *)(a1 + 152); i; i = *(_QWORD *)(i + 152) )
    {
      if ( (*(_DWORD *)(i + 1400) & 0x100LL) != 0 )
      {
        v10 = sub_1C000C518(i);
        v11 = v8;
        if ( v10 > v8 )
          v11 = v10;
        v8 = v11;
      }
    }
  }
  KeSetEvent((PRKEVENT)(a1 + 168), 0, 0);
  KeLeaveCriticalRegion();
  if ( v8 )
  {
    LOBYTE(v14) = v8;
    sub_1C006009C(a1, v14);
  }
  if ( v6 != v7 )
  {
    if ( v7 || v8 )
    {
      KeEnterCriticalRegion();
      KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
      for ( j = *(_QWORD *)(a1 + 152); j; j = *(_QWORD *)(j + 152) )
      {
        if ( *(_BYTE *)(j + 48) )
        {
          if ( (*(_DWORD *)(j + 1400) & 0x102) == 0x100LL )
          {
            v22 = 0;
            v17 = sub_1C0060230(a1, &v22);
            if ( v17 )
            {
              v18 = (_RTL_BITMAP *)(*(_QWORD *)(j + 136) + 80LL);
              v19 = v22 + (v17 >> 1);
              *(_BYTE *)(j + 1088) = v19;
              *(_BYTE *)(j + 1089) = v19;
              RtlSetBit(v18, v19);
              RtlSetBit((PRTL_BITMAP)(*(_QWORD *)(j + 144) + 304LL), v19);
              _InterlockedOr64((volatile signed __int64 *)(j + 1400), 2uLL);
              if ( v19 > (unsigned int)(unsigned __int8)*(_DWORD *)(a1 + 296) )
              {
                LOBYTE(v20) = v19;
                sub_1C00602C4(a1, v20);
              }
            }
          }
        }
      }
      KeSetEvent((PRKEVENT)(a1 + 168), 0, 0);
      KeLeaveCriticalRegion();
    }
    else
    {
      LOBYTE(v14) = 1;
      sub_1C00541DC(a1, v14);
    }
  }
}
