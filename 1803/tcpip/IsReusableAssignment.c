/*
 * XREFs of IsReusableAssignment @ 0x1C008D260
 * Callers:
 *     InetAcquirePort @ 0x1C0046908 (InetAcquirePort.c)
 *     SelectPortFromRange @ 0x1C01A6A84 (SelectPortFromRange.c)
 * Callees:
 *     QueryPortEndpointLocalAddress @ 0x1C008B854 (QueryPortEndpointLocalAddress.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     RtlStringCbPrintfW @ 0x1C0142600 (RtlStringCbPrintfW.c)
 *     CheckAddressesForPortReusability @ 0x1C01A4F74 (CheckAddressesForPortReusability.c)
 */

__int64 __fastcall IsReusableAssignment(
        __int64 a1,
        __int64 a2,
        int *a3,
        unsigned int a4,
        int a5,
        struct _KPROCESS *a6,
        struct _KTHREAD *a7,
        unsigned __int16 a8,
        __int64 a9,
        struct _KLOCK_QUEUE_HANDLE *LockHandle)
{
  struct _KLOCK_QUEUE_HANDLE *v11; // rdi
  int v14; // eax
  __int64 result; // rax
  __int64 i; // rbx
  __int64 PortEndpointLocalAddress; // rsi
  __int64 v18; // rdx
  __int64 (__fastcall *v19)(unsigned __int64, __int64); // rax
  void *v20; // rdi
  unsigned __int8 (__fastcall *v21)(unsigned __int64, __int64, _QWORD); // rax
  NTSTATUS v22; // ecx
  GENERIC_MAPPING *GenericMapping; // rax
  BOOLEAN v24; // si
  __int64 v25; // r8
  int AccessStatus; // [rsp+48h] [rbp-B8h]
  NTSTATUS v27; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v28[4]; // [rsp+64h] [rbp-9Ch] BYREF
  _WORD v29[2]; // [rsp+68h] [rbp-98h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned int v31; // [rsp+70h] [rbp-90h]
  ACCESS_MASK v32[2]; // [rsp+78h] [rbp-88h]
  PEPROCESS Process; // [rsp+80h] [rbp-80h]
  PETHREAD Thread; // [rsp+88h] [rbp-78h]
  PKLOCK_QUEUE_HANDLE v35; // [rsp+90h] [rbp-70h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+98h] [rbp-68h] BYREF
  _UNICODE_STRING v37; // [rsp+B8h] [rbp-48h] BYREF
  _UNICODE_STRING v38; // [rsp+C8h] [rbp-38h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+D8h] [rbp-28h] BYREF
  wchar_t pszDest[16]; // [rsp+E8h] [rbp-18h] BYREF

  v11 = LockHandle;
  Process = a6;
  Thread = a7;
  *(_QWORD *)v32 = a9;
  v14 = *a3;
  v31 = a4;
  v35 = LockHandle;
  if ( (v14 & 4) != 0 )
    return 3221225506LL;
  if ( (v14 & 1) == 0 || (a5 & 2) == 0 )
  {
    for ( i = *((_QWORD *)a3 + 1); i; i = *(_QWORD *)(i & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      v27 = -1073741802;
      PortEndpointLocalAddress = QueryPortEndpointLocalAddress(a1, i, v29);
      if ( PortEndpointLocalAddress != -1 )
      {
        KeReleaseInStackQueuedSpinLock(v11);
        v19 = *(__int64 (__fastcall **)(unsigned __int64, __int64))(a1 + 120);
        if ( v19 )
        {
          LOBYTE(v18) = i & 3;
          v20 = (void *)v19(i & 0xFFFFFFFFFFFFFFFCuLL, v18);
        }
        else
        {
          v20 = 0LL;
        }
        v21 = *(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, _QWORD))(a1 + 136);
        if ( !v21 || (LOBYTE(v18) = i & 3, v21(i & 0xFFFFFFFFFFFFFFFCuLL, v18, 0LL)) )
        {
          v22 = v27;
        }
        else
        {
          v22 = (a5 & 0x20) != 0 ? v27 : 0;
          v27 = v22;
        }
        if ( v22 == -1073741802 )
        {
          if ( (a5 & 0x10) != 0 )
            v27 = v20 == 0LL ? 0xC0000022 : 0;
          else
            v27 = CheckAddressesForPortReusability(
                    a5,
                    *a3 & 0x1F,
                    a8,
                    v29[0],
                    *(__int64 *)v32,
                    PortEndpointLocalAddress,
                    (__int64)v20);
        }
        SeCaptureSubjectContextEx(Thread, Process, &SubjectContext);
        SeLockSubjectContext(&SubjectContext);
        if ( v27 == 259 )
        {
          GenericMapping = IoGetFileObjectGenericMapping();
          v24 = SeAccessCheck(v20, &SubjectContext, 1u, 3u, 0, 0LL, GenericMapping, 1, &GrantedAccess, &v27);
        }
        else if ( v27 < 0 )
        {
          v24 = 0;
          GrantedAccess = 0;
        }
        else
        {
          v24 = 1;
          GrantedAccess = 3;
        }
        RtlInitUnicodeString(&DestinationString, L"TCP/IP");
        RtlInitUnicodeString(&v38, L"InternetPort");
        RtlStringCbPrintfW(pszDest, 0x20uLL, L"Port %u", v31);
        RtlInitUnicodeString(&v37, (PCWSTR)pszDest);
        if ( v20 )
        {
          LOBYTE(AccessStatus) = v24;
          SeOpenObjectAuditAlarmForNonObObject(
            &DestinationString,
            0LL,
            &v38,
            &v37,
            v20,
            &SubjectContext,
            3,
            GrantedAccess,
            0LL,
            AccessStatus,
            v28);
        }
        SeUnlockSubjectContext(&SubjectContext);
        SeReleaseSubjectContext(&SubjectContext);
        if ( v20 )
          ObDereferenceSecurityDescriptor(v20, 1LL, v25);
        v11 = v35;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a2, v35);
        while ( *(_DWORD *)(a2 + 8) )
          ;
        result = (unsigned int)v27;
        if ( v27 < 0 )
          return result;
      }
    }
  }
  return 0LL;
}
