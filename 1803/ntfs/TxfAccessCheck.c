/*
 * XREFs of TxfAccessCheck @ 0x1C00F47E0
 * Callers:
 *     NtfsCaseSensitiveInfoAccessCheck @ 0x1C00A3398 (NtfsCaseSensitiveInfoAccessCheck.c)
 *     NtfsWriteCheck @ 0x1C00A5B50 (NtfsWriteCheck.c)
 *     NtfsCheckFileForDelete @ 0x1C00A5D88 (NtfsCheckFileForDelete.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C00A9AC0 (NtfsCheckIndexForAddOrDelete.c)
 *     NtfsSetLinkInfo @ 0x1C00AB80C (NtfsSetLinkInfo.c)
 *     NtfsAccessCheck @ 0x1C00F6090 (NtfsAccessCheck.c)
 *     NtfsOpenAttribute @ 0x1C00F7700 (NtfsOpenAttribute.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C0023704 (NtfsDereferenceSharedSecurity.c)
 *     TxfLookupAclForTransaction @ 0x1C0026A68 (TxfLookupAclForTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002D340 (memset.c)
 */

__int64 __fastcall TxfAccessCheck(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        char a6,
        unsigned int a7,
        unsigned int a8,
        __int64 a9,
        __int64 a10,
        char a11,
        __int64 a12,
        __int64 a13,
        unsigned int *a14,
        __int64 a15)
{
  __int64 v17; // rsi
  _DWORD *v18; // r14
  __int64 v19; // rdi
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rdx
  _QWORD *v23; // rdi
  _QWORD *v24; // rcx
  void (__fastcall *v25)(_QWORD); // rax
  void (__fastcall *v26)(_QWORD); // rax
  struct _FAST_MUTEX *v27; // rbx
  PVOID v28; // rcx
  char v31; // [rsp+60h] [rbp-108h]
  unsigned __int8 v32; // [rsp+61h] [rbp-107h]
  PVOID P; // [rsp+68h] [rbp-100h] BYREF
  __int64 v34; // [rsp+70h] [rbp-F8h] BYREF
  _DWORD v35[2]; // [rsp+78h] [rbp-F0h] BYREF
  __int64 v36; // [rsp+80h] [rbp-E8h]
  int v37; // [rsp+88h] [rbp-E0h]
  _DWORD v38[2]; // [rsp+90h] [rbp-D8h] BYREF
  __int64 v39; // [rsp+98h] [rbp-D0h]
  unsigned int *v40; // [rsp+A0h] [rbp-C8h]
  __int64 v41; // [rsp+A8h] [rbp-C0h]
  __int64 v42; // [rsp+B0h] [rbp-B8h]
  _QWORD v43[7]; // [rsp+B8h] [rbp-B0h] BYREF
  _DWORD v44[24]; // [rsp+F0h] [rbp-78h] BYREF

  v17 = 0LL;
  v34 = 0LL;
  v18 = 0LL;
  P = 0LL;
  v31 = 1;
  if ( *(_QWORD *)(a3 + 304) )
  {
    TxfLookupAclForTransaction(a1, a2, a3, &v34, (__int64 *)&P);
    v17 = v34;
    v18 = P;
  }
  if ( !v17 )
  {
    v17 = *(_QWORD *)(a3 + 192) + 28LL;
    v34 = v17;
  }
  if ( !v18 )
  {
    P = *(PVOID *)(a3 + 192);
    v18 = P;
    v19 = *(_QWORD *)(a3 + 88);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v19 + 648));
    ++*v18;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v19 + 648));
  }
  v20 = (unsigned int)v18[1];
  v37 = v18[1];
  if ( a13 )
  {
    v35[0] = 16;
    v36 = v17;
    v35[1] = v20;
    memset(v43, 0, sizeof(v43));
    LODWORD(v43[0]) = 56;
    v43[2] = __PAIR64__(a8, a7);
    v43[4] = a10;
    v43[1] = v35;
    v38[0] = 40;
    v38[1] = 1;
    v39 = a12;
    v40 = a14;
    v41 = a13;
    v42 = a9;
    memset(v44, 0, sizeof(v44));
    v44[0] = 96;
    v32 = SeAccessCheckEx(a4, a5, v43, v38, v44, a11);
    v22 = *a14;
    if ( NtfsStatusDebugFlags && (_DWORD)v22 )
      NtfsStatusTraceAndDebugInternal(0LL, v22, 2032088LL);
    if ( a15 )
    {
      v23 = *(_QWORD **)(a15 + 72);
      v24 = v23;
      if ( a6 )
      {
        if ( v23[8] )
        {
          v25 = (void (__fastcall *)(_QWORD))v23[9];
          if ( v25 )
          {
            if ( v23[10] )
            {
              v25(v23[10]);
              v23[8] = 0LL;
              v24 = *(_QWORD **)(a15 + 72);
            }
          }
        }
        v24[8] = v34;
      }
      else
      {
        if ( v23[7] )
        {
          v26 = (void (__fastcall *)(_QWORD))v23[9];
          if ( v26 )
          {
            if ( v23[10] )
            {
              v26(v23[10]);
              v23[7] = 0LL;
              v24 = *(_QWORD **)(a15 + 72);
            }
          }
        }
        v24[7] = v34;
      }
      v31 = 0;
      *(_QWORD *)(*(_QWORD *)(a15 + 72) + 72LL) = NtfsDerefExportedSecurityDescriptor;
      *(_QWORD *)(*(_QWORD *)(a15 + 72) + 80LL) = *(_QWORD *)(a3 + 88);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a3 + 88) + 272LL));
    }
  }
  else
  {
    v32 = SeAccessCheckWithHint(v17, v20, a4, a5, a7, a8, a9, a10, a11, a12, a14);
    v21 = *a14;
    if ( NtfsStatusDebugFlags && (_DWORD)v21 )
      NtfsStatusTraceAndDebugInternal(0LL, v21, 2032159LL);
  }
  if ( v31 )
  {
    v27 = (struct _FAST_MUTEX *)(*(_QWORD *)(a3 + 88) + 648LL);
    KeAcquireGuardedMutex(v27);
    v28 = P;
    if ( (*(_DWORD *)P)-- == 1 )
      ExFreePoolWithTag(v28, 0);
    KeReleaseGuardedMutex(v27);
  }
  return v32;
}
