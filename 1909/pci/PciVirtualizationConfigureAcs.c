/*
 * XREFs of PciVirtualizationConfigureAcs @ 0x1C0061CA0
 * Callers:
 *     PciDevice_Remove @ 0x1C0006450 (PciDevice_Remove.c)
 *     PciEnableAcsForHierarchy @ 0x1C0059B94 (PciEnableAcsForHierarchy.c)
 *     PciSecurityInterface_SetAcs @ 0x1C005F080 (PciSecurityInterface_SetAcs.c)
 *     PciVirtualization_EnableVirtualization @ 0x1C0061EC0 (PciVirtualization_EnableVirtualization.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x1C0001CE8 (PciWriteSlotConfig.c)
 *     PciReadSlotConfig @ 0x1C0002770 (PciReadSlotConfig.c)
 *     WPP_RECORDER_SF_D @ 0x1C00164AC (WPP_RECORDER_SF_D_ea_1C00164AC.c)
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
  char v26; // [rsp+28h] [rbp-8h]
  unsigned __int16 v27; // [rsp+60h] [rbp+30h] BYREF
  unsigned __int16 v28; // [rsp+68h] [rbp+38h] BYREF

  v27 = 0;
  v28 = 0;
  v4 = a2;
  if ( a2 >= 0x80u )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      v26 = a2;
      LOBYTE(a2) = 3;
      WPP_RECORDER_SF_D(
        *(_QWORD *)(*(_QWORD *)(a1 + 128) + 856LL),
        a2,
        1,
        14,
        (__int64)&WPP_6e9ee6fcab42337d256305aefc04a056_Traceguids,
        v26);
    }
    v4 &= 0x7Fu;
  }
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
  for ( i = *(_QWORD **)(a1 + 128); i != *(_QWORD **)(i[17] + 16LL); i = (_QWORD *)i[13] )
  {
    v7 = *(_QWORD *)(i[18] + 928LL);
    if ( *(_DWORD *)v7 != 5 && (*(_DWORD *)v7 != 4 || !*(_BYTE *)(v7 + 114)) )
    {
      v8 = *(__int64 **)(v7 + 8);
      v9 = *(unsigned __int16 *)(v7 + 112);
      v10 = *v8;
      v11 = *((_DWORD *)v8 + 230);
      v12 = *((_DWORD *)v8 + 2);
      v13 = *(_QWORD *)(v10 + 104);
      if ( (v11 & 0x400000) != 0 )
        v14 = v9 + 8;
      else
        v14 = v9 + 6;
      PciReadSlotConfig(v13, v12, &v27, v14, 2u);
      LOWORD(v15) = v27;
      v16 = (_WORD *)(v7 + 116);
      v28 = v27;
      for ( j = 0; j < 7; ++j )
      {
        if ( ((1 << j) & v4) != 0 )
        {
          v18 = *v16 + 1;
          if ( ((1 << j) & a3) == 0 )
            v18 = *v16 - 1;
          *v16 = v18;
          if ( v18 )
            v15 = v28 | (1 << j);
          else
            v15 = v28 & ~(1 << j);
          v28 = v15;
        }
        ++v16;
      }
      if ( (_WORD)v15 != v27 )
      {
        v19 = *(__int64 **)(v7 + 8);
        v20 = *(unsigned __int16 *)(v7 + 112);
        v21 = *v19;
        v22 = (v19[115] & 0x400000) == 0;
        v23 = *((_DWORD *)v19 + 2);
        v24 = *(_QWORD *)(v21 + 104);
        if ( v22 )
          v25 = v20 + 6;
        else
          v25 = v20 + 8;
        PciWriteSlotConfig(v24, v23, (__int64)&v28, v25, 2);
      }
    }
  }
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
  KeLeaveCriticalRegion();
}
