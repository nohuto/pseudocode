/*
 * XREFs of TcpOffloadReceiveHandler @ 0x1C010C950
 * Callers:
 *     TcpNlClientOffloadReceiveIndicateHandler @ 0x1C0110EC0 (TcpNlClientOffloadReceiveIndicateHandler.c)
 * Callees:
 *     TcpNetBufferListChainDelay @ 0x1C006F6B4 (TcpNetBufferListChainDelay.c)
 *     NetioRestoreNetBufferList @ 0x1C00877FC (NetioRestoreNetBufferList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_q @ 0x1C00F0F8C (WPP_SF_q.c)
 *     TcpipQueryActivityIDFromNBLAndTransfer @ 0x1C00FC2E4 (TcpipQueryActivityIDFromNBLAndTransfer.c)
 *     TcpGetClientReceiveBufferSize @ 0x1C010B650 (TcpGetClientReceiveBufferSize.c)
 *     TcpOffloadReceiveRequest @ 0x1C010CC84 (TcpOffloadReceiveRequest.c)
 *     WPP_SF_qDdd @ 0x1C010E408 (WPP_SF_qDdd.c)
 *     WPP_SF_qddd @ 0x1C010E538 (WPP_SF_qddd_ea_1C010E538.c)
 *     TcpFlushNetBufferLists @ 0x1C010FBAC (TcpFlushNetBufferLists.c)
 */

__int64 __fastcall TcpOffloadReceiveHandler(__int64 a1, _QWORD *a2, int a3, unsigned int *a4)
{
  __int64 v4; // rbx
  unsigned int v5; // r14d
  __int64 v8; // rcx
  __int64 v10; // rax
  int v11; // edx
  __int64 v12; // rsi
  __int64 v13; // r13
  int v14; // r12d
  __int64 v15; // rdx
  __int16 v16; // cx
  int ClientReceiveBufferSize; // eax
  __int64 v18; // r10
  __int64 v19; // r8
  int v20; // eax
  __int64 v21; // rdx
  unsigned int v22; // edi
  char v23; // cl
  unsigned int LockArray_high; // ebx
  _QWORD *v25; // [rsp+50h] [rbp-10h] BYREF
  __int64 v26; // [rsp+58h] [rbp-8h] BYREF
  int v27; // [rsp+A0h] [rbp+40h] BYREF
  int v28; // [rsp+B0h] [rbp+50h] BYREF
  _QWORD *v29; // [rsp+B8h] [rbp+58h] BYREF

  v28 = a3;
  v4 = *(_QWORD *)(a1 + 24);
  v5 = 0;
  v26 = 0LL;
  *a4 = 0;
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v4);
  v8 = *(_QWORD *)(v4 + 384);
  if ( v8 && (*(_DWORD *)(v8 + 56) & 1) != 0 )
    goto LABEL_3;
  v10 = *(_QWORD *)(v4 + 704);
  v11 = *(_DWORD *)(v10 + 16);
  if ( v11 == 1 && v8 || v11 == 3 )
  {
    *(_BYTE *)(v4 + 474) |= 0x20u;
LABEL_3:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v4);
    return 3223523342LL;
  }
  *(_BYTE *)(v4 + 474) |= 2u;
  v12 = v10;
  v13 = *(_QWORD *)(v10 + 24);
  v14 = *(_DWORD *)(v4 + 400);
  v29 = a2;
  v25 = a2;
  while ( a2 )
  {
    NetioInitializeNetBufferListContext(a2, 0LL, TcpOffloadReceiveReturnMiniport, v12 + 24);
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
      TcpipQueryActivityIDFromNBLAndTransfer((__int64)a2, v4, 15, 0LL);
    v5 += *(_DWORD *)(a2[1] + 24LL);
    v29 = a2;
    a2 = (_QWORD *)*a2;
  }
  v15 = *(_QWORD *)(v4 + 704);
  if ( v15 && (*(_DWORD *)(v15 + 80) & 2) == 0 )
  {
    v16 = v5;
    if ( v5 >= 0xFFFF )
      v16 = -2;
    *(_WORD *)(v15 + 90) = *(_WORD *)(v15 + 92);
    *(_WORD *)(v15 + 92) = v16;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    ClientReceiveBufferSize = TcpGetClientReceiveBufferSize(v4, &v27);
    WPP_SF_qddd(*(_QWORD *)(v18 + 24), 23LL, v19, v4, v5, v14, ClientReceiveBufferSize);
  }
  if ( (*(_BYTE *)(v4 + 474) & 1) != 0 )
    v20 = 2;
  else
    v20 = *(_QWORD *)(v4 + 384) != 0LL;
  do
    v20 = ((__int64 (__fastcall *)(__int64, _QWORD **, _QWORD **, _QWORD, int, __int64 *, int *, unsigned int *))*(&off_1C01AE918 + v20))(
            v4,
            &v25,
            &v29,
            v5,
            v14,
            &v26,
            &v28,
            a4);
  while ( v20 != 3 );
  v22 = -1071443952;
  if ( !*a4 )
  {
    v28 = -1073741285;
LABEL_28:
    *(_BYTE *)(v4 + 474) |= 0x20u;
    goto LABEL_34;
  }
  if ( *a4 < v5 )
  {
    if ( v25 )
      NetioRestoreNetBufferList((__int64)v25);
    v28 = -1071443952;
    goto LABEL_28;
  }
  v28 = 0;
LABEL_34:
  v23 = *(_BYTE *)(v4 + 474);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    LOBYTE(v21) = *(_BYTE *)(v4 + 474);
    WPP_SF_qDdd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      v21,
      WPP_GLOBAL_Control,
      v4,
      v28,
      *a4,
      ((unsigned __int8)v21 >> 2) & 7);
    v23 = *(_BYTE *)(v4 + 474);
  }
  *(_BYTE *)(v4 + 474) = v23 & 0xFD;
  if ( !*(_QWORD *)(v4 + 384) || *(_DWORD *)(*(_QWORD *)(v4 + 704) + 16LL) == 1 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v4);
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x19u,
        (__int64)&WPP_0e81f56af7f53703c0626094b8d95d36_Traceguids,
        v4);
    }
    TcpOffloadReceiveRequest((PKSPIN_LOCK)v4);
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( v28 == -1073741285 && !v13 )
    TcpNetBufferListChainDelay((__int64)v25, (__int64)v29, LockArray_high);
  TcpFlushNetBufferLists(LockArray_high);
  switch ( v28 )
  {
    case -1073741670:
      return (unsigned int)-1073741670;
    case -1073741285:
      return (unsigned int)-1071443954;
    case -1071443952:
      break;
    default:
      return v28 != 0 ? 0xC0000001 : 0;
  }
  return v22;
}
