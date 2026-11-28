/*
 * XREFs of TxfAccessCheck @ 0x1C00FB940
 * Callers:
 *     NtfsCheckFileForDelete @ 0x1C00B2D00 (NtfsCheckFileForDelete.c)
 *     NtfsAccessCheck @ 0x1C00C7A30 (NtfsAccessCheck.c)
 *     NtfsOpenAttribute @ 0x1C00C9230 (NtfsOpenAttribute.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C00EE42C (NtfsCheckIndexForAddOrDelete.c)
 *     NtfsSetDispositionInfo @ 0x1C0121EB4 (NtfsSetDispositionInfo.c)
 *     NtfsSetLinkInfo @ 0x1C0129594 (NtfsSetLinkInfo.c)
 *     NtfsCaseSensitiveInfoAccessCheck @ 0x1C020AFF0 (NtfsCaseSensitiveInfoAccessCheck.c)
 *     NtfsWriteCheck @ 0x1C020CA78 (NtfsWriteCheck.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C0013A48 (NtfsDereferenceSharedSecurity.c)
 *     TxfLookupAclForTransaction @ 0x1C0029400 (TxfLookupAclForTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C012DE30 (NtfsLoadSecurityDescriptor.c)
 */

__int64 __fastcall TxfAccessCheck(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        char a6,
        int a7,
        int a8,
        __int64 a9,
        __int64 a10,
        char a11,
        __int64 a12,
        __int64 a13,
        unsigned int *a14,
        __int64 a15)
{
  char *v18; // rcx
  _DWORD *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rdx
  _QWORD *v22; // rbx
  void (*v23)(void); // rax
  void (*v24)(void); // rax
  __int64 v25; // rdx
  signed __int32 v26; // edx
  bool v27; // cc
  signed __int32 v28; // edx
  char v30; // [rsp+60h] [rbp-F8h]
  unsigned __int8 v31; // [rsp+61h] [rbp-F7h]
  PVOID P; // [rsp+68h] [rbp-F0h] BYREF
  char *v33; // [rsp+70h] [rbp-E8h] BYREF
  _DWORD v34[2]; // [rsp+78h] [rbp-E0h] BYREF
  char *v35; // [rsp+80h] [rbp-D8h]
  _QWORD v36[5]; // [rsp+88h] [rbp-D0h] BYREF
  int v37; // [rsp+B0h] [rbp-A8h]
  _QWORD v38[2]; // [rsp+B8h] [rbp-A0h] BYREF
  int v39; // [rsp+C8h] [rbp-90h]
  int v40; // [rsp+CCh] [rbp-8Ch]
  __int64 v41; // [rsp+D0h] [rbp-88h]
  __int64 v42; // [rsp+D8h] [rbp-80h]
  __int64 v43; // [rsp+E0h] [rbp-78h]
  __int64 v44; // [rsp+E8h] [rbp-70h]
  _DWORD v45[24]; // [rsp+F0h] [rbp-68h] BYREF

  v18 = 0LL;
  v33 = 0LL;
  v19 = 0LL;
  P = 0LL;
  v30 = 1;
  if ( *(_QWORD *)(a3 + 320) )
  {
    TxfLookupAclForTransaction(a1, a2, a3, &v33, (__int64 *)&P);
    v18 = v33;
    v19 = P;
  }
  if ( !v19 )
  {
    if ( !*(_QWORD *)(a3 + 208) )
      NtfsLoadSecurityDescriptor(a1);
    ExAcquirePushLockSharedEx(a3 + 216, 0LL);
    P = *(PVOID *)(a3 + 208);
    if ( _InterlockedIncrement((volatile signed __int32 *)P) <= 1 )
      __fastfail(0xEu);
    ExReleasePushLockEx(a3 + 216, 0LL);
    v18 = v33;
    v19 = P;
  }
  if ( !v18 )
  {
    v18 = (char *)(v19 + 7);
    v33 = (char *)(v19 + 7);
  }
  v20 = (unsigned int)v19[1];
  v37 = v19[1];
  if ( a13 )
  {
    v34[0] = 16;
    v35 = v18;
    v34[1] = v20;
    v41 = 0LL;
    v43 = 0LL;
    v44 = 0LL;
    v38[0] = 56LL;
    v39 = a7;
    v42 = a10;
    v40 = a8;
    v38[1] = v34;
    v36[0] = 0x100000028LL;
    v36[1] = a12;
    v36[2] = a14;
    v36[3] = a13;
    v36[4] = a9;
    memset(v45, 0, sizeof(v45));
    v45[0] = 96;
    v31 = SeAccessCheckEx(a4, a5, v38, v36, v45, a11);
    v21 = *a14;
    if ( NtfsStatusDebugFlags && (_DWORD)v21 )
      NtfsStatusTraceAndDebugInternal(0LL, v21, 2032146LL);
    if ( a15 )
    {
      v22 = *(_QWORD **)(a15 + 72);
      if ( a6 )
      {
        if ( v22[8] )
        {
          v23 = (void (*)(void))v22[9];
          if ( v23 )
          {
            if ( v22[10] )
            {
              v23();
              v22[8] = 0LL;
            }
          }
        }
        v22[8] = v33;
      }
      else
      {
        if ( v22[7] )
        {
          v24 = (void (*)(void))v22[9];
          if ( v24 )
          {
            if ( v22[10] )
            {
              v24();
              v22[7] = 0LL;
            }
          }
        }
        v22[7] = v33;
      }
      v30 = 0;
      *(_QWORD *)(*(_QWORD *)(a15 + 72) + 72LL) = NtfsDerefExportedSecurityDescriptor;
      *(_QWORD *)(*(_QWORD *)(a15 + 72) + 80LL) = *(_QWORD *)(a3 + 96);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a3 + 96) + 272LL));
    }
  }
  else
  {
    v31 = SeAccessCheckWithHint(v18, v20, a4, a5, a7, a8, a9, a10, a11, a12, a14);
    v25 = *a14;
    if ( NtfsStatusDebugFlags && (_DWORD)v25 )
      NtfsStatusTraceAndDebugInternal(0LL, v25, 2032215LL);
  }
  if ( v30 )
  {
    v26 = _InterlockedExchangeAdd((volatile signed __int32 *)P, 0xFFFFFFFF);
    v27 = v26 <= 1;
    v28 = v26 - 1;
    if ( v27 )
    {
      if ( v28 )
        __fastfail(0xEu);
      ExFreePoolWithTag(P, 0);
    }
  }
  return v31;
}
