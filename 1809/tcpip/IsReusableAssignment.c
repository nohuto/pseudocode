/*
 * XREFs of IsReusableAssignment @ 0x1C00A8688
 * Callers:
 *     InetAcquirePort @ 0x1C004F6E8 (InetAcquirePort.c)
 *     SelectPortFromRange @ 0x1C00D54D0 (SelectPortFromRange.c)
 * Callees:
 *     QueryPortEndpointLocalAddress @ 0x1C00A8A50 (QueryPortEndpointLocalAddress.c)
 *     RtlStringCbPrintfW @ 0x1C00D32F0 (RtlStringCbPrintfW.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsReusableAssignment(
        __int64 a1,
        KSPIN_LOCK *a2,
        int *a3,
        unsigned int a4,
        unsigned __int8 a5,
        struct _KPROCESS *a6,
        struct _KTHREAD *a7,
        __int16 a8,
        __int64 a9,
        PKLOCK_QUEUE_HANDLE LockHandle)
{
  struct _KLOCK_QUEUE_HANDLE *v11; // rdi
  __int64 v12; // r10
  int v13; // eax
  __int64 v14; // rbx
  __int64 v15; // rsi
  __int64 v16; // rdx
  __int64 (__fastcall *v17)(unsigned __int64, __int64); // rax
  NTSTATUS v18; // ecx
  void *v19; // rdi
  BOOLEAN v20; // si
  __int64 v21; // r8
  PKSPIN_LOCK v22; // rdi
  __int64 result; // rax
  GENERIC_MAPPING *GenericMapping; // rax
  int AccessStatus; // [rsp+48h] [rbp-B8h]
  _BYTE v26[4]; // [rsp+60h] [rbp-A0h] BYREF
  NTSTATUS v27; // [rsp+64h] [rbp-9Ch] BYREF
  _BYTE v28[4]; // [rsp+68h] [rbp-98h] BYREF
  __int16 v29; // [rsp+6Ch] [rbp-94h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v31; // [rsp+74h] [rbp-8Ch]
  PKLOCK_QUEUE_HANDLE v32; // [rsp+78h] [rbp-88h]
  __int64 v33; // [rsp+80h] [rbp-80h]
  PEPROCESS Process; // [rsp+88h] [rbp-78h]
  PETHREAD Thread; // [rsp+90h] [rbp-70h]
  PKSPIN_LOCK SpinLock; // [rsp+98h] [rbp-68h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+A0h] [rbp-60h] BYREF
  _UNICODE_STRING v38; // [rsp+C0h] [rbp-40h] BYREF
  _UNICODE_STRING v39; // [rsp+D0h] [rbp-30h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+E0h] [rbp-20h] BYREF
  wchar_t pszDest[16]; // [rsp+F0h] [rbp-10h] BYREF

  v11 = LockHandle;
  v12 = a1;
  Process = a6;
  Thread = a7;
  v13 = *a3;
  v31 = a4;
  SpinLock = a2;
  v33 = a1;
  v32 = LockHandle;
  if ( (v13 & 4) != 0 )
    return 3221225506LL;
  if ( ((v13 & 1) == 0 || (a5 & 2) == 0) && (a5 & 0x10) == 0 )
  {
    v14 = *((_QWORD *)a3 + 1);
    if ( v14 )
    {
      while ( 1 )
      {
        v27 = -1073741802;
        v15 = QueryPortEndpointLocalAddress(v12, v14, &v29, v26);
        if ( v15 == -1 || v26[0] )
          goto LABEL_24;
        KeReleaseInStackQueuedSpinLock(v11);
        v17 = *(__int64 (__fastcall **)(unsigned __int64, __int64))(v33 + 120);
        v18 = 0;
        if ( v17 )
        {
          LOBYTE(v16) = v14 & 3;
          v19 = (void *)v17(v14 & 0xFFFFFFFFFFFFFFFCuLL, v16);
          v18 = 0;
        }
        else
        {
          v19 = 0LL;
        }
        if ( v29 == a8 && v15 == a9 )
        {
          v18 = (a5 & *(_BYTE *)a3 & 8) != 0 ? 259 : -1073741757;
        }
        else
        {
          if ( !v29 )
            goto LABEL_35;
          if ( !a8 )
            goto LABEL_36;
          if ( v29 == a8 )
          {
            if ( !v15 )
            {
LABEL_35:
              v18 = v19 != 0LL ? 259 : -1073741790;
              goto LABEL_13;
            }
            if ( !a9 )
LABEL_36:
              v18 = (a5 & 0x20) != 0 ? 0xC0000043 : 0;
          }
        }
LABEL_13:
        v27 = v18;
        SeCaptureSubjectContextEx(Thread, Process, &SubjectContext);
        SeLockSubjectContext(&SubjectContext);
        if ( v27 == 259 )
        {
          GenericMapping = IoGetFileObjectGenericMapping();
          v20 = SeAccessCheck(v19, &SubjectContext, 1u, 3u, 0, 0LL, GenericMapping, 1, &GrantedAccess, &v27);
        }
        else if ( v27 < 0 )
        {
          v20 = 0;
          GrantedAccess = 0;
        }
        else
        {
          v20 = 1;
          GrantedAccess = 3;
        }
        RtlInitUnicodeString(&DestinationString, L"TCP/IP");
        RtlInitUnicodeString(&v39, L"InternetPort");
        RtlStringCbPrintfW(pszDest, 0x20uLL, L"Port %u", v31);
        RtlInitUnicodeString(&v38, (PCWSTR)pszDest);
        if ( v19 )
        {
          LOBYTE(AccessStatus) = v20;
          SeOpenObjectAuditAlarmForNonObObject(
            &DestinationString,
            0LL,
            &v39,
            &v38,
            v19,
            &SubjectContext,
            3,
            GrantedAccess,
            0LL,
            AccessStatus,
            v28);
        }
        SeUnlockSubjectContext(&SubjectContext);
        SeReleaseSubjectContext(&SubjectContext);
        if ( v19 )
          ObDereferenceSecurityDescriptor(v19, 1LL, v21);
        v22 = SpinLock;
        KeAcquireInStackQueuedSpinLock(SpinLock, v32);
        while ( *((_DWORD *)v22 + 2) )
          ;
        result = (unsigned int)v27;
        if ( v27 < 0 )
          return result;
        v11 = v32;
LABEL_24:
        v14 = *(_QWORD *)(v14 & 0xFFFFFFFFFFFFFFFCuLL);
        if ( !v14 )
          return 0LL;
        v12 = v33;
      }
    }
  }
  return 0LL;
}
