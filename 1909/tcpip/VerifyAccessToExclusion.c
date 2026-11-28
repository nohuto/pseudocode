/*
 * XREFs of VerifyAccessToExclusion @ 0x1C00C9220
 * Callers:
 *     VerifyAccessToPortReservationUnderLock @ 0x1C00C91E8 (VerifyAccessToPortReservationUnderLock.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x1C00C88C4 (RtlStringCbPrintfW.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

__int64 __fastcall VerifyAccessToExclusion(__int64 a1, struct _KPROCESS *a2)
{
  struct _KPROCESS *v2; // rax
  unsigned int v3; // edi
  void *v7; // rsi
  GENERIC_MAPPING *GenericMapping; // rax
  BOOLEAN v9; // bl
  ACCESS_MASK PreviouslyGrantedAccess[2]; // [rsp+20h] [rbp-89h]
  int AccessStatus; // [rsp+48h] [rbp-61h]
  _BYTE v12[4]; // [rsp+60h] [rbp-49h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+64h] [rbp-45h] BYREF
  NTSTATUS v14; // [rsp+68h] [rbp-41h] BYREF
  _UNICODE_STRING v15; // [rsp+70h] [rbp-39h] BYREF
  _UNICODE_STRING v16; // [rsp+80h] [rbp-29h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+90h] [rbp-19h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+A0h] [rbp-9h] BYREF
  wchar_t pszDest[20]; // [rsp+C0h] [rbp+17h] BYREF

  v2 = *(struct _KPROCESS **)(a1 + 32);
  v3 = 0;
  if ( a2 != v2 )
  {
    if ( a2 )
    {
      if ( v2 )
      {
        return (unsigned int)-1073741790;
      }
      else
      {
        v7 = (void *)NsiReferenceDefaultObjectSecurity();
        if ( v7 )
        {
          *(_QWORD *)&v15.Length = 0LL;
          v15.Buffer = 0LL;
          *(_QWORD *)&v16.Length = 0LL;
          v16.Buffer = 0LL;
          memset(&SubjectContext, 0, sizeof(SubjectContext));
          *(_QWORD *)&DestinationString.Length = 0LL;
          DestinationString.Buffer = 0LL;
          SeCaptureSubjectContextEx(0LL, a2, &SubjectContext);
          SeLockSubjectContext(&SubjectContext);
          GenericMapping = IoGetFileObjectGenericMapping();
          v9 = SeAccessCheck(v7, &SubjectContext, 1u, 3u, 0, 0LL, GenericMapping, 1, &GrantedAccess, &v14);
          RtlInitUnicodeString(&DestinationString, L"TCP/IP");
          RtlInitUnicodeString(&v16, L"InternetPortReservation");
          PreviouslyGrantedAccess[0] = *(unsigned __int16 *)(a1 + 10);
          RtlStringCbPrintfW(
            pszDest,
            0x28uLL,
            L"Ports %u-%u",
            *(unsigned __int16 *)(a1 + 8),
            *(_QWORD *)PreviouslyGrantedAccess);
          RtlInitUnicodeString(&v15, (PCWSTR)pszDest);
          LOBYTE(AccessStatus) = v9;
          SeOpenObjectAuditAlarmForNonObObject(
            &DestinationString,
            0LL,
            &v16,
            &v15,
            v7,
            &SubjectContext,
            3,
            GrantedAccess,
            0LL,
            AccessStatus,
            v12);
          SeUnlockSubjectContext(&SubjectContext);
          SeReleaseSubjectContext(&SubjectContext);
          ObDereferenceSecurityDescriptor(v7, 1LL);
          return (unsigned int)v14;
        }
        else
        {
          return (unsigned int)-1073741609;
        }
      }
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  return v3;
}
