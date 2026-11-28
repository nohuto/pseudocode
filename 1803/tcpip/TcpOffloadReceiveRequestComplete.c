/*
 * XREFs of TcpOffloadReceiveRequestComplete @ 0x1C010D110
 * Callers:
 *     <none>
 * Callees:
 *     NetioRestoreNetBufferList @ 0x1C00877FC (NetioRestoreNetBufferList.c)
 *     TcpCompleteClientReceiveRequest @ 0x1C00FA844 (TcpCompleteClientReceiveRequest.c)
 *     TcpUpdateReceiveRequestActivityIDFromNBL @ 0x1C00FC294 (TcpUpdateReceiveRequestActivityIDFromNBL.c)
 *     OlmNotifyReceiveComplete @ 0x1C0101EF0 (OlmNotifyReceiveComplete.c)
 *     OlmNotifyUploadIndicate @ 0x1C01022A4 (OlmNotifyUploadIndicate.c)
 *     OlmRecordOffloadOperationFailure @ 0x1C0103220 (OlmRecordOffloadOperationFailure.c)
 *     NdisStatusToNtStatus @ 0x1C010AF58 (NdisStatusToNtStatus.c)
 *     WPP_SF_qqDddd @ 0x1C010E708 (WPP_SF_qqDddd.c)
 *     WPP_SF_qqdd @ 0x1C010E798 (WPP_SF_qqdd.c)
 */

__int64 __fastcall TcpOffloadReceiveRequestComplete(__int64 a1, __int64 a2, char a3)
{
  __int64 v4; // rax
  __int64 v5; // r12
  int v6; // r13d
  int v7; // r14d
  __int64 v8; // r15
  KSPIN_LOCK *v9; // rdi
  __int64 v10; // rbx
  KIRQL v11; // bp
  __int64 v12; // r8
  KIRQL v13; // dl
  KSPIN_LOCK *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r8
  unsigned int v17; // eax
  __int64 v18; // rbx
  __int64 v19; // rdx
  __int64 result; // rax
  __int64 v21; // [rsp+90h] [rbp+8h]

  do
  {
    v4 = *(_QWORD *)(a1 + 8);
    v5 = *(_QWORD *)(v4 + 8);
    v6 = *(_DWORD *)(v4 + 16);
    NetioRestoreNetBufferList(a1);
    v7 = *(_DWORD *)(a1 + 140);
    v8 = *(unsigned int *)(a1 + 144);
    v21 = *(_QWORD *)(a1 + 88);
    v9 = *(KSPIN_LOCK **)(v21 + 16);
    v10 = *(_QWORD *)(v21 + 8);
    v11 = KeAcquireSpinLockRaiseToDpc(v9);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qqDddd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        *(unsigned int *)(v10 + 32),
        v12,
        v9,
        v10,
        v7,
        v8,
        *(_DWORD *)(v10 + 40),
        *(_DWORD *)(v10 + 32));
    }
    if ( v7 == -1071443967 )
    {
      *(_DWORD *)(v10 + 56) &= ~1u;
      if ( (_DWORD)v8 )
      {
        *(_QWORD *)(v10 + 40) += v8;
        *(_QWORD *)(v10 + 16) = v5;
        *(_DWORD *)(v10 + 28) = v6;
        if ( Microsoft_Windows_Networking_CorrelationEnabled )
          TcpUpdateReceiveRequestActivityIDFromNBL(a1, v10);
      }
      v13 = v11;
      v14 = v9;
      if ( *(_DWORD *)(v9[88] + 16) != 1 )
      {
        KeReleaseSpinLock(v9, v11);
        goto LABEL_21;
      }
      goto LABEL_13;
    }
    if ( v7 == -1073741670 )
    {
      OlmRecordOffloadOperationFailure((__int64)v9);
      v13 = v11;
      v14 = v9;
LABEL_13:
      OlmNotifyUploadIndicate(v14, v13);
      goto LABEL_21;
    }
    *(_QWORD *)(v10 + 40) += v8;
    v9[48] = *(_QWORD *)(v10 + 64);
    OlmNotifyReceiveComplete(v9, *(_QWORD *)(v10 + 32), *(_QWORD *)(v10 + 40), v11);
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
      TcpUpdateReceiveRequestActivityIDFromNBL(a1, v10);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qqdd(*((_QWORD *)WPP_GLOBAL_Control + 3), v15, v16, v9, v10, *(_DWORD *)(v10 + 40), *(_DWORD *)(v10 + 32));
    }
    v17 = NdisStatusToNtStatus(v7);
    TcpCompleteClientReceiveRequest(v10, v17, (__int64)v9);
    FsbFree(v10);
LABEL_21:
    v18 = a1;
    a1 = *(_QWORD *)a1;
    FsbFree(v21);
    LOBYTE(v19) = a3;
    result = NetioFreeNetBufferAndNetBufferList(v18, v19);
  }
  while ( a1 );
  return result;
}
