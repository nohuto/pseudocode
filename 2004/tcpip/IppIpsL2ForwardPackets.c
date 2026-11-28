/*
 * XREFs of IppIpsL2ForwardPackets @ 0x1C0171018
 * Callers:
 *     IppCompleteIpsReceiveContext @ 0x1C016FB38 (IppCompleteIpsReceiveContext.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C00279CC (IppDereferenceInterface.c)
 *     IppDereferenceCompartment @ 0x1C0029BF0 (IppDereferenceCompartment.c)
 *     IppFindInterfaceByIndex @ 0x1C0029C20 (IppFindInterfaceByIndex.c)
 *     IppFindCompartmentById @ 0x1C0029CDC (IppFindCompartmentById.c)
 *     IppDereferenceSubInterface @ 0x1C005865C (IppDereferenceSubInterface.c)
 *     IppFindAnySubInterfaceOnInterface @ 0x1C015E97C (IppFindAnySubInterfaceOnInterface.c)
 *     IppIpsBatchL2ForwardNbls @ 0x1C0170DB0 (IppIpsBatchL2ForwardNbls.c)
 *     IppIpsDropFailedFwdChain @ 0x1C0170EDC (IppIpsDropFailedFwdChain.c)
 *     IppIpsPrepareNblForL2Forward @ 0x1C0171980 (IppIpsPrepareNblForL2Forward.c)
 */

void __fastcall IppIpsL2ForwardPackets(__int64 a1, _QWORD *a2, char a3, char *a4, unsigned int a5, int a6)
{
  _QWORD *v6; // r13
  unsigned int v10; // r12d
  __int64 CompartmentById; // rax
  __int64 v12; // rdx
  void *v13; // r15
  volatile signed __int32 *InterfaceByIndex; // rax
  __int64 v15; // rdx
  volatile signed __int32 *v16; // rbx
  char v17; // r9
  int v18; // r9d
  void *AnySubInterfaceOnInterface; // r14
  bool v20; // si
  _QWORD *v21; // rax
  __int64 v22; // rdx
  _QWORD *v23; // rax
  _QWORD *v24; // [rsp+30h] [rbp-38h] BYREF
  _QWORD *v25; // [rsp+38h] [rbp-30h] BYREF
  __int64 v26; // [rsp+70h] [rbp+8h] BYREF

  v26 = a1;
  v25 = 0LL;
  v6 = &v25;
  v10 = 0;
  CompartmentById = IppFindCompartmentById((__int64)a4, a5);
  v13 = (void *)CompartmentById;
  if ( !CompartmentById )
  {
    LOBYTE(v12) = a4 == Ipv4Global;
    IppIpsDropFailedFwdChain(a2, v12, a3, 18);
    return;
  }
  InterfaceByIndex = IppFindInterfaceByIndex(CompartmentById, a6);
  v16 = InterfaceByIndex;
  if ( InterfaceByIndex )
  {
    if ( (InterfaceByIndex[102] & 1) != 0 )
    {
      v17 = 21;
    }
    else
    {
      AnySubInterfaceOnInterface = (void *)IppFindAnySubInterfaceOnInterface((__int64)InterfaceByIndex);
      if ( AnySubInterfaceOnInterface )
      {
        v20 = a4 == Ipv4Global;
        do
        {
          LODWORD(v26) = 0;
          v21 = a2;
          LOBYTE(v18) = v20;
          a2 = (_QWORD *)*a2;
          v24 = v21;
          *v21 = 0LL;
          if ( (unsigned __int8)IppIpsPrepareNblForL2Forward(
                                  (unsigned int)&v24,
                                  (_DWORD)v16,
                                  (_DWORD)AnySubInterfaceOnInterface,
                                  v18,
                                  (__int64)&v26) )
          {
            v23 = v24;
            ++v10;
            *v6 = v24;
            v6 = v23;
          }
          else
          {
            LOBYTE(v22) = v20;
            IppIpsDropFailedFwdChain(v24, v22, a3, v26);
          }
        }
        while ( a2 );
        IppIpsBatchL2ForwardNbls(v25, (__int64)v16, (__int64)AnySubInterfaceOnInterface, v10);
        IppDereferenceSubInterface(AnySubInterfaceOnInterface);
        goto LABEL_16;
      }
      v17 = 20;
    }
    LOBYTE(v15) = a4 == Ipv4Global;
    IppIpsDropFailedFwdChain(a2, v15, a3, v17);
LABEL_16:
    IppDereferenceInterface((PVOID)v16);
    goto LABEL_17;
  }
  LOBYTE(v15) = a4 == Ipv4Global;
  IppIpsDropFailedFwdChain(a2, v15, a3, 19);
LABEL_17:
  IppDereferenceCompartment(v13);
}
