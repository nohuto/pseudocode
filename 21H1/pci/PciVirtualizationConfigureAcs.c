/*
 * XREFs of PciVirtualizationConfigureAcs @ 0x1C00683D8
 * Callers:
 *     PciDevice_Remove @ 0x1C0001DA0 (PciDevice_Remove.c)
 *     PciEnableAcsForHierarchy @ 0x1C005F274 (PciEnableAcsForHierarchy.c)
 *     PciSecurityInterface_SetAcs @ 0x1C00650A0 (PciSecurityInterface_SetAcs.c)
 *     PciVirtualization_EnableVirtualization @ 0x1C0068600 (PciVirtualization_EnableVirtualization.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C000A970 (PciReadSlotConfig.c)
 *     PciWriteSlotConfig @ 0x1C000DCD0 (PciWriteSlotConfig.c)
 *     WPP_RECORDER_SF_D @ 0x1C0019D5C (WPP_RECORDER_SF_D_ea_1C0019D5C.c)
 */

void __fastcall PciVirtualizationConfigureAcs(__int64 a1, unsigned __int16 a2, unsigned __int16 a3)
{
  unsigned __int16 v3; // bx
  int v4; // edi
  _QWORD *i; // rsi
  __int64 v7; // r14
  __int64 *v8; // rdx
  int v9; // r9d
  __int64 v10; // rcx
  bool v11; // zf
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
  unsigned int v22; // edx
  __int64 v23; // rcx
  unsigned int v24; // r9d
  char v25; // [rsp+28h] [rbp-8h]
  unsigned __int16 v26; // [rsp+60h] [rbp+30h] BYREF
  unsigned __int16 v27; // [rsp+68h] [rbp+38h] BYREF

  v3 = a2;
  v4 = a3;
  v26 = 0;
  v27 = 0;
  if ( a2 >= 0x80u )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      v25 = a2;
      LOBYTE(a2) = 3;
      WPP_RECORDER_SF_D(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
        a2,
        1,
        14,
        (__int64)&WPP_a422c2781d2c31b319091104cffe4a3f_Traceguids,
        v25);
    }
    v3 &= 0x7Fu;
  }
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
  for ( i = *(_QWORD **)(a1 + 144); i != *(_QWORD **)(i[17] + 16LL); i = (_QWORD *)i[13] )
  {
    v7 = *(_QWORD *)(i[18] + 928LL);
    if ( *(_DWORD *)v7 != 5 && (*(_DWORD *)v7 != 4 || !*(_BYTE *)(v7 + 114)) )
    {
      v8 = *(__int64 **)(v7 + 8);
      v9 = *(unsigned __int16 *)(v7 + 112);
      v10 = *v8;
      v11 = (v8[115] & 0x400000) == 0;
      v12 = *((_DWORD *)v8 + 2);
      v13 = *(_QWORD *)(v10 + 104);
      if ( v11 )
        v14 = v9 + 6;
      else
        v14 = v9 + 8;
      PciReadSlotConfig(v13, v12, (unsigned __int8 *)&v26, v14, 2u);
      LOWORD(v15) = v26;
      v16 = (_WORD *)(v7 + 116);
      v27 = v26;
      for ( j = 0; j < 7; ++j )
      {
        if ( ((1 << j) & v3) != 0 )
        {
          v18 = *v16 + 1;
          if ( ((1 << j) & v4) == 0 )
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
        v20 = *(unsigned __int16 *)(v7 + 112);
        v21 = *v19;
        v11 = (v19[115] & 0x400000) == 0;
        v22 = *((_DWORD *)v19 + 2);
        v23 = *(_QWORD *)(v21 + 104);
        if ( v11 )
          v24 = v20 + 6;
        else
          v24 = v20 + 8;
        PciWriteSlotConfig(v23, v22, (unsigned __int8 *)&v27, v24, 2u);
      }
    }
  }
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
  KeLeaveCriticalRegion();
}
