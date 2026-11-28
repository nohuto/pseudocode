/*
 * XREFs of PciVirtualizationConfigureAcs @ 0x1C005F6B8
 * Callers:
 *     PciDevice_Remove @ 0x1C00015A0 (PciDevice_Remove.c)
 *     PciEnableAcsForHierarchy @ 0x1C00581F4 (PciEnableAcsForHierarchy.c)
 *     PciSecurityInterface_SetAcs @ 0x1C005D210 (PciSecurityInterface_SetAcs.c)
 *     PciVirtualization_EnableVirtualization @ 0x1C005F8B0 (PciVirtualization_EnableVirtualization.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0005900 (PciReadSlotConfig.c)
 *     PciWriteSlotConfig @ 0x1C0006578 (PciWriteSlotConfig.c)
 *     WPP_RECORDER_SF_D @ 0x1C0016074 (WPP_RECORDER_SF_D_ea_1C0016074.c)
 */

void __fastcall PciVirtualizationConfigureAcs(__int64 a1, unsigned __int16 a2, unsigned __int16 a3)
{
  unsigned __int16 v4; // bx
  _QWORD *i; // rsi
  __int64 v7; // r14
  __int64 *v8; // rdx
  int v9; // r9d
  __int64 v10; // rcx
  int v11; // eax
  unsigned int v12; // edx
  __int64 v13; // rcx
  unsigned int v14; // r9d
  int v15; // eax
  _WORD *v16; // r9
  unsigned int j; // r8d
  __int16 v18; // dx
  __int64 *v19; // rdx
  int v20; // r9d
  __int64 v21; // rcx
  bool v22; // zf
  unsigned int v23; // edx
  __int64 v24; // rcx
  unsigned int v25; // r9d
  unsigned __int16 v26; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int16 v27; // [rsp+68h] [rbp+10h] BYREF

  v4 = a2;
  if ( a2 >= 0x80u )
  {
    WPP_RECORDER_SF_D(
      *(_QWORD *)(*(_QWORD *)(a1 + 80) + 808LL),
      3u,
      1u,
      0xEu,
      (__int64)&WPP_6e9ee6fcab42337d256305aefc04a056_Traceguids,
      a2);
    v4 &= 0x7Fu;
  }
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
  for ( i = *(_QWORD **)(a1 + 80); i != *(_QWORD **)(i[11] + 16LL); i = (_QWORD *)i[7] )
  {
    v7 = *(_QWORD *)(i[12] + 672LL);
    if ( *(_DWORD *)v7 != 5 && (*(_DWORD *)v7 != 4 || !*(_BYTE *)(v7 + 90)) )
    {
      v8 = *(__int64 **)(v7 + 8);
      v9 = *(unsigned __int16 *)(v7 + 88);
      v10 = *v8;
      v11 = *((_DWORD *)v8 + 166);
      v12 = *((_DWORD *)v8 + 2);
      v13 = *(_QWORD *)(v10 + 56);
      if ( (v11 & 0x400000) != 0 )
        v14 = v9 + 8;
      else
        v14 = v9 + 6;
      PciReadSlotConfig(v13, v12, &v26, v14, 2u);
      LOWORD(v15) = v26;
      v16 = (_WORD *)(v7 + 92);
      v27 = v26;
      for ( j = 0; j < 7; ++j )
      {
        if ( ((1 << j) & v4) != 0 )
        {
          v18 = *v16 + 1;
          if ( ((1 << j) & a3) == 0 )
            v18 = *v16 - 1;
          *v16 = v18;
          if ( v18 )
            v15 = v27 | (1 << j);
          else
            v15 = v27 & ~(1 << j);
          v27 = v15;
        }
        ++v16;
      }
      if ( (_WORD)v15 != v26 )
      {
        v19 = *(__int64 **)(v7 + 8);
        v20 = *(unsigned __int16 *)(v7 + 88);
        v21 = *v19;
        v22 = (v19[83] & 0x400000) == 0;
        v23 = *((_DWORD *)v19 + 2);
        v24 = *(_QWORD *)(v21 + 56);
        if ( v22 )
          v25 = v20 + 6;
        else
          v25 = v20 + 8;
        PciWriteSlotConfig(v24, v23, (__int64)&v27, v25, 2);
      }
    }
  }
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
  KeLeaveCriticalRegion();
}
