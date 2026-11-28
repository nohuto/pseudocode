/*
 * XREFs of IppDeliverListToProtocol @ 0x1C0054910
 * Callers:
 *     IppProcessDeliverList @ 0x1C0054580 (IppProcessDeliverList.c)
 * Callees:
 *     IppInspectLocalDatagramsIn @ 0x1C00359C8 (IppInspectLocalDatagramsIn.c)
 *     IppDereferenceNlClient @ 0x1C007886C (IppDereferenceNlClient.c)
 *     IppPopGenericList @ 0x1C008D208 (IppPopGenericList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d_IPV4__IPV4_ @ 0x1C015E7D4 (WPP_SF_d_IPV4__IPV4_.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C0166640 (IppDetachNlClientCompleteWorkerRoutine.c)
 */

void __fastcall IppDeliverListToProtocol(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  _QWORD *v3; // rbx
  __int64 v5; // r8
  __int64 v6; // rcx
  void (__fastcall *v7)(__int64 *); // rax
  __int64 v8; // rax
  __int64 *v9; // r14
  __int64 v10; // r9
  int v11; // r10d
  __int64 v12; // rax
  __int64 v13; // rcx
  void (__fastcall *v14)(__int64 *); // rax
  int v15; // [rsp+48h] [rbp-21h]
  __int64 v16; // [rsp+70h] [rbp+7h] BYREF
  __int64 *v17; // [rsp+78h] [rbp+Fh]
  __int64 v18; // [rsp+80h] [rbp+17h] BYREF
  __int64 *v19; // [rsp+88h] [rbp+1Fh]
  __int64 v20; // [rsp+90h] [rbp+27h] BYREF
  __int64 v21; // [rsp+98h] [rbp+2Fh]
  __int64 v22; // [rsp+A0h] [rbp+37h]

  v2 = a2;
  v3 = *(_QWORD **)(a1 + 48);
  v5 = *(_QWORD *)a2;
  if ( *(_QWORD *)a1 )
  {
    (*(void (__fastcall **)(_QWORD))a1)(*(_QWORD *)a2);
  }
  else if ( (*(_BYTE *)(v3[5] + 8LL) & 8) != 0 )
  {
    v19 = &v18;
    v17 = &v16;
    v18 = 0LL;
    v16 = 0LL;
    while ( 1 )
    {
      v8 = IppPopGenericList(v2, a2, v5);
      v9 = (__int64 *)v8;
      if ( !v8 )
        break;
      v10 = *(_QWORD *)(v8 + 216);
      if ( (*(_BYTE *)(v8 + 176) & 0x10) != 0 )
        v11 = 0;
      else
        v11 = *(_DWORD *)(v10 + 24);
      v12 = IppInspectLocalDatagramsIn(
              *(_DWORD *)(*v3 + 24LL),
              *(_QWORD *)(v8 + 32),
              *(_QWORD *)(v8 + 24),
              *(_QWORD *)(v10 + 8),
              v11,
              *(_BYTE *)(v8 + 16) & 1,
              *(unsigned __int16 *)(v3[5] + 4LL),
              0LL,
              *(_DWORD *)(v8 + 48),
              v15,
              *(_QWORD *)(a1 + 56),
              v8,
              *(_QWORD *)(v8 + 8));
      if ( (int)v12 < 1 )
      {
        *v17 = (__int64)v9;
        v17 = v9;
      }
      else
      {
        if ( (_DWORD)v12 == 1 )
        {
          LODWORD(v12) = HIDWORD(KeGetPcr()[1].LockArray);
          a2 = 192 * v12;
          ++*(_DWORD *)(192 * v12 + *(_QWORD *)(*v3 + 18208LL) + 176);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
          {
            WPP_SF_d_IPV4__IPV4_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              *(_QWORD *)(v9[4] + 16),
              v5,
              *(unsigned __int16 *)(v3[5] + 4LL),
              v9[3],
              **(_QWORD **)(v9[4] + 16));
          }
          *(_DWORD *)(v9[1] + 140) = -1071513340;
        }
        else if ( (_DWORD)v12 == 2 )
        {
          *(_DWORD *)(v9[1] + 140) = -1073741790;
        }
        *v19 = (__int64)v9;
        v19 = v9;
      }
    }
    v13 = v16;
    if ( v16 )
    {
      v20 = v3[4];
      v22 = v16;
      v21 = 0LL;
      v14 = *(void (__fastcall **)(__int64 *))(v3[5] + 16LL);
      if ( v14 )
      {
        v14(&v20);
        v13 = v16;
      }
    }
    if ( v18 )
    {
      **(_QWORD **)(v2 + 8) = v18;
      v13 = v16;
      *(_QWORD *)(v2 + 8) = v19;
    }
    if ( v13 )
    {
      **(_QWORD **)(v2 + 8) = v13;
      *(_QWORD *)(v2 + 8) = v17;
    }
    IppDereferenceNlClient(v3);
  }
  else
  {
    v20 = v3[4];
    v22 = v5;
    v21 = 0LL;
    v6 = v3[5];
    v7 = *(void (__fastcall **)(__int64 *))(v6 + 16);
    if ( v7 )
    {
      v7(&v20);
      v6 = v3[5];
    }
    if ( _InterlockedExchangeAdd(
           (volatile signed __int32 *)(*v3 + ((unsigned __int64)*(unsigned __int16 *)(v6 + 4) << 6) + 548),
           0xFFFFFFFE) == 3 )
    {
      if ( KeGetCurrentIrql() )
        IoQueueWorkItem((PIO_WORKITEM)v3[8], IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, v3);
      else
        IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, v3);
    }
  }
}
