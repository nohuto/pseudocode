/*
 * XREFs of Ipv6SetAllPotentialRouters @ 0x1C01A6820
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C006AD60 (IppDereferenceInterface.c)
 *     IppFindInterfaceByLuid @ 0x1C0091B80 (IppFindInterfaceByLuid.c)
 *     Ipv6pAddPotentialRouter @ 0x1C01A692C (Ipv6pAddPotentialRouter.c)
 *     Ipv6pRemovePotentialRouter @ 0x1C01A7F30 (Ipv6pRemovePotentialRouter.c)
 */

__int64 __fastcall Ipv6SetAllPotentialRouters(__int64 a1)
{
  _QWORD *v1; // rdx
  unsigned int v2; // edi
  int v3; // ebx
  int v4; // eax
  _QWORD *v5; // rbp
  volatile signed __int32 *InterfaceByLuid; // rax
  volatile signed __int32 *v7; // rsi
  int v9; // ebx
  int v10; // ebx
  unsigned int v11; // eax

  v1 = *(_QWORD **)(a1 + 16);
  v2 = 0;
  if ( *(_DWORD *)(a1 + 52) )
    return 3221225474LL;
  v3 = *(_DWORD *)(a1 + 48);
  if ( v3 != 4 )
  {
    v5 = v1 + 1;
    goto LABEL_9;
  }
  v4 = *(_DWORD *)(a1 + 24);
  if ( v4 == 8 )
  {
    v5 = 0LL;
    goto LABEL_7;
  }
  if ( v4 != 24 )
    return 3221225474LL;
  v5 = v1 + 1;
LABEL_7:
  v3 = 3;
LABEL_9:
  InterfaceByLuid = IppFindInterfaceByLuid(*(_QWORD *)(*(_QWORD *)a1 + 32LL), v1);
  v7 = InterfaceByLuid;
  if ( !InterfaceByLuid )
    return 3221226021LL;
  if ( (*(_DWORD *)(*((_QWORD *)InterfaceByLuid + 5) + 36LL) & 2) == 0 && (InterfaceByLuid[100] & 2) == 0 )
  {
    if ( v3 )
    {
      v9 = v3 - 1;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( !v10 )
        {
          v2 = Ipv6pAddPotentialRouter(InterfaceByLuid, v5);
          if ( v2 == -1073741270 )
            v2 = 0;
          goto LABEL_23;
        }
        if ( v10 != 1 )
        {
          v2 = -1073741811;
          goto LABEL_23;
        }
        v11 = Ipv6pRemovePotentialRouter(InterfaceByLuid, v5);
      }
      else
      {
        v11 = Ipv6pAddPotentialRouter(InterfaceByLuid, v5);
      }
      v2 = v11;
    }
LABEL_23:
    IppDereferenceInterface((PVOID)v7);
    return v2;
  }
  IppDereferenceInterface((PVOID)InterfaceByLuid);
  return 3221225485LL;
}
