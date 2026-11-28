/*
 * XREFs of IppInspectInjectForward @ 0x1C01815F0
 * Callers:
 *     WfpReinjectTunnelPacketFL @ 0x1C0154C70 (WfpReinjectTunnelPacketFL.c)
 * Callees:
 *     IppDereferenceSubInterface @ 0x1C0061BF0 (IppDereferenceSubInterface.c)
 *     IppDereferenceNeighbor @ 0x1C0061C24 (IppDereferenceNeighbor.c)
 *     IppDereferenceCompartment @ 0x1C0066600 (IppDereferenceCompartment.c)
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     IppFragmentPackets @ 0x1C00755B0 (IppFragmentPackets.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     IppForwardPacketsPostInspection @ 0x1C018119C (IppForwardPacketsPostInspection.c)
 *     IppGetForwardInjectionParameters @ 0x1C0181350 (IppGetForwardInjectionParameters.c)
 */

char __fastcall IppInspectInjectForward(int a1, int a2, int a3, char a4, __int64 a5)
{
  char *v5; // r13
  __int64 v8; // r8
  int v9; // r12d
  __int64 v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rbx
  volatile signed __int32 *v13; // r14
  PVOID v14; // r15
  __int64 v15; // rsi
  __int64 *v16; // rax
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rsi
  _DWORD *v20; // r8
  PVOID v21; // rdx
  char *v22; // rdx
  __int64 *v23; // rdx
  PVOID Context; // [rsp+50h] [rbp-30h] BYREF
  _DWORD *v26; // [rsp+58h] [rbp-28h] BYREF
  __int64 v27; // [rsp+60h] [rbp-20h] BYREF
  volatile signed __int32 *v28; // [rsp+68h] [rbp-18h] BYREF
  PVOID v29[2]; // [rsp+70h] [rbp-10h] BYREF

  Context = 0LL;
  v5 = Ipv4Global;
  v29[0] = 0LL;
  v28 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v8 = *((_QWORD *)qword_1C0207428 + HIDWORD(KeGetPcr()[1].LockArray));
  if ( a1 )
    v5 = Ipv6Global;
  v9 = *(_DWORD *)(v8 + 20996);
  v10 = FsbAllocate(*((_QWORD *)v5 + 2527));
  v11 = a5;
  v12 = v10;
  if ( !v10 )
  {
    *(_DWORD *)(a5 + 140) = -1073741670;
    goto LABEL_21;
  }
  memset((void *)v10, 0, 0x148uLL);
  *(_BYTE *)(v12 + 177) |= 1u;
  LODWORD(v10) = IppGetForwardInjectionParameters(
                   (__int64)v5,
                   *(_QWORD *)(a5 + 8),
                   a2,
                   a3,
                   v9 != 0,
                   &Context,
                   v29,
                   &v28,
                   &v26);
  v13 = v28;
  v14 = Context;
  *(_DWORD *)(a5 + 140) = v10;
  if ( (int)v10 >= 0 )
  {
    *(_DWORD *)(a5 + 136) |= 0x1000000u;
    *(_BYTE *)(v12 + 176) |= 0x40u;
    *(_QWORD *)(v12 + 8) = a5;
    *(_QWORD *)(v12 + 216) = v13;
    *(_QWORD *)(v12 + 192) = v14;
    v15 = *(_QWORD *)(a5 + 8);
    LODWORD(v27) = v27 | 0x20;
    if ( !v15 )
    {
LABEL_9:
      *(_QWORD *)(a5 + 8) = v15;
      v18 = (*((__int64 (__fastcall **)(_QWORD))v5 + 21))(*(_QWORD *)(v12 + 240));
      *(_BYTE *)(v12 + 176) |= 0x80u;
      v19 = (__int64)v26;
      v20 = v26;
      v21 = v29[0];
      *(_DWORD *)(v12 + 248) = v18;
      LOBYTE(v18) = *(_BYTE *)(v12 + 177);
      *(_QWORD *)(v12 + 208) = v20;
      *(_BYTE *)(v12 + 177) = v18 & 0xDF | (a4 != 0 ? 0 : 0x20);
      LOBYTE(v10) = IppForwardPacketsPostInspection(v5, (__int64)v21, v20, v12);
      if ( (_BYTE)v10 )
      {
        if ( v9 )
        {
          LODWORD(v10) = HIDWORD(KeGetPcr()[1].LockArray);
          if ( v5 == Ipv4Global )
            v22 = (char *)ForwardInjectionPerProcessorState + 88;
          else
            v22 = (char *)ForwardInjectionPerProcessorState + 104;
          v14 = Context;
          v23 = (__int64 *)&v22[112 * v10];
          v10 = *v23;
          *(_QWORD *)*v23 = v12;
          *v23 = v12;
        }
        else
        {
          LOBYTE(v10) = IppFragmentPackets((__int64)v5, (_QWORD *)v12);
        }
        v19 = 0LL;
        v13 = 0LL;
        v11 = 0LL;
        v12 = 0LL;
      }
      else
      {
        *(_DWORD *)(a5 + 140) = -1073741670;
      }
      goto LABEL_13;
    }
    while ( 1 )
    {
      LODWORD(v10) = (*((__int64 (__fastcall **)(__int64, __int64 *))v5 + 10))(v12, &v27);
      *(_DWORD *)(a5 + 140) = v10;
      if ( (int)v10 < 0 )
        break;
      v16 = *(__int64 **)(a5 + 8);
      v17 = *v16;
      *(_QWORD *)(a5 + 8) = *v16;
      if ( !v17 )
        goto LABEL_9;
    }
    *(_QWORD *)(a5 + 8) = v15;
  }
  v19 = (__int64)v26;
LABEL_13:
  if ( v19 )
    LOBYTE(v10) = IppDereferenceNeighbor(v19);
  if ( v13 )
    LOBYTE(v10) = IppDereferenceSubInterface(v13);
  if ( v29[0] )
    LOBYTE(v10) = IppDereferenceInterface(v29[0]);
  if ( v14 )
    LOBYTE(v10) = IppDereferenceCompartment(v14);
LABEL_21:
  if ( v11 )
    LOBYTE(v10) = NetioDereferenceNetBufferList(v11, 0LL);
  if ( v12 )
    LOBYTE(v10) = FsbFree(v12);
  return v10;
}
