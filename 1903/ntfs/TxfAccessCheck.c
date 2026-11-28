/*
 * XREFs of TxfAccessCheck @ 0x1C00F6EB0
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C00B1244 (NtfsSetLinkInfo.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C00D0264 (NtfsCheckIndexForAddOrDelete.c)
 *     NtfsCheckFileForDelete @ 0x1C00D1B18 (NtfsCheckFileForDelete.c)
 *     NtfsSetDispositionInfo @ 0x1C00E2354 (NtfsSetDispositionInfo.c)
 *     NtfsAccessCheck @ 0x1C00F4150 (NtfsAccessCheck.c)
 *     NtfsOpenAttribute @ 0x1C00F5970 (NtfsOpenAttribute.c)
 *     NtfsCaseSensitiveInfoAccessCheck @ 0x1C0217644 (NtfsCaseSensitiveInfoAccessCheck.c)
 *     NtfsWriteCheck @ 0x1C0219658 (NtfsWriteCheck.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C0006D30 (NtfsDereferenceSharedSecurity.c)
 *     TxfLookupAclForTransaction @ 0x1C0026AE4 (TxfLookupAclForTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C014A684 (NtfsLoadSecurityDescriptor.c)
 */

__int64 __fastcall TxfAccessCheck(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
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
  char *v19; // rdi
  _DWORD *v20; // rbx
  void *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rdx
  _QWORD *v25; // rbx
  void (*v26)(void); // rax
  void (*v27)(void); // rax
  signed __int32 v28; // eax
  bool v29; // cc
  signed __int32 v30; // eax
  char v32; // [rsp+60h] [rbp-108h]
  unsigned __int8 v33; // [rsp+61h] [rbp-107h]
  PVOID P; // [rsp+68h] [rbp-100h] BYREF
  char *v35; // [rsp+70h] [rbp-F8h] BYREF
  __int64 v36; // [rsp+78h] [rbp-F0h] BYREF
  char *v37; // [rsp+80h] [rbp-E8h]
  __int64 v38; // [rsp+88h] [rbp-E0h] BYREF
  __int64 v39; // [rsp+90h] [rbp-D8h]
  unsigned int *v40; // [rsp+98h] [rbp-D0h]
  __int64 v41; // [rsp+A0h] [rbp-C8h]
  __int64 v42; // [rsp+A8h] [rbp-C0h]
  int v43; // [rsp+B0h] [rbp-B8h]
  __int64 v44; // [rsp+B8h] [rbp-B0h] BYREF
  __int64 *v45; // [rsp+C0h] [rbp-A8h]
  unsigned __int64 v46; // [rsp+C8h] [rbp-A0h]
  __int64 v47; // [rsp+D0h] [rbp-98h]
  __int64 v48; // [rsp+D8h] [rbp-90h]
  __int64 v49; // [rsp+E0h] [rbp-88h]
  __int64 v50; // [rsp+E8h] [rbp-80h]
  _DWORD v51[24]; // [rsp+F0h] [rbp-78h] BYREF

  v19 = 0LL;
  v35 = 0LL;
  v20 = 0LL;
  P = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  memset(v51, 0, sizeof(v51));
  v32 = 1;
  if ( a3[40] )
  {
    TxfLookupAclForTransaction(a1, a2, (__int64)a3, &v35, (__int64 *)&P);
    v19 = v35;
    v20 = P;
  }
  if ( !v20 )
  {
    v21 = (void *)a3[26];
    if ( !v21 )
    {
      NtfsLoadSecurityDescriptor(a1, a3);
      v21 = (void *)a3[26];
    }
    P = v21;
    if ( _InterlockedIncrement((volatile signed __int32 *)v21) <= 1 )
      __fastfail(0xEu);
    v20 = P;
    v19 = v35;
  }
  if ( !v19 )
  {
    v19 = (char *)(v20 + 7);
    v35 = (char *)(v20 + 7);
  }
  v22 = (unsigned int)v20[1];
  v43 = v20[1];
  if ( a13 )
  {
    LODWORD(v36) = 16;
    v37 = v19;
    HIDWORD(v36) = v22;
    LODWORD(v44) = 56;
    v46 = __PAIR64__(a8, a7);
    v48 = a10;
    v45 = &v36;
    v38 = 0x100000028LL;
    v39 = a12;
    v40 = a14;
    v41 = a13;
    v42 = a9;
    v51[0] = 96;
    v33 = SeAccessCheckEx(a4, a5, &v44, &v38, v51, a11);
    v24 = *a14;
    if ( NtfsStatusDebugFlags && (_DWORD)v24 )
      NtfsStatusTraceAndDebugInternal(0LL, v24, 2032132LL);
    if ( a15 )
    {
      v25 = *(_QWORD **)(a15 + 72);
      if ( a6 )
      {
        if ( v25[8] )
        {
          v26 = (void (*)(void))v25[9];
          if ( v26 )
          {
            if ( v25[10] )
            {
              v26();
              v25[8] = 0LL;
            }
          }
        }
        v25[8] = v35;
      }
      else
      {
        if ( v25[7] )
        {
          v27 = (void (*)(void))v25[9];
          if ( v27 )
          {
            if ( v25[10] )
            {
              v27();
              v25[7] = 0LL;
            }
          }
        }
        v25[7] = v35;
      }
      v32 = 0;
      *(_QWORD *)(*(_QWORD *)(a15 + 72) + 72LL) = NtfsDerefExportedSecurityDescriptor;
      *(_QWORD *)(*(_QWORD *)(a15 + 72) + 80LL) = a3[12];
      _InterlockedIncrement((volatile signed __int32 *)(a3[12] + 280LL));
    }
  }
  else
  {
    v33 = SeAccessCheckWithHint(v19, v22, a4, a5, a7, a8, a9, a10, a11, a12, a14);
    v23 = *a14;
    if ( NtfsStatusDebugFlags && (_DWORD)v23 )
      NtfsStatusTraceAndDebugInternal(0LL, v23, 2032201LL);
  }
  if ( v32 )
  {
    v28 = _InterlockedExchangeAdd((volatile signed __int32 *)P, 0xFFFFFFFF);
    v29 = v28 <= 1;
    v30 = v28 - 1;
    if ( v29 )
    {
      if ( v30 )
        __fastfail(0xEu);
      ExFreePoolWithTag(P, 0);
    }
  }
  return v33;
}
