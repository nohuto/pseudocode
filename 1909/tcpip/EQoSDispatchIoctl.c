/*
 * XREFs of EQoSDispatchIoctl @ 0x1C016CDA4
 * Callers:
 *     EQoSDispatchControl @ 0x1C022F870 (EQoSDispatchControl.c)
 * Callees:
 *     RtlStringCbLengthW @ 0x1C00CBC08 (RtlStringCbLengthW.c)
 *     EQoSDeletePolicyOwner @ 0x1C016E438 (EQoSDeletePolicyOwner.c)
 *     EQoSLookupPolicyOwner @ 0x1C016E690 (EQoSLookupPolicyOwner.c)
 *     UQoSCreatePolicyInternal @ 0x1C0171BC0 (UQoSCreatePolicyInternal.c)
 *     UQoSDeletePolicyByNameInternal @ 0x1C0171EE8 (UQoSDeletePolicyByNameInternal.c)
 *     UQoSEnumerateAllPoliciesInternal @ 0x1C0172038 (UQoSEnumerateAllPoliciesInternal.c)
 *     UQoSQueryPolicyByNameInternal @ 0x1C0172318 (UQoSQueryPolicyByNameInternal.c)
 *     UQoSUpdatePolicyInternal @ 0x1C0172598 (UQoSUpdatePolicyInternal.c)
 *     EQoSProcessPolicyChangeNotification @ 0x1C022FA58 (EQoSProcessPolicyChangeNotification.c)
 */

__int64 __fastcall EQoSDispatchIoctl(int a1, wchar_t *a2, unsigned int a3, _QWORD *a4, unsigned int a5, _QWORD *a6)
{
  NTSTATUS v8; // ebx
  int v9; // r12d
  WCHAR *v10; // r11
  volatile signed __int32 *v11; // rsi
  bool v12; // zf
  int v13; // edx
  int v14; // eax
  size_t pcbLength; // [rsp+38h] [rbp-39h] BYREF
  size_t v18; // [rsp+40h] [rbp-31h] BYREF
  UNICODE_STRING SourceString; // [rsp+48h] [rbp-29h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-19h] BYREF
  UNICODE_STRING v21; // [rsp+68h] [rbp-9h] BYREF
  _UNICODE_STRING v22; // [rsp+78h] [rbp+7h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp+17h] BYREF

  switch ( a1 )
  {
    case -1065369600:
      if ( a5 )
        return (unsigned int)-1073741811;
      return (unsigned int)EQoSProcessPolicyChangeNotification(a2, a3);
    case -1065365600:
      if ( a3 < 0x50 || a5 )
        return (unsigned int)-1073741811;
      return (unsigned int)UQoSCreatePolicyInternal(qword_1C020BE88, 0LL, 1LL, a2, a3, 0LL);
    case -1065365596:
      if ( a3 < 0x50 || a5 )
        return (unsigned int)-1073741811;
      return (unsigned int)UQoSUpdatePolicyInternal(qword_1C020BE88, 0LL, a2, a3);
    case -1065365592:
      *(_DWORD *)(&v21.MaximumLength + 1) = 0;
      *(_DWORD *)(&v22.MaximumLength + 1) = 0;
      if ( a3 < 2 || a5 )
        return (unsigned int)-1073741811;
      v8 = RtlStringCbLengthW(a2, a3, &v18);
      if ( v8 < 0 )
        return (unsigned int)v8;
      if ( v18 >= 0xFFFF )
        return (unsigned int)-1073741811;
      v21.Buffer = (PWCH)a2;
      v21.Length = v18;
      v21.MaximumLength = v18;
      v22.Buffer = (PWCH)a2;
      v22.Length = 0;
      v22.MaximumLength = v18;
      v8 = RtlDowncaseUnicodeString(&v22, &v21, 0);
      if ( v8 < 0 )
        return (unsigned int)v8;
      return (unsigned int)UQoSDeletePolicyByNameInternal(qword_1C020BE88, &v21);
    case -1065365588:
      if ( a3 >= 4 && a5 >= 0x58 )
      {
        v13 = *(_DWORD *)a2 & 1;
        *a4 = a5 - 8;
        v14 = UQoSEnumerateAllPoliciesInternal(0, 2 * v13, (int)a4 + 8, (_DWORD)a4, (__int64)a4 + 4);
        v8 = v14;
        if ( v14 >= 0 )
          goto LABEL_20;
        v12 = v14 == -1073741789;
        goto LABEL_26;
      }
      return (unsigned int)-1073741811;
  }
  if ( a1 != -1065365584 )
    return (unsigned int)-1073741808;
  *(_QWORD *)&SourceString.Length = 0LL;
  SourceString.Buffer = 0LL;
  *(_DWORD *)(&DestinationString.MaximumLength + 1) = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a3 < 0x18 || a5 < 0x58 )
    return (unsigned int)-1073741811;
  v9 = *(_DWORD *)a2;
  v8 = RtlStringCbLengthW(a2 + 10, a3 - 20, &pcbLength);
  if ( v8 < 0 )
    return (unsigned int)v8;
  if ( pcbLength >= 0xFFFF )
    return (unsigned int)-1073741811;
  SourceString.Buffer = v10;
  SourceString.Length = pcbLength;
  SourceString.MaximumLength = pcbLength;
  DestinationString.Buffer = v10;
  DestinationString.Length = 0;
  DestinationString.MaximumLength = pcbLength;
  v8 = RtlDowncaseUnicodeString(&DestinationString, &SourceString, 0);
  if ( v8 < 0 )
    return (unsigned int)v8;
  KeAcquireInStackQueuedSpinLock(&EQoSPolicyOwnerCacheListLock, &LockHandle);
  while ( dword_1C0207408 )
    ;
  v11 = (volatile signed __int32 *)EQoSLookupPolicyOwner(a2 + 2);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( !v11 )
    return (unsigned int)-1073741275;
  *(_DWORD *)a4 = a5 - 8;
  v8 = UQoSQueryPolicyByNameInternal(
         (_DWORD)v11,
         (unsigned int)&DestinationString,
         2 * (v9 & 1u),
         (int)a4 + 8,
         (__int64)a4);
  if ( _InterlockedExchangeAdd(v11 + 4, 0xFFFFFFFF) == 1 )
    EQoSDeletePolicyOwner((PVOID)v11);
  if ( v8 >= 0 )
  {
LABEL_20:
    *a6 = (unsigned int)(*(_DWORD *)a4 + 8);
    return (unsigned int)v8;
  }
  v12 = v8 == -1073741789;
LABEL_26:
  if ( v12 )
  {
    v8 = -2147483643;
    *a6 = 4LL;
  }
  return (unsigned int)v8;
}
