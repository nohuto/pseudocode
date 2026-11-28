/*
 * XREFs of TxfKtmNotification @ 0x1C0016B60
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     TxfHardErrorFcn @ 0x1C0050B88 (TxfHardErrorFcn.c)
 *     WPP_SF_sq_guid_q_guid_ @ 0x1C0052984 (WPP_SF_sq_guid_q_guid_.c)
 *     TxfKtmNotificationExceptionFilter @ 0x1C005817C (TxfKtmNotificationExceptionFilter.c)
 *     TxfWaitForEnlistmentCompletion @ 0x1C005858C (TxfWaitForEnlistmentCompletion.c)
 *     WPP_SF_sDs_guid_q_guid_D @ 0x1C0058880 (WPP_SF_sDs_guid_q_guid_D.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C0110C98 (TxfTransMgrSearchAddTrans.c)
 *     TxfTransMgrPrepareCommit @ 0x1C0112694 (TxfTransMgrPrepareCommit.c)
 *     TxfDereferenceTransaction @ 0x1C0118874 (TxfDereferenceTransaction.c)
 *     TxfAuditTransactionState @ 0x1C022C6D0 (TxfAuditTransactionState.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C0238F7C (TxfTransMgrRebuildIsolation.c)
 *     TxfTransMgrAbort @ 0x1C024E890 (TxfTransMgrAbort.c)
 */

__int64 __fastcall TxfKtmNotification(
        PKENLISTMENT EnlistmentObject,
        PVOID RMContext,
        PVOID TransactionContext,
        ULONG TransactionNotification,
        PLARGE_INTEGER TmVirtualClock,
        ULONG ArgumentLength,
        GUID *Argument)
{
  __int64 v10; // rcx
  unsigned __int32 OnlyEnlistment; // ebx
  char *v12; // rdi
  PLARGE_INTEGER v13; // rbx
  LONGLONG v14; // rcx
  int v15; // eax
  bool v16; // zf
  NTSTATUS v17; // eax
  void *v18; // rcx
  char v19; // r12
  int v20; // r9d
  __int64 v21; // rcx
  __int64 v22; // rax
  GUID *v23; // r14
  NTSTATUS v24; // eax
  char *v25; // rdi
  __int64 v26; // r9
  __int64 v27; // r8
  HANDLE *p_EnlistmentHandle; // rcx
  HANDLE v29; // rcx
  NTSTATUS v30; // eax
  char v31; // bl
  __int64 v32; // r8
  int v33; // eax
  int v34; // esi
  int v35; // eax
  __int64 v36; // rcx
  __int64 v37; // rcx
  const char *v38; // rax
  __int64 v40; // [rsp+50h] [rbp-88h] BYREF
  char *v41; // [rsp+58h] [rbp-80h] BYREF
  HANDLE EnlistmentHandle; // [rsp+60h] [rbp-78h] BYREF
  _UNICODE_STRING GuidString; // [rsp+68h] [rbp-70h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-60h] BYREF
  PVOID Key; // [rsp+F0h] [rbp+18h] BYREF

  Key = TransactionContext;
  WORD2(v40) = 0;
  *(_QWORD *)&GuidString.Length = 0LL;
  GuidString.Buffer = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  BYTE6(v40) = 0;
  EnlistmentHandle = 0LL;
  if ( (*((_DWORD *)RMContext + 34) & 0x8000) == 0 )
  {
    if ( TransactionNotification != 256 )
    {
      if ( TransactionNotification != 0x2000 )
      {
        OnlyEnlistment = TmReferenceEnlistmentKey(EnlistmentObject, &Key);
        LODWORD(v40) = OnlyEnlistment;
        v12 = (char *)Key;
        if ( Key )
        {
          v41 = (char *)Key;
          if ( (*((_DWORD *)Key + 4) & 0x20000) != 0 )
          {
            v31 = 1;
            LOBYTE(Argument) = 1;
            HIBYTE(v40) = 0;
            ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)Key + 3) + 80LL), 1u);
            if ( (*((_DWORD *)v12 + 4) & 0x20000) != 0 )
            {
              TxfWaitForEnlistmentCompletion(
                0,
                (_DWORD)v12,
                (unsigned int)&Argument,
                *((_DWORD *)v12 + 52) + 144,
                (__int64)&v40 + 7);
              v31 = (char)Argument;
            }
            if ( v31 )
              ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v12 + 3) + 80LL));
          }
          LODWORD(v40) = 0;
          v13 = TmVirtualClock;
          if ( TmVirtualClock )
          {
            KeWaitForSingleObject(*((PVOID *)RMContext + 68), Executive, 0, 0, 0LL);
            v14 = *((_QWORD *)RMContext + 67);
            if ( v13->QuadPart <= v14 )
              v13->QuadPart = v14;
            else
              *((LARGE_INTEGER *)RMContext + 67) = *v13;
            KeReleaseMutex(*((PRKMUTEX *)RMContext + 68), 0);
          }
          switch ( TransactionNotification )
          {
            case 2u:
              v15 = TxfTransMgrPrepareCommit(v12, 0LL, (char *)&v40 + 6);
              OnlyEnlistment = v15;
              LODWORD(v40) = v15;
              v16 = v15 == 0;
              if ( v15 >= 0 )
              {
                if ( BYTE6(v40) )
                {
                  OnlyEnlistment = TmReadOnlyEnlistment(EnlistmentObject, 0LL);
                  LODWORD(v40) = OnlyEnlistment;
                  BYTE4(v40) = 1;
                  goto LABEL_17;
                }
                v16 = v15 == 0;
              }
              if ( v16 )
              {
                v17 = TmPrepareComplete(EnlistmentObject, 0LL);
LABEL_16:
                OnlyEnlistment = v17;
                LODWORD(v40) = v17;
                goto LABEL_17;
              }
              if ( v15 >= 0 )
              {
LABEL_17:
                TmDereferenceEnlistmentKey(EnlistmentObject, (PBOOLEAN)&v40 + 5);
                Key = 0LL;
                if ( BYTE4(v40) )
                {
                  v18 = (void *)_InterlockedExchange64((volatile __int64 *)v12 + 31, 0LL);
                  if ( v18 )
                    ZwClose(v18);
                  OnlyEnlistment = v40;
                }
                goto LABEL_124;
              }
              OnlyEnlistment = -1072103421;
              if ( NtfsStatusDebugFlags )
              {
                v32 = 3217980LL;
                break;
              }
LABEL_123:
              LODWORD(v40) = OnlyEnlistment;
              v12 = v41;
              goto LABEL_17;
            case 4u:
              goto LABEL_22;
            case 8u:
              ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)v12 + 3) + 80LL), 1u);
              *((_DWORD *)v12 + 109) |= 1u;
              if ( *((char **)v12 + 52) == v12 + 416 )
              {
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
                {
                  WPP_SF_sq_guid_q_guid_(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    13,
                    (unsigned int)&WPP_55f4b4991a9f3c6591fcec4ac8f90551_Traceguids,
                    (unsigned int)"TxfKtmNotification",
                    (char)RMContext,
                    (__int64)RMContext + 672,
                    (char)v12,
                    (__int64)(v12 + 256));
                }
                ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v12 + 3) + 80LL));
                v34 = TxfTransMgrAbort(0LL, v12);
                LODWORD(v40) = v34;
                ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)v12 + 3) + 80LL), 1u);
                OnlyEnlistment = 259;
              }
              else
              {
                OnlyEnlistment = 259;
                v34 = 259;
                LODWORD(v40) = 259;
              }
              v35 = *((_DWORD *)v12 + 4);
              if ( (v35 & 0x80000) != 0 && *((int *)v12 + 108) >= 0 )
                *((_DWORD *)v12 + 108) = v34;
              if ( v34 >= 0 )
              {
                ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v12 + 3) + 80LL));
                OnlyEnlistment = TmRollbackComplete(EnlistmentObject, 0LL);
                LODWORD(v40) = OnlyEnlistment;
                BYTE4(v40) = 1;
                if ( (*((_DWORD *)v12 + 4) & 0x40000) != 0 )
                  TxfAuditTransactionState(v36, v12, 8LL);
                goto LABEL_17;
              }
              v37 = *((_QWORD *)v12 + 3);
              if ( (v35 & 0x80000) != 0 )
              {
                ExReleaseResourceLite((PERESOURCE)(v37 + 80));
                v17 = TmRollbackComplete(EnlistmentObject, 0LL);
                goto LABEL_16;
              }
              ExReleaseResourceLite((PERESOURCE)(v37 + 80));
              if ( !NtfsStatusDebugFlags )
                goto LABEL_123;
              v32 = 3217945LL;
              break;
            case 0x200u:
LABEL_22:
              v19 = v12[16] & 1;
              v20 = TxfTransMgrPrepareCommit(v12, 1LL, (char *)&v40 + 6);
              LODWORD(v40) = v20;
              if ( v20 >= 0 )
              {
                LODWORD(v40) = TmCommitComplete(EnlistmentObject, 0LL);
                BYTE4(v40) = 1;
                v22 = *((_QWORD *)v12 + 26);
                if ( v19 )
                  _InterlockedIncrement64((volatile signed __int64 *)(v22 + 272));
                else
                  _InterlockedIncrement64((volatile signed __int64 *)(v22 + 264));
                v16 = (*((_DWORD *)v12 + 4) & 0x40000) == 0;
                v12 = v41;
                if ( !v16 )
                  TxfAuditTransactionState(v21, v41, 4LL);
                OnlyEnlistment = v40;
                goto LABEL_17;
              }
              if ( (*((_DWORD *)RMContext + 34) & 0x8000) == 0 && (*((_DWORD *)v12 + 4) & 0x80000) == 0 )
              {
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
                {
                  v38 = " **PREPARED** ";
                  if ( !v19 )
                    v38 = " ";
                  WPP_SF_sDs_guid_q_guid_D(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    (_DWORD)RMContext + 672,
                    (_DWORD)v12 + 256,
                    v20,
                    TransactionNotification,
                    (__int64)v38,
                    (__int64)(v12 + 256),
                    (char)RMContext,
                    (__int64)RMContext + 672,
                    v20,
                    v40);
                }
                if ( TransactionNotification == 512 )
                {
                  TmRollbackEnlistment(EnlistmentObject, 0LL);
                  OnlyEnlistment = 0;
                  LODWORD(v40) = 0;
                  goto LABEL_17;
                }
                ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)v12 + 3) + 80LL), 1u);
                *((_DWORD *)v12 + 109) |= 1u;
                if ( *((char **)v12 + 52) == v12 + 416 )
                {
                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
                  {
                    WPP_SF_sq_guid_q_guid_(
                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                      12,
                      (unsigned int)&WPP_55f4b4991a9f3c6591fcec4ac8f90551_Traceguids,
                      (unsigned int)"TxfKtmNotification",
                      (char)RMContext,
                      (__int64)RMContext + 672,
                      (char)v12,
                      (__int64)(v12 + 256));
                  }
                  ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v12 + 3) + 80LL));
                  TxfTransMgrAbort(0LL, v12);
                }
                else
                {
                  ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v12 + 3) + 80LL));
                }
                OnlyEnlistment = -1072103421;
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_123;
                v32 = 3217845LL;
                break;
              }
              OnlyEnlistment = 259;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_123;
              v32 = 3217766LL;
              break;
            case 0x4000u:
              v33 = TxfTransMgrRebuildIsolation(v10, v12);
              OnlyEnlistment = v33;
              LODWORD(v40) = v33;
              if ( v33 >= 0 )
                goto LABEL_17;
              TxfHardErrorFcn(0LL, RMContext, (unsigned int)v33, 3218005LL);
              OnlyEnlistment = 259;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_123;
              v32 = 3218006LL;
              break;
            default:
              OnlyEnlistment = -1073741811;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_123;
              v32 = 3218014LL;
              break;
          }
          NtfsStatusTraceAndDebugInternal(0LL, OnlyEnlistment, v32);
          goto LABEL_123;
        }
        if ( TransactionNotification == 2 )
        {
          v30 = TmPrepareComplete(EnlistmentObject, 0LL);
          goto LABEL_65;
        }
        if ( TransactionNotification != 4 )
        {
          if ( TransactionNotification == 8 )
          {
            v30 = TmRollbackComplete(EnlistmentObject, 0LL);
LABEL_65:
            OnlyEnlistment = v30;
            LODWORD(v40) = v30;
LABEL_66:
            TmDereferenceEnlistmentKey(EnlistmentObject, 0LL);
            goto LABEL_124;
          }
          if ( TransactionNotification != 512 )
          {
            if ( TransactionNotification != 0x4000 )
            {
              OnlyEnlistment = -1073741811;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 3217618LL);
              LODWORD(v40) = -1073741811;
            }
            goto LABEL_66;
          }
        }
        v30 = TmCommitComplete(EnlistmentObject, 0LL);
        goto LABEL_65;
      }
      _InterlockedOr((volatile signed __int32 *)RMContext + 34, 0x100u);
      KeSetEvent((PRKEVENT)(*((_QWORD *)RMContext + 3) + 448LL), 0, 0);
      goto LABEL_53;
    }
    v23 = Argument;
    v24 = TxfTransMgrSearchAddTrans(RMContext, &Argument[1], 0LL, 1LL, 0LL, &v41);
    OnlyEnlistment = v24;
    LODWORD(v40) = v24;
    if ( v24 == -1072103327 )
    {
      v25 = 0LL;
      v41 = 0LL;
    }
    else
    {
      if ( v24 < 0 )
      {
        v26 = 3217461LL;
        goto LABEL_34;
      }
      v25 = v41;
      ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)v41 + 3) + 80LL), 1u);
      ++*((_DWORD *)v25 + 1);
      BYTE5(v40) = 1;
      ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v25 + 3) + 80LL));
    }
    v24 = RtlStringFromGUID(v23, &GuidString);
    OnlyEnlistment = v24;
    LODWORD(v40) = v24;
    if ( v24 < 0 )
    {
      v26 = 3217482LL;
      goto LABEL_34;
    }
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 576;
    ObjectAttributes.ObjectName = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    p_EnlistmentHandle = (HANDLE *)(v25 + 248);
    if ( !v25 )
      p_EnlistmentHandle = &EnlistmentHandle;
    v24 = ZwOpenEnlistment(p_EnlistmentHandle, 0xF001Fu, *((HANDLE *)RMContext + 82), v23, &ObjectAttributes);
    OnlyEnlistment = v24;
    LODWORD(v40) = v24;
    if ( v24 < 0 )
    {
      v26 = 3217504LL;
      goto LABEL_34;
    }
    if ( !v25 )
    {
      v29 = EnlistmentHandle;
      goto LABEL_48;
    }
    v24 = ObReferenceObjectByHandle(
            *((HANDLE *)v25 + 31),
            0,
            (POBJECT_TYPE)TmEnlistmentObjectType,
            0,
            (PVOID *)v25 + 30,
            0LL);
    OnlyEnlistment = v24;
    LODWORD(v40) = v24;
    if ( v24 >= 0 )
    {
      v29 = (HANDLE)*((_QWORD *)v25 + 31);
LABEL_48:
      OnlyEnlistment = ZwRecoverEnlistment(v29, v25);
      LODWORD(v40) = OnlyEnlistment;
      if ( (OnlyEnlistment & 0x80000000) == 0 )
      {
LABEL_53:
        OnlyEnlistment = 0;
        LODWORD(v40) = 0;
        goto LABEL_124;
      }
      if ( v25 && *((_QWORD *)v25 + 30) )
        TxfDereferenceTransaction(&v41, 0LL);
      v26 = 3217558LL;
      v27 = OnlyEnlistment;
LABEL_36:
      TxfHardErrorFcn(0LL, RMContext, v27, v26);
LABEL_124:
      if ( BYTE5(v40) )
        TxfDereferenceTransaction(&v41, 0LL);
      if ( EnlistmentHandle )
        ZwClose(EnlistmentHandle);
      return OnlyEnlistment;
    }
    v26 = 3217525LL;
LABEL_34:
    v27 = (unsigned int)v24;
    goto LABEL_36;
  }
  OnlyEnlistment = 259;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 259LL, 3217409LL);
  LODWORD(v40) = 259;
  return OnlyEnlistment;
}
