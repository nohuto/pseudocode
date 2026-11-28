/*
 * XREFs of IppInspectInjectForward @ 0x1C01831D0
 * Callers:
 *     WfpReinjectTunnelPacketFL @ 0x1C01565F4 (WfpReinjectTunnelPacketFL.c)
 * Callees:
 *     IppFragmentPackets @ 0x1C001FD90 (IppFragmentPackets.c)
 *     IppDereferenceInterface @ 0x1C0069ED0 (IppDereferenceInterface.c)
 *     IppDereferenceCompartment @ 0x1C006E930 (IppDereferenceCompartment.c)
 *     IppDereferenceNeighbor @ 0x1C007ADF4 (IppDereferenceNeighbor.c)
 *     IppDereferenceSubInterface @ 0x1C007B324 (IppDereferenceSubInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 *     IppForwardPacketsPostInspection @ 0x1C0182D2C (IppForwardPacketsPostInspection.c)
 *     IppGetForwardInjectionParameters @ 0x1C0182F2C (IppGetForwardInjectionParameters.c)
 */

char __fastcall IppInspectInjectForward(int a1, __int64 a2, int a3, char a4, __int64 a5)
{
  char *v5; // r13
  unsigned int LockArray_high; // eax
  int v8; // r14d
  __int64 v9; // r9
  int v10; // r12d
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // rbx
  __int64 v14; // rdi
  volatile signed __int32 *v15; // r14
  PVOID v16; // r15
  __int64 v17; // rsi
  __int64 *v18; // rax
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rsi
  _DWORD *v22; // r8
  PVOID v23; // rdx
  char *v24; // rdx
  __int64 *v25; // rdx
  PVOID v27; // [rsp+50h] [rbp-30h] BYREF
  _DWORD *v28; // [rsp+58h] [rbp-28h] BYREF
  __int64 v29; // [rsp+60h] [rbp-20h] BYREF
  volatile signed __int32 *v30; // [rsp+68h] [rbp-18h] BYREF
  PVOID Context[2]; // [rsp+70h] [rbp-10h] BYREF

  v5 = Ipv4Global;
  v29 = 0LL;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v8 = a2;
  v27 = 0LL;
  Context[0] = 0LL;
  v30 = 0LL;
  v9 = *((_QWORD *)qword_1C020B1C0 + LockArray_high);
  v28 = 0LL;
  v10 = *(_DWORD *)(v9 + 20484);
  if ( a1 )
    v5 = Ipv6Global;
  v11 = FsbAllocate(*((_QWORD *)v5 + 2264), a2);
  v13 = v11;
  if ( !v11 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
      LOBYTE(v11) = McTemplateK0z(
                      (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
                      &TCPIP_MEMORY_FAILURES,
                      v12,
                      L"inspect inject control (IPNG)");
    v14 = a5;
    *(_DWORD *)(a5 + 140) = -1073741670;
    goto LABEL_24;
  }
  memset((void *)v11, 0, 0x140uLL);
  *(_BYTE *)(v13 + 177) |= 1u;
  v14 = a5;
  LODWORD(v11) = IppGetForwardInjectionParameters(
                   (__int64)v5,
                   *(_QWORD *)(a5 + 8),
                   v8,
                   a3,
                   v10 != 0,
                   &v27,
                   Context,
                   &v30,
                   &v28);
  v15 = v30;
  v16 = v27;
  *(_DWORD *)(a5 + 140) = v11;
  if ( (int)v11 >= 0 )
  {
    *(_DWORD *)(a5 + 136) |= 0x1000000u;
    *(_BYTE *)(v13 + 176) |= 0x40u;
    *(_QWORD *)(v13 + 8) = a5;
    *(_QWORD *)(v13 + 216) = v15;
    *(_QWORD *)(v13 + 192) = v16;
    v17 = *(_QWORD *)(a5 + 8);
    LODWORD(v29) = v29 | 0x20;
    if ( !v17 )
    {
LABEL_12:
      *(_QWORD *)(a5 + 8) = v17;
      v20 = (*((__int64 (__fastcall **)(_QWORD))v5 + 20))(*(_QWORD *)(v13 + 240));
      *(_BYTE *)(v13 + 176) |= 0x80u;
      v21 = (__int64)v28;
      v22 = v28;
      v23 = Context[0];
      *(_DWORD *)(v13 + 248) = v20;
      LOBYTE(v20) = *(_BYTE *)(v13 + 177);
      *(_QWORD *)(v13 + 208) = v22;
      *(_BYTE *)(v13 + 177) = v20 & 0xDF | (a4 != 0 ? 0 : 0x20);
      LOBYTE(v11) = IppForwardPacketsPostInspection(v5, (__int64)v23, v22, v13);
      if ( (_BYTE)v11 )
      {
        if ( v10 )
        {
          LODWORD(v11) = HIDWORD(KeGetPcr()[1].LockArray);
          if ( v5 == Ipv4Global )
            v24 = (char *)ForwardInjectionPerProcessorState + 88;
          else
            v24 = (char *)ForwardInjectionPerProcessorState + 104;
          v16 = v27;
          v25 = (__int64 *)&v24[112 * v11];
          v11 = *v25;
          *(_QWORD *)*v25 = v13;
          *v25 = v13;
        }
        else
        {
          LOBYTE(v11) = (unsigned __int8)IppFragmentPackets((__int64)v5, (_QWORD *)v13);
        }
        v21 = 0LL;
        v15 = 0LL;
        v14 = 0LL;
        v13 = 0LL;
      }
      else
      {
        *(_DWORD *)(a5 + 140) = -1073741670;
      }
      goto LABEL_16;
    }
    while ( 1 )
    {
      LODWORD(v11) = (*((__int64 (__fastcall **)(__int64, __int64 *))v5 + 10))(v13, &v29);
      *(_DWORD *)(a5 + 140) = v11;
      if ( (int)v11 < 0 )
        break;
      v18 = *(__int64 **)(a5 + 8);
      v19 = *v18;
      *(_QWORD *)(a5 + 8) = *v18;
      if ( !v19 )
        goto LABEL_12;
    }
    *(_QWORD *)(a5 + 8) = v17;
  }
  v21 = (__int64)v28;
LABEL_16:
  if ( v21 )
    LOBYTE(v11) = IppDereferenceNeighbor(v21);
  if ( v15 )
    LOBYTE(v11) = IppDereferenceSubInterface(v15);
  if ( Context[0] )
    LOBYTE(v11) = IppDereferenceInterface(Context[0]);
  if ( v16 )
    LOBYTE(v11) = IppDereferenceCompartment(v16);
LABEL_24:
  if ( v14 )
    LOBYTE(v11) = NetioDereferenceNetBufferList(v14, 0LL);
  if ( v13 )
    LOBYTE(v11) = FsbFree(v13);
  return v11;
}
