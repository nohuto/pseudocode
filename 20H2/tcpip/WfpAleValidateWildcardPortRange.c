/*
 * XREFs of WfpAleValidateWildcardPortRange @ 0x1C0133EEC
 * Callers:
 *     InetInspectAcquirePort @ 0x1C00F07E0 (InetInspectAcquirePort.c)
 * Callees:
 *     FindPermittedPorts @ 0x1C0070B9C (FindPermittedPorts.c)
 */

__int64 __fastcall WfpAleValidateWildcardPortRange(
        unsigned __int16 *a1,
        __int64 a2,
        __int64 a3,
        __int16 a4,
        __int64 a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7)
{
  unsigned __int16 v7; // r11
  unsigned __int16 v8; // r10
  __int64 v9; // rbx
  unsigned __int16 v14; // di
  __int64 v16; // r10
  void *v17; // r11
  __int64 v18; // rax
  int v19; // [rsp+50h] [rbp-38h]

  v7 = __ROR2__(a4, 8);
  v8 = __ROR2__(*a1, 8);
  v9 = 0LL;
  if ( v7 < v8 || v7 >= v8 + (unsigned int)a1[1] )
  {
    *a7 = *a1;
    if ( v8 < v7 )
      ++a6[1];
    return 3LL;
  }
  else
  {
    v14 = 38;
    if ( *(_WORD *)(a2 + 40) == 2 )
      v14 = 36;
    if ( (unsigned int)KfdIsLayerEmpty(v14) )
    {
      return 0LL;
    }
    else
    {
      v16 = *(_QWORD *)(a2 + 496);
      v17 = &gAleNullSid;
      if ( *(_QWORD *)(v16 + 256) )
        v17 = *(void **)(v16 + 256);
      v18 = *(_QWORD *)(v16 + 136);
      if ( v18 )
        v9 = *(_QWORD *)(*(_QWORD *)(v18 + 8) + 32LL);
      LOWORD(v19) = 1;
      return FindPermittedPorts(
               a1,
               v14,
               *(_QWORD *)(*(_QWORD *)(a2 + 488) + 16LL),
               *(unsigned __int16 *)(*(_QWORD *)(a2 + 488) + 10LL),
               v16 + 200,
               *(_DWORD *)(v16 + 64),
               (__int64)v17,
               v9,
               a3,
               a4,
               v19,
               *(_BYTE *)(a2 + 24),
               a6,
               a7);
    }
  }
}
