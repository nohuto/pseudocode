/*
 * XREFs of PciBridgeGetDefaultRequirements @ 0x1C0042580
 * Callers:
 *     PciProcessNewBridgedBus @ 0x1C0040F40 (PciProcessNewBridgedBus.c)
 * Callees:
 *     PciOverrideRequirement @ 0x1C0042780 (PciOverrideRequirement.c)
 */

void __fastcall PciBridgeGetDefaultRequirements(__int64 a1, __int64 a2, __int64 a3)
{
  int i; // ebx
  __int64 v7; // rdx
  __int64 v8; // r14
  __int64 v9; // r15
  __int64 v10; // rcx
  __int64 v11; // rax
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v12; // rsi
  unsigned __int8 Type; // al
  unsigned __int64 v14; // rax
  __int64 v15; // rsi
  __int64 v16; // rdx
  __int64 v17; // rcx
  ULONGLONG v18; // rax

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
        v11 = 400LL;
      }
      else
      {
        if ( i != 2 )
          return;
        v7 = *(_QWORD *)(a1 + 56);
        v8 = a2 + 32;
        v9 = a3 + 32;
        v10 = 48LL;
        v11 = 420LL;
      }
    }
    else
    {
      v7 = *(_QWORD *)(a1 + 88);
      v8 = a2 + 64;
      v9 = a3 + 64;
      v10 = 80LL;
      v11 = 440LL;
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
        v18 = RtlCmDecodeMemIoResource(v12, 0LL);
        *(_QWORD *)(v8 + 8) = v18;
        *(_QWORD *)(v9 + 8) = v18;
      }
      else
      {
        *(_QWORD *)(v8 + 8) = v7;
        v14 = 0x8000000000000000uLL;
        if ( v7 )
        {
          if ( v7 >= 0 )
          {
            do
              v14 >>= 1;
            while ( (v14 & v7) == 0 );
          }
        }
        else
        {
          v14 = 1LL;
        }
        *(_QWORD *)(v8 + 16) = v14;
        *(_QWORD *)(v9 + 8) = 0LL;
        *(_QWORD *)(v9 + 16) = 1LL;
      }
    }
    if ( (*(_DWORD *)(a1 + 664) & 0x800000) != 0 || !v12->Type )
    {
      v15 = *(_QWORD *)(*(_QWORD *)a1 + 888LL);
      if ( v15 )
      {
        KeEnterCriticalRegion();
        KeWaitForSingleObject((PVOID)(v15 + 40), Executive, 0, 0, 0LL);
        if ( i )
        {
          if ( i == 1 )
          {
            v17 = v15 + 88;
            v16 = a2;
          }
          else
          {
            v16 = a2 + 32;
            v17 = v15 + 120;
          }
        }
        else
        {
          v16 = a2 + 64;
          v17 = v15 + 152;
        }
        PciOverrideRequirement(v17, v16);
        KeSetEvent((PRKEVENT)(v15 + 40), 0, 0);
        KeLeaveCriticalRegion();
      }
    }
  }
}
