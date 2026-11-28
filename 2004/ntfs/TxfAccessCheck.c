/*
 * XREFs of TxfAccessCheck @ 0x1C015A0B0
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C00FC5F8 (NtfsSetLinkInfo.c)
 *     NtfsSetDispositionInfo @ 0x1C0101AF8 (NtfsSetDispositionInfo.c)
 *     NtfsCheckFileForDelete @ 0x1C01158BC (NtfsCheckFileForDelete.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C011AA80 (NtfsCheckIndexForAddOrDelete.c)
 *     NtfsAccessCheck @ 0x1C0157080 (NtfsAccessCheck.c)
 *     NtfsOpenAttribute @ 0x1C0158940 (NtfsOpenAttribute.c)
 *     NtfsCaseSensitiveInfoAccessCheck @ 0x1C023F780 (NtfsCaseSensitiveInfoAccessCheck.c)
 *     NtfsWriteCheck @ 0x1C02419A0 (NtfsWriteCheck.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C00130E8 (NtfsDereferenceSharedSecurity.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfLookupAclForTransaction @ 0x1C002C150 (TxfLookupAclForTransaction.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033620 (_guard_dispatch_icall_nop.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C0111DC8 (NtfsLoadSecurityDescriptor.c)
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
  char *v18; // rcx
  _DWORD *v19; // rax
  void *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rdx
  _QWORD *v24; // rbx
  void (*v25)(void); // rax
  void (*v26)(void); // rax
  signed __int32 v27; // eax
  bool v28; // cc
  signed __int32 v29; // eax
  char v31; // [rsp+60h] [rbp-F8h]
  unsigned __int8 v32; // [rsp+61h] [rbp-F7h]
  PVOID P; // [rsp+68h] [rbp-F0h] BYREF
  char *v34; // [rsp+70h] [rbp-E8h] BYREF
  __int128 v35; // [rsp+78h] [rbp-E0h] BYREF
  int v36; // [rsp+88h] [rbp-D0h]
  __int128 v37; // [rsp+90h] [rbp-C8h] BYREF
  __int128 v38; // [rsp+A0h] [rbp-B8h]
  __int64 v39; // [rsp+B0h] [rbp-A8h]
  __int128 v40; // [rsp+B8h] [rbp-A0h] BYREF
  __int128 v41; // [rsp+C8h] [rbp-90h]
  __int128 v42; // [rsp+D8h] [rbp-80h]
  __int64 v43; // [rsp+E8h] [rbp-70h]
  _DWORD v44[24]; // [rsp+F0h] [rbp-68h] BYREF

  v18 = 0LL;
  v34 = 0LL;
  v19 = 0LL;
  P = 0LL;
  v35 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  memset(v44, 0, sizeof(v44));
  v31 = 1;
  if ( a3[40] )
  {
    TxfLookupAclForTransaction(a1, a2, (__int64)a3, &v34, (__int64 *)&P);
    v18 = v34;
    v19 = P;
  }
  if ( !v19 )
  {
    v20 = (void *)a3[26];
    if ( !v20 )
    {
      NtfsLoadSecurityDescriptor(a1, (__int64)a3);
      v20 = (void *)a3[26];
    }
    P = v20;
    if ( _InterlockedIncrement((volatile signed __int32 *)v20) <= 1 )
      __fastfail(0xEu);
    v19 = P;
    v18 = v34;
  }
  if ( !v18 )
  {
    v18 = (char *)(v19 + 7);
    v34 = (char *)(v19 + 7);
  }
  v21 = (unsigned int)v19[1];
  v36 = v19[1];
  if ( a13 )
  {
    LODWORD(v35) = 16;
    *((_QWORD *)&v35 + 1) = v18;
    DWORD1(v35) = v21;
    LODWORD(v40) = 56;
    *(_QWORD *)&v41 = __PAIR64__(a8, a7);
    *(_QWORD *)&v42 = a10;
    *((_QWORD *)&v40 + 1) = &v35;
    *(_QWORD *)&v37 = 0x100000028LL;
    *((_QWORD *)&v37 + 1) = a12;
    *(_QWORD *)&v38 = a14;
    *((_QWORD *)&v38 + 1) = a13;
    v39 = a9;
    v44[0] = 96;
    v32 = SeAccessCheckEx(a4, a5, &v40, &v37, v44, a11);
    v23 = *a14;
    if ( NtfsStatusDebugFlags
      && (_DWORD)v23 != 294
      && (_DWORD)v23
      && (unsigned int)(v23 - 298) > 1
      && (unsigned int)v23 < 0xFFFFFFED
      && (_DWORD)v23 != -1073741608
      && (_DWORD)v23 != -1073741802
      && (unsigned int)(v23 + 2147483643) > 1
      && (_DWORD)v23 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v23, 2032122LL);
    }
    if ( a15 )
    {
      v24 = *(_QWORD **)(a15 + 72);
      if ( a6 )
      {
        if ( v24[8] )
        {
          v25 = (void (*)(void))v24[9];
          if ( v25 )
          {
            if ( v24[10] )
            {
              v25();
              v24[8] = 0LL;
            }
          }
        }
        v24[8] = v34;
      }
      else
      {
        if ( v24[7] )
        {
          v26 = (void (*)(void))v24[9];
          if ( v26 )
          {
            if ( v24[10] )
            {
              v26();
              v24[7] = 0LL;
            }
          }
        }
        v24[7] = v34;
      }
      v31 = 0;
      *(_QWORD *)(*(_QWORD *)(a15 + 72) + 72LL) = NtfsDerefExportedSecurityDescriptor;
      *(_QWORD *)(*(_QWORD *)(a15 + 72) + 80LL) = a3[12];
      _InterlockedIncrement((volatile signed __int32 *)(a3[12] + 280LL));
    }
  }
  else
  {
    v32 = SeAccessCheckWithHint(v18, v21, a4, a5, a7, a8, a9, a10, a11, a12, a14);
    v22 = *a14;
    if ( NtfsStatusDebugFlags
      && (_DWORD)v22
      && (_DWORD)v22 != 294
      && (unsigned int)(v22 - 298) > 1
      && (unsigned int)v22 < 0xFFFFFFED
      && (_DWORD)v22 != -1073741608
      && (_DWORD)v22 != -1073741802
      && (unsigned int)(v22 + 2147483643) > 1
      && (_DWORD)v22 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v22, 2032191LL);
    }
  }
  if ( v31 )
  {
    v27 = _InterlockedExchangeAdd((volatile signed __int32 *)P, 0xFFFFFFFF);
    v28 = v27 <= 1;
    v29 = v27 - 1;
    if ( v28 )
    {
      if ( v29 )
        __fastfail(0xEu);
      ExFreePoolWithTag(P, 0);
    }
  }
  return v32;
}
