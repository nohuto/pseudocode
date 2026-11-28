/*
 * XREFs of PciBridgeGetDefaultRequirements @ 0x1C003FF5C
 * Callers:
 *     PciProcessNewBridgedBus @ 0x1C003F810 (PciProcessNewBridgedBus.c)
 * Callees:
 *     PciOverrideBridgeRequirements @ 0x1C00400C8 (PciOverrideBridgeRequirements.c)
 */

ULONGLONG __fastcall PciBridgeGetDefaultRequirements(__int64 a1, __int64 a2, __int64 a3)
{
  ULONGLONG result; // rax
  int i; // edi
  __int64 v8; // rcx
  __int64 v9; // r14
  __int64 v10; // rsi
  __int64 v11; // rdx
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v12; // r12
  unsigned __int8 Type; // al
  int v14; // ecx
  __int64 v15; // r9
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  result = (ULONGLONG)&retaddr;
  for ( i = 0; i < 3; ++i )
  {
    if ( i )
    {
      if ( i == 1 )
      {
        v8 = *(_QWORD *)(a1 + 24);
        v9 = a2;
        v10 = a3;
        v11 = 16LL;
        result = 656LL;
      }
      else
      {
        if ( i != 2 )
          return result;
        v8 = *(_QWORD *)(a1 + 56);
        v9 = a2 + 32;
        v10 = a3 + 32;
        v11 = 48LL;
        result = 676LL;
      }
    }
    else
    {
      v8 = *(_QWORD *)(a1 + 88);
      v9 = a2 + 64;
      v10 = a3 + 64;
      v11 = 80LL;
      result = 696LL;
    }
    v12 = (struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *)(result + a1);
    if ( *(_BYTE *)(v11 + a1) )
    {
      *(_BYTE *)v9 = 1;
      *(_BYTE *)v10 = 1;
    }
    else
    {
      Type = v12->Type;
      *(_BYTE *)v9 = 0;
      *(_BYTE *)v10 = 0;
      if ( Type )
      {
        *(_QWORD *)(v9 + 16) = *(_QWORD *)(v11 + a1 + 16);
        *(_QWORD *)(v10 + 16) = *(_QWORD *)(v11 + a1 + 16);
        result = RtlCmDecodeMemIoResource(v12, 0LL);
        *(_QWORD *)(v9 + 8) = result;
        *(_QWORD *)(v10 + 8) = result;
      }
      else
      {
        *(_QWORD *)(v9 + 8) = v8;
        result = 0x8000000000000000uLL;
        if ( v8 )
        {
          if ( v8 >= 0 )
          {
            do
              result >>= 1;
            while ( (result & v8) == 0 );
          }
        }
        else
        {
          result = 1LL;
        }
        *(_QWORD *)(v9 + 16) = result;
        *(_QWORD *)(v10 + 8) = 0LL;
        *(_QWORD *)(v10 + 16) = 1LL;
      }
    }
    if ( (*(_DWORD *)(a1 + 920) & 0x800000) != 0 || !v12->Type )
    {
      v14 = *(_DWORD *)(*(_QWORD *)a1 + 1200LL);
      if ( (v14 & 1) == 0 || (v14 & 2) != 0 )
        v15 = 0LL;
      else
        v15 = a3;
      result = PciOverrideBridgeRequirements(a1, (unsigned int)i, a2, v15);
    }
  }
  return result;
}
