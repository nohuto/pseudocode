/*
 * XREFs of IpIpsProviderSetInterfaceContext @ 0x1C0164980
 * Callers:
 *     <none>
 * Callees:
 *     IppFindCompartmentById @ 0x1C0009EC4 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C000E0C0 (IppDereferenceCompartment.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x1C0078C3C (IppFindInterfaceByIndex.c)
 *     IpIpsAcquireServiceChainRundownProtection @ 0x1C0154AFC (IpIpsAcquireServiceChainRundownProtection.c)
 *     IpIpsAcquireClientRundownProtection @ 0x1C0163990 (IpIpsAcquireClientRundownProtection.c)
 *     IppFindIpsClientInServiceChain @ 0x1C0164F04 (IppFindIpsClientInServiceChain.c)
 */

__int64 __fastcall IpIpsProviderSetInterfaceContext(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // ebx
  __int64 CompartmentById; // rax
  void *v8; // r14
  unsigned int v9; // ebx
  __int64 InterfaceByIndex; // rax
  void *v11; // rdi
  __int64 v12; // rsi
  __int64 IpsClientInServiceChain; // rax
  __int64 v14; // rbx
  __int64 v15; // rax

  v6 = a3;
  CompartmentById = IppFindCompartmentById(*(_QWORD *)(a1 + 16), a2, a3);
  v8 = (void *)CompartmentById;
  if ( !CompartmentById )
    return (unsigned int)-1073741275;
  InterfaceByIndex = IppFindInterfaceByIndex(CompartmentById, v6);
  v11 = (void *)InterfaceByIndex;
  if ( !InterfaceByIndex || (v12 = *(_QWORD *)(InterfaceByIndex + 88)) == 0 )
  {
    v9 = -1073741275;
    goto LABEL_18;
  }
  if ( !IpIpsAcquireServiceChainRundownProtection(*(_QWORD *)(InterfaceByIndex + 88)) )
  {
    v9 = -1073741661;
    goto LABEL_18;
  }
  IpsClientInServiceChain = IppFindIpsClientInServiceChain(v12, a1);
  v14 = IpsClientInServiceChain;
  if ( IpsClientInServiceChain )
  {
    v15 = *(_QWORD *)(IpsClientInServiceChain + 24);
    if ( a4 )
    {
      if ( !v15 && !IpIpsAcquireClientRundownProtection(a1) )
      {
        v9 = -1073741661;
        goto LABEL_17;
      }
    }
    else if ( v15 )
    {
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 64), 1u);
    }
    *(_QWORD *)(v14 + 24) = a4;
    v9 = 0;
    goto LABEL_17;
  }
  v9 = -1073741275;
LABEL_17:
  ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v12 + 16), 1u);
LABEL_18:
  IppDereferenceCompartment(v8);
  if ( v11 )
    IppDereferenceInterface(v11);
  return v9;
}
