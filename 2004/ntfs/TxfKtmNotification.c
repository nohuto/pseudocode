/*
 * XREFs of TxfKtmNotification @ 0x1C002B230
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfHardErrorFcn @ 0x1C0055758 (TxfHardErrorFcn.c)
 *     WPP_SF_sq_guid_q_guid_ @ 0x1C005756C (WPP_SF_sq_guid_q_guid_.c)
 *     TxfKtmNotificationExceptionFilter @ 0x1C005CF60 (TxfKtmNotificationExceptionFilter.c)
 *     TxfWaitForEnlistmentCompletion @ 0x1C005D370 (TxfWaitForEnlistmentCompletion.c)
 *     WPP_SF_sDs_guid_q_guid_D @ 0x1C005D650 (WPP_SF_sDs_guid_q_guid_D.c)
 *     TxfTransMgrPrepareCommit @ 0x1C016D0BC (TxfTransMgrPrepareCommit.c)
 *     TxfDereferenceTransaction @ 0x1C01801A0 (TxfDereferenceTransaction.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C01803A0 (TxfTransMgrSearchAddTrans.c)
 *     TxfAuditTransactionState @ 0x1C0256E44 (TxfAuditTransactionState.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C026365C (TxfTransMgrRebuildIsolation.c)
 *     TxfTransMgrAbort @ 0x1C0279064 (TxfTransMgrAbort.c)
 */

__int64 __fastcall TxfKtmNotification(
        PKENLISTMENT EnlistmentObject,
        PVOID RMContext,
        _QWORD *TransactionContext,
        ULONG TransactionNotification,
        PLARGE_INTEGER TmVirtualClock,
        ULONG ArgumentLength,
        GUID *Argument)
{
  unsigned int OnlyEnlistment; // ebx
  _QWORD *v11; // rcx
  PLARGE_INTEGER v12; // rbx
  LONGLONG v13; // rcx
  int v14; // eax
  bool v15; // zf
  NTSTATUS v16; // eax
  void *v17; // rcx
  char v18; // r15
  int v19; // r9d
  __int64 v20; // rcx
  volatile signed __int64 *v21; // rcx
  GUID *v22; // rsi
  NTSTATUS v23; // eax
  __int64 v24; // r9
  __int64 v25; // r8
  HANDLE *p_EnlistmentHandle; // rcx
  PVOID v27; // rcx
  HANDLE v28; // rax
  NTSTATUS v29; // eax
  char v30; // bl
  __int64 v31; // r8
  int v32; // eax
  _QWORD *v33; // rcx
  int v34; // edi
  __int64 v35; // rcx
  __int64 v36; // rcx
  _QWORD *v37; // r8
  const char *v38; // rax
  _QWORD *v39; // rcx
  __int64 v41; // [rsp+50h] [rbp-88h] BYREF
  PVOID EnlistmentKey; // [rsp+58h] [rbp-80h] BYREF
  char v43; // [rsp+60h] [rbp-78h] BYREF
  char v44[7]; // [rsp+61h] [rbp-77h] BYREF
  HANDLE EnlistmentHandle; // [rsp+68h] [rbp-70h] BYREF
  _UNICODE_STRING GuidString; // [rsp+70h] [rbp-68h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-58h] BYREF
  _QWORD *v48; // [rsp+F0h] [rbp+18h] BYREF

  v48 = TransactionContext;
  EnlistmentKey = 0LL;
  WORD2(v41) = 0;
  *(_QWORD *)&GuidString.Length = 0LL;
  GuidString.Buffer = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  v43 = 0;
  EnlistmentHandle = 0LL;
  if ( (*((_DWORD *)RMContext + 34) & 0x8000) != 0 )
  {
    OnlyEnlistment = 259;
    LODWORD(v41) = 259;
    return OnlyEnlistment;
  }
  if ( TransactionNotification != 256 )
  {
    if ( TransactionNotification != 0x2000 )
    {
      OnlyEnlistment = TmReferenceEnlistmentKey(EnlistmentObject, (PVOID *)&v48);
      LODWORD(v41) = OnlyEnlistment;
      v11 = v48;
      if ( v48 )
      {
        EnlistmentKey = v48;
        if ( (v48[2] & 0x20000) != 0 )
        {
          v30 = 1;
          LOBYTE(Argument) = 1;
          v44[0] = 0;
          ExAcquireResourceExclusiveLite((PERESOURCE)(v48[3] + 80LL), 1u);
          v11 = EnlistmentKey;
          if ( (*((_DWORD *)EnlistmentKey + 4) & 0x20000) != 0 )
          {
            TxfWaitForEnlistmentCompletion(
              0,
              (_DWORD)EnlistmentKey,
              (unsigned int)&Argument,
              *((_DWORD *)EnlistmentKey + 52) + 144,
              (__int64)v44);
            v11 = EnlistmentKey;
            v30 = (char)Argument;
          }
          if ( v30 )
          {
            ExReleaseResourceLite((PERESOURCE)(v11[3] + 80LL));
            v11 = EnlistmentKey;
          }
        }
        LODWORD(v41) = 0;
        v12 = TmVirtualClock;
        if ( TmVirtualClock )
        {
          KeWaitForSingleObject(*((PVOID *)RMContext + 68), Executive, 0, 0, 0LL);
          v13 = *((_QWORD *)RMContext + 67);
          if ( v12->QuadPart <= v13 )
            v12->QuadPart = v13;
          else
            *((LARGE_INTEGER *)RMContext + 67) = *v12;
          KeReleaseMutex(*((PRKMUTEX *)RMContext + 68), 0);
          v11 = EnlistmentKey;
        }
        switch ( TransactionNotification )
        {
          case 2u:
            v14 = TxfTransMgrPrepareCommit(v11, 0LL, &v43);
            OnlyEnlistment = v14;
            LODWORD(v41) = v14;
            v15 = v14 == 0;
            if ( v14 >= 0 )
            {
              if ( v43 )
              {
                OnlyEnlistment = TmReadOnlyEnlistment(EnlistmentObject, 0LL);
                LODWORD(v41) = OnlyEnlistment;
                BYTE4(v41) = 1;
                goto LABEL_17;
              }
              v15 = v14 == 0;
            }
            if ( v15 )
            {
              v16 = TmPrepareComplete(EnlistmentObject, 0LL);
LABEL_16:
              OnlyEnlistment = v16;
              LODWORD(v41) = v16;
              goto LABEL_17;
            }
            if ( v14 >= 0 )
            {
LABEL_17:
              TmDereferenceEnlistmentKey(EnlistmentObject, (PBOOLEAN)&v41 + 5);
              v48 = 0LL;
              if ( BYTE4(v41) )
              {
                v17 = (void *)_InterlockedExchange64((volatile __int64 *)EnlistmentKey + 31, 0LL);
                if ( v17 )
                  ZwClose(v17);
                OnlyEnlistment = v41;
              }
              goto LABEL_122;
            }
            OnlyEnlistment = -1072103421;
            if ( NtfsStatusDebugFlags )
            {
              v31 = 3217992LL;
              goto LABEL_120;
            }
            goto LABEL_121;
          case 4u:
            goto LABEL_22;
          case 8u:
            ExAcquireResourceExclusiveLite((PERESOURCE)(v11[3] + 80LL), 1u);
            *((_DWORD *)EnlistmentKey + 109) |= 1u;
            v33 = EnlistmentKey;
            if ( *((PVOID *)EnlistmentKey + 52) == (char *)EnlistmentKey + 416 )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
              {
                WPP_SF_sq_guid_q_guid_(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  13,
                  (unsigned int)&WPP_ad8fed221e833322809e4bee1d05c04a_Traceguids,
                  (unsigned int)"TxfKtmNotification",
                  (char)RMContext,
                  (__int64)RMContext + 672,
                  (char)EnlistmentKey,
                  (__int64)EnlistmentKey + 256);
                v33 = EnlistmentKey;
              }
              ExReleaseResourceLite((PERESOURCE)(v33[3] + 80LL));
              v34 = TxfTransMgrAbort(0LL, EnlistmentKey);
              LODWORD(v41) = v34;
              ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL), 1u);
              OnlyEnlistment = 259;
              v33 = EnlistmentKey;
            }
            else
            {
              OnlyEnlistment = 259;
              v34 = 259;
              LODWORD(v41) = 259;
            }
            if ( (v33[2] & 0x80000) != 0 && *((int *)v33 + 108) >= 0 )
            {
              *((_DWORD *)v33 + 108) = v34;
              v33 = EnlistmentKey;
            }
            if ( v34 >= 0 )
            {
              ExReleaseResourceLite((PERESOURCE)(v33[3] + 80LL));
              OnlyEnlistment = TmRollbackComplete(EnlistmentObject, 0LL);
              LODWORD(v41) = OnlyEnlistment;
              BYTE4(v41) = 1;
              if ( (*((_DWORD *)EnlistmentKey + 4) & 0x40000) != 0 )
                TxfAuditTransactionState(v35, EnlistmentKey, 8LL);
              goto LABEL_17;
            }
            v15 = (v33[2] & 0x80000) == 0;
            v36 = v33[3];
            if ( !v15 )
            {
              ExReleaseResourceLite((PERESOURCE)(v36 + 80));
              v16 = TmRollbackComplete(EnlistmentObject, 0LL);
              goto LABEL_16;
            }
            ExReleaseResourceLite((PERESOURCE)(v36 + 80));
            goto LABEL_121;
          case 0x200u:
LABEL_22:
            v18 = v11[2] & 1;
            v19 = TxfTransMgrPrepareCommit(v11, 1LL, &v43);
            LODWORD(v41) = v19;
            if ( v19 >= 0 )
            {
              LODWORD(v41) = TmCommitComplete(EnlistmentObject, 0LL);
              BYTE4(v41) = 1;
              v20 = *((_QWORD *)EnlistmentKey + 26);
              if ( v18 )
                v21 = (volatile signed __int64 *)(v20 + 272);
              else
                v21 = (volatile signed __int64 *)(v20 + 264);
              _InterlockedIncrement64(v21);
              if ( (*((_DWORD *)EnlistmentKey + 4) & 0x40000) != 0 )
                TxfAuditTransactionState(v21, EnlistmentKey, 4LL);
              OnlyEnlistment = v41;
              goto LABEL_17;
            }
            if ( (*((_DWORD *)RMContext + 34) & 0x8000) == 0 )
            {
              v37 = EnlistmentKey;
              if ( (*((_DWORD *)EnlistmentKey + 4) & 0x80000) == 0 )
              {
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
                {
                  v38 = " **PREPARED** ";
                  if ( !v18 )
                    v38 = " ";
                  WPP_SF_sDs_guid_q_guid_D(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    (_DWORD)RMContext + 672,
                    (_DWORD)EnlistmentKey + 256,
                    v19,
                    TransactionNotification,
                    (__int64)v38,
                    (__int64)EnlistmentKey + 256,
                    (char)RMContext,
                    (__int64)RMContext + 672,
                    v19,
                    v41);
                  v37 = EnlistmentKey;
                }
                if ( TransactionNotification != 512 )
                {
                  ExAcquireResourceExclusiveLite((PERESOURCE)(v37[3] + 80LL), 1u);
                  *((_DWORD *)EnlistmentKey + 109) |= 1u;
                  v39 = EnlistmentKey;
                  if ( *((PVOID *)EnlistmentKey + 52) == (char *)EnlistmentKey + 416 )
                  {
                    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
                    {
                      WPP_SF_sq_guid_q_guid_(
                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                        12,
                        (unsigned int)&WPP_ad8fed221e833322809e4bee1d05c04a_Traceguids,
                        (unsigned int)"TxfKtmNotification",
                        (char)RMContext,
                        (__int64)RMContext + 672,
                        (char)EnlistmentKey,
                        (__int64)EnlistmentKey + 256);
                      v39 = EnlistmentKey;
                    }
                    ExReleaseResourceLite((PERESOURCE)(v39[3] + 80LL));
                    TxfTransMgrAbort(0LL, EnlistmentKey);
                  }
                  else
                  {
                    ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL));
                  }
                  OnlyEnlistment = -1072103421;
                  if ( !NtfsStatusDebugFlags )
                    goto LABEL_121;
                  v31 = 3217857LL;
                  goto LABEL_120;
                }
                LODWORD(v41) = TmRollbackEnlistment(EnlistmentObject, 0LL);
                OnlyEnlistment = 0;
                goto LABEL_121;
              }
            }
            break;
          case 0x4000u:
            v32 = TxfTransMgrRebuildIsolation(v11, v11);
            OnlyEnlistment = v32;
            LODWORD(v41) = v32;
            if ( v32 >= 0 )
              goto LABEL_17;
            TxfHardErrorFcn(0LL, RMContext, (unsigned int)v32, 3218017LL);
            break;
          default:
            OnlyEnlistment = -1073741811;
            if ( NtfsStatusDebugFlags )
            {
              v31 = 3218026LL;
LABEL_120:
              NtfsStatusTraceAndDebugInternal(0LL, OnlyEnlistment, v31);
            }
LABEL_121:
            LODWORD(v41) = OnlyEnlistment;
            goto LABEL_17;
        }
        OnlyEnlistment = 259;
        goto LABEL_121;
      }
      if ( TransactionNotification == 2 )
      {
        v29 = TmPrepareComplete(EnlistmentObject, 0LL);
        goto LABEL_66;
      }
      if ( TransactionNotification != 4 )
      {
        if ( TransactionNotification == 8 )
        {
          v29 = TmRollbackComplete(EnlistmentObject, 0LL);
LABEL_66:
          OnlyEnlistment = v29;
          LODWORD(v41) = v29;
LABEL_67:
          TmDereferenceEnlistmentKey(EnlistmentObject, 0LL);
          goto LABEL_122;
        }
        if ( TransactionNotification != 512 )
        {
          if ( TransactionNotification != 0x4000 )
          {
            OnlyEnlistment = -1073741811;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 3217630LL);
            LODWORD(v41) = -1073741811;
          }
          goto LABEL_67;
        }
      }
      v29 = TmCommitComplete(EnlistmentObject, 0LL);
      goto LABEL_66;
    }
    _InterlockedOr((volatile signed __int32 *)RMContext + 34, 0x100u);
    KeSetEvent((PRKEVENT)(*((_QWORD *)RMContext + 3) + 448LL), 0, 0);
    goto LABEL_54;
  }
  v22 = Argument;
  v23 = TxfTransMgrSearchAddTrans(RMContext, &Argument[1], 0LL, 1LL, 0LL, &EnlistmentKey);
  OnlyEnlistment = v23;
  LODWORD(v41) = v23;
  if ( v23 == -1072103327 )
  {
    EnlistmentKey = 0LL;
  }
  else
  {
    if ( v23 < 0 )
    {
      v24 = 3217473LL;
LABEL_34:
      v25 = (unsigned int)v23;
      goto LABEL_36;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL), 1u);
    ++*((_DWORD *)EnlistmentKey + 1);
    BYTE5(v41) = 1;
    ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL));
  }
  v23 = RtlStringFromGUID(v22, &GuidString);
  OnlyEnlistment = v23;
  LODWORD(v41) = v23;
  if ( v23 < 0 )
  {
    v24 = 3217494LL;
    goto LABEL_34;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 576;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  p_EnlistmentHandle = (HANDLE *)((char *)EnlistmentKey + 248);
  if ( !EnlistmentKey )
    p_EnlistmentHandle = &EnlistmentHandle;
  v23 = ZwOpenEnlistment(p_EnlistmentHandle, 0xF001Fu, *((HANDLE *)RMContext + 82), v22, &ObjectAttributes);
  OnlyEnlistment = v23;
  LODWORD(v41) = v23;
  if ( v23 < 0 )
  {
    v24 = 3217516LL;
    goto LABEL_34;
  }
  v27 = EnlistmentKey;
  if ( !EnlistmentKey )
    goto LABEL_48;
  v23 = ObReferenceObjectByHandle(
          *((HANDLE *)EnlistmentKey + 31),
          0,
          (POBJECT_TYPE)TmEnlistmentObjectType,
          0,
          (PVOID *)EnlistmentKey + 30,
          0LL);
  OnlyEnlistment = v23;
  LODWORD(v41) = v23;
  if ( v23 < 0 )
  {
    v24 = 3217537LL;
    goto LABEL_34;
  }
  v27 = EnlistmentKey;
  if ( !EnlistmentKey )
  {
LABEL_48:
    v28 = EnlistmentHandle;
    goto LABEL_49;
  }
  v28 = (HANDLE)*((_QWORD *)EnlistmentKey + 31);
LABEL_49:
  OnlyEnlistment = ZwRecoverEnlistment(v28, v27);
  LODWORD(v41) = OnlyEnlistment;
  if ( (OnlyEnlistment & 0x80000000) == 0 )
  {
LABEL_54:
    OnlyEnlistment = 0;
    LODWORD(v41) = 0;
    goto LABEL_122;
  }
  if ( EnlistmentKey && *((_QWORD *)EnlistmentKey + 30) )
    TxfDereferenceTransaction(&EnlistmentKey, 0LL);
  v24 = 3217570LL;
  v25 = OnlyEnlistment;
LABEL_36:
  TxfHardErrorFcn(0LL, RMContext, v25, v24);
LABEL_122:
  if ( BYTE5(v41) )
    TxfDereferenceTransaction(&EnlistmentKey, 0LL);
  if ( EnlistmentHandle )
    ZwClose(EnlistmentHandle);
  return OnlyEnlistment;
}
