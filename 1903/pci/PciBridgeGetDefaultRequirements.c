/*
 * XREFs of PciBridgeGetDefaultRequirements @ 0x1C0039DBC
 * Callers:
 *     PciProcessNewBridgedBus @ 0x1C003AE50 (PciProcessNewBridgedBus.c)
 * Callees:
 *     PciOverrideBridgeRequirements @ 0x1C0036504 (PciOverrideBridgeRequirements.c)
 */

void __fastcall PciBridgeGetDefaultRequirements(__int64 a1, __int64 a2, __int64 a3)
{
  int i; // edi
  __int64 v7; // rcx
  __int64 v8; // r14
  __int64 v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rax
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v12; // r12
  unsigned __int8 Type; // al
  ULONGLONG v14; // rax
  unsigned __int64 v15; // rax
  int v16; // ecx
  __int64 v17; // r9

  for ( i = 0; i < 3; ++i )
  {
    if ( i )
    {
      if ( i == 1 )
      {
        v7 = *(_QWORD *)(a1 + 24);
        v8 = a2;
        v9 = a3;
        v10 = 16LL;
        v11 = 656LL;
      }
      else
      {
        if ( i != 2 )
          return;
        v7 = *(_QWORD *)(a1 + 56);
        v8 = a2 + 32;
        v9 = a3 + 32;
        v10 = 48LL;
        v11 = 676LL;
      }
    }
    else
    {
      v7 = *(_QWORD *)(a1 + 88);
      v8 = a2 + 64;
      v9 = a3 + 64;
      v10 = 80LL;
      v11 = 696LL;
    }
    v12 = (struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *)(v11 + a1);
    if ( *(_BYTE *)(v10 + a1) )
    {
      *(_BYTE *)v8 = 1;
      *(_BYTE *)v9 = 1;
    }
    else
    {
      Type = v12->Type;
      *(_BYTE *)v8 = 0;
      *(_BYTE *)v9 = 0;
      if ( Type )
      {
        *(_QWORD *)(v8 + 16) = *(_QWORD *)(v10 + a1 + 16);
        *(_QWORD *)(v9 + 16) = *(_QWORD *)(v10 + a1 + 16);
        v14 = RtlCmDecodeMemIoResource(v12, 0LL);
        *(_QWORD *)(v8 + 8) = v14;
        *(_QWORD *)(v9 + 8) = v14;
      }
      else
      {
        *(_QWORD *)(v8 + 8) = v7;
        v15 = 0x8000000000000000uLL;
        if ( v7 )
        {
          if ( v7 >= 0 )
          {
            do
              v15 >>= 1;
            while ( (v15 & v7) == 0 );
          }
        }
        else
        {
          v15 = 1LL;
        }
        *(_QWORD *)(v8 + 16) = v15;
        *(_QWORD *)(v9 + 8) = 0LL;
        *(_QWORD *)(v9 + 16) = 1LL;
      }
    }
    if ( (*(_DWORD *)(a1 + 920) & 0x800000) != 0 || !v12->Type )
    {
      v16 = *(_DWORD *)(*(_QWORD *)a1 + 1184LL);
      if ( (v16 & 1) == 0 || (v16 & 2) != 0 )
        v17 = 0LL;
      else
        v17 = a3;
      PciOverrideBridgeRequirements(a1, i, a2, v17);
    }
  }
}
