/*
 * XREFs of IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x1C0190408
 * Callers:
 *     IppProcessMulticastDiscoveryQuery @ 0x1C0190240 (IppProcessMulticastDiscoveryQuery.c)
 * Callees:
 *     IppMillisecondsToTicks @ 0x1C0060BC0 (IppMillisecondsToTicks.c)
 *     IppResetMulticastTimer @ 0x1C00A6CA0 (IppResetMulticastTimer.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     IppMarkMulticastSourcesForQuery @ 0x1C0190010 (IppMarkMulticastSourcesForQuery.c)
 *     IppUnmarkAllMulticastSourcesForQuery @ 0x1C0190A28 (IppUnmarkAllMulticastSourcesForQuery.c)
 */

void __fastcall IppProcessMulticastDiscoveryQueryForSingleGroup(
        __int64 a1,
        char a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5)
{
  _DWORD *v5; // r15
  int v10; // esi
  unsigned int v11; // r13d
  __int64 v12; // rcx
  int v13; // ett
  unsigned int v14; // edi
  unsigned int v15; // r9d
  __int64 v16; // rdx
  int v17; // eax
  unsigned __int64 v18; // r8
  unsigned int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // r8
  int v24; // eax
  char v25; // [rsp+28h] [rbp-30h]

  v5 = *(_DWORD **)(a1 + 8);
  v10 = 0;
  v11 = IppMillisecondsToTicks(a5);
  if ( (*(_DWORD *)(a1 + 120) || *(_QWORD *)(a1 + 104) != a1 + 104)
    && (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)v5 + 40LL) + 272LL))(**(_QWORD **)(a1 + 16)) )
  {
    do
    {
      v12 = (unsigned int)(1664525 * IppRandomValue + 1013904223);
      v13 = IppRandomValue;
    }
    while ( v13 != _InterlockedCompareExchange(&IppRandomValue, v12, IppRandomValue) );
    v14 = IppMillisecondsToTicks(((unsigned __int64)a5 * v12) >> 32);
    v16 = (MEMORY[0xFFFFF78000000008] * (unsigned __int128)0x346DC5D63886594BuLL) >> 64;
    v17 = v5[188];
    v18 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
    if ( v17 != 3 )
    {
      if ( *(_DWORD *)(a1 + 128) == v15 )
      {
        *(_DWORD *)(a1 + 128) = 1;
        v17 = v5[188];
      }
      v20 = a1 + 136;
      v21 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 720LL);
      if ( v17 == 2 )
      {
        IppResetMulticastTimer(v21, v20, a1, v11, v14, v15);
        return;
      }
      v25 = 1;
      goto LABEL_28;
    }
    if ( *(_QWORD *)(a1 + 160) == a1 + 160 )
      goto LABEL_10;
    v16 = (v18 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v19 = v15;
    v18 /= 0x1F4uLL;
    if ( (unsigned int)(*(_DWORD *)(a1 + 180) - v18) <= 0x7FFFFFFF )
      v19 = *(_DWORD *)(a1 + 180) - v18;
    if ( v19 >= v14 )
    {
LABEL_10:
      if ( a2 )
      {
        v20 = a1 + 160;
        v25 = v15;
        v21 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 728LL);
LABEL_28:
        IppResetMulticastTimer(v21, v20, a1, v14, v14, v25);
        return;
      }
      if ( *(_QWORD *)(a1 + 184) == a1 + 184 || a3 && *(_DWORD *)(a1 + 132) > v15 )
        v10 = IppMarkMulticastSourcesForQuery(a1, a3, a4);
      else
        IppUnmarkAllMulticastSourcesForQuery(a1, v16, v18);
      if ( v10 == -1073741670 )
        IppUnmarkAllMulticastSourcesForQuery(a1, v22, v23);
      v24 = 0;
      if ( v10 != -1073741670 )
        v24 = v10;
      if ( v24 >= 0 )
      {
        v20 = a1 + 184;
        v25 = 0;
        v21 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 736LL);
        goto LABEL_28;
      }
    }
  }
}
