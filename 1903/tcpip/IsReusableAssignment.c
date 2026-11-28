/*
 * XREFs of IsReusableAssignment @ 0x1C008F584
 * Callers:
 *     InetAcquirePort @ 0x1C000CFC4 (InetAcquirePort.c)
 *     SelectPortFromRange @ 0x1C00C66F4 (SelectPortFromRange.c)
 * Callees:
 *     QueryPortEndpointLocalAddress @ 0x1C008F90C (QueryPortEndpointLocalAddress.c)
 *     RtlStringCbPrintfW @ 0x1C00C6214 (RtlStringCbPrintfW.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

__int64 __fastcall IsReusableAssignment(
        __int64 a1,
        KSPIN_LOCK *a2,
        int *a3,
        unsigned int a4,
        char a5,
        struct _KPROCESS *a6,
        struct _KTHREAD *a7,
        __int16 a8,
        __int64 a9,
        PKLOCK_QUEUE_HANDLE LockHandle)
{
  struct _KLOCK_QUEUE_HANDLE *v11; // r14
  int v12; // eax
  __int64 result; // rax
  __int64 v14; // rbx
  __int64 PortEndpointLocalAddress; // rsi
  int v16; // ecx
  __int64 v17; // rdx
  void *v18; // r14
  NTSTATUS v19; // eax
  BOOLEAN v20; // di
  GENERIC_MAPPING *GenericMapping; // rax
  PKSPIN_LOCK v22; // rdi
  int AccessStatus; // [rsp+48h] [rbp-B8h]
  NTSTATUS v24; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v25[4]; // [rsp+64h] [rbp-9Ch] BYREF
  _WORD v26[2]; // [rsp+68h] [rbp-98h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned int v28; // [rsp+70h] [rbp-90h]
  __int64 v29; // [rsp+78h] [rbp-88h]
  PEPROCESS Process; // [rsp+80h] [rbp-80h]
  PETHREAD Thread; // [rsp+88h] [rbp-78h]
  PKLOCK_QUEUE_HANDLE v32; // [rsp+90h] [rbp-70h]
  PKSPIN_LOCK SpinLock; // [rsp+98h] [rbp-68h]
  _UNICODE_STRING v34; // [rsp+A0h] [rbp-60h] BYREF
  _UNICODE_STRING v35; // [rsp+B0h] [rbp-50h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+C0h] [rbp-40h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+D0h] [rbp-30h] BYREF
  wchar_t pszDest[16]; // [rsp+F0h] [rbp-10h] BYREF

  v11 = LockHandle;
  Process = a6;
  Thread = a7;
  v12 = *a3;
  v28 = a4;
  SpinLock = a2;
  v29 = a1;
  v32 = LockHandle;
  if ( (v12 & 1) != 0 )
    return 3221225506LL;
  if ( (a5 & 0x10) == 0 )
  {
    v14 = *((_QWORD *)a3 + 1);
    if ( v14 )
    {
      while ( 1 )
      {
        v24 = -1073741802;
        PortEndpointLocalAddress = QueryPortEndpointLocalAddress(a1, v14, v26);
        if ( PortEndpointLocalAddress == -1 )
          goto LABEL_35;
        v16 = *(_DWORD *)((v14 & 0xFFFFFFFFFFFFFFFCuLL) + 8);
        if ( (v16 & 2) != 0 || (a5 & 2) != 0 && (v16 & 1) != 0 )
          goto LABEL_35;
        KeReleaseInStackQueuedSpinLock(v11);
        LOBYTE(v17) = v14 & 3;
        v18 = (void *)(*(__int64 (__fastcall **)(unsigned __int64, __int64))(v29 + 120))(
                        v14 & 0xFFFFFFFFFFFFFFFCuLL,
                        v17);
        if ( v26[0] == a8 && PortEndpointLocalAddress == a9 )
        {
          if ( (*a3 & 2) == 0 || (v19 = 259, (a5 & 8) == 0) )
            v19 = -1073741757;
          v20 = 0;
        }
        else
        {
          v20 = 0;
          if ( !v26[0] )
            goto LABEL_16;
          if ( !a8 )
            goto LABEL_18;
          if ( v26[0] != a8 )
            goto LABEL_22;
          if ( !PortEndpointLocalAddress )
          {
LABEL_16:
            v19 = v18 != 0LL ? 259 : -1073741790;
            goto LABEL_23;
          }
          if ( a9 )
LABEL_22:
            v19 = 0;
          else
LABEL_18:
            v19 = (a5 & 0x20) != 0 ? 0xC0000043 : 0;
        }
LABEL_23:
        v24 = v19;
        memset(&SubjectContext, 0, sizeof(SubjectContext));
        *(_QWORD *)&DestinationString.Length = 0LL;
        DestinationString.Buffer = 0LL;
        *(_QWORD *)&v34.Length = 0LL;
        v34.Buffer = 0LL;
        *(_QWORD *)&v35.Length = 0LL;
        v35.Buffer = 0LL;
        SeCaptureSubjectContextEx(Thread, Process, &SubjectContext);
        SeLockSubjectContext(&SubjectContext);
        if ( v24 == 259 )
        {
          GenericMapping = IoGetFileObjectGenericMapping();
          v20 = SeAccessCheck(v18, &SubjectContext, 1u, 3u, 0, 0LL, GenericMapping, 1, &GrantedAccess, &v24);
        }
        else if ( v24 < 0 )
        {
          GrantedAccess = 0;
        }
        else
        {
          v20 = 1;
          GrantedAccess = 3;
        }
        RtlInitUnicodeString(&DestinationString, L"TCP/IP");
        RtlInitUnicodeString(&v35, L"InternetPort");
        RtlStringCbPrintfW(pszDest, 0x20uLL, L"Port %u", v28);
        RtlInitUnicodeString(&v34, (PCWSTR)pszDest);
        if ( v18 )
        {
          LOBYTE(AccessStatus) = v20;
          SeOpenObjectAuditAlarmForNonObObject(
            &DestinationString,
            0LL,
            &v35,
            &v34,
            v18,
            &SubjectContext,
            3,
            GrantedAccess,
            0LL,
            AccessStatus,
            v25);
        }
        SeUnlockSubjectContext(&SubjectContext);
        SeReleaseSubjectContext(&SubjectContext);
        if ( v18 )
          ObDereferenceSecurityDescriptor(v18, 1LL);
        v11 = v32;
        v22 = SpinLock;
        KeAcquireInStackQueuedSpinLock(SpinLock, v32);
        while ( *((_DWORD *)v22 + 2) )
          ;
        result = (unsigned int)v24;
        if ( v24 < 0 )
          return result;
LABEL_35:
        v14 = *(_QWORD *)(v14 & 0xFFFFFFFFFFFFFFFCuLL);
        if ( !v14 )
          return 0LL;
        a1 = v29;
      }
    }
  }
  return 0LL;
}
