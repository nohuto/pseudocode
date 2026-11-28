/*
 * XREFs of WfpSetVpnTriggerSecurityDescriptor @ 0x1C0166414
 * Callers:
 *     KfdDispatchDevCtl @ 0x1C009A180 (KfdDispatchDevCtl.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0046B08 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C0048AD0 (WfpPoolFree.c)
 *     WfpReleaseFastWriteLock @ 0x1C00B9D90 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00BA190 (WfpAcquireFastWriteLock.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     StringCbCopyW @ 0x1C01649A8 (StringCbCopyW.c)
 *     StringCchLengthW @ 0x1C0164A34 (StringCchLengthW.c)
 *     WfpCopyTriggerProcessEntryList @ 0x1C0164BD8 (WfpCopyTriggerProcessEntryList.c)
 *     WfpDecrementTriggerCountAndQ @ 0x1C01651AC (WfpDecrementTriggerCountAndQ.c)
 *     WfpFreeSecurityDescriptorEntry @ 0x1C01654CC (WfpFreeSecurityDescriptorEntry.c)
 *     WfpLookupTriggerProcessEntry @ 0x1C0165CB0 (WfpLookupTriggerProcessEntry.c)
 *     WfpVpnStartDisconnectDebounceTimer @ 0x1C0168068 (WfpVpnStartDisconnectDebounceTimer.c)
 */

__int64 __fastcall WfpSetVpnTriggerSecurityDescriptor(void *Src, STRSAFE_LPCWSTR pszSrc, _QWORD *a3)
{
  __int64 v6; // rax
  void *v7; // rdi
  __int64 v8; // rsi
  ULONG v9; // r14d
  __int64 v10; // rax
  void *v11; // rbx
  size_t v12; // rbx
  void **v13; // r14
  _QWORD *v14; // rbx
  struct _KPROCESS *v15; // rdx
  _QWORD *v16; // rdi
  __int64 v17; // rdx
  _QWORD *v18; // rax
  _QWORD *v19; // rbx
  _QWORD *v20; // rcx
  _QWORD *v21; // rax
  __int64 v22; // rcx
  _QWORD *v23; // rdx
  __int64 v24; // rax
  int v26; // [rsp+28h] [rbp-D8h]
  struct _LOCK_STATE_EX v27; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD *v28; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD *v29; // [rsp+40h] [rbp-C0h]
  void *v30; // [rsp+48h] [rbp-B8h] BYREF
  int v31; // [rsp+50h] [rbp-B0h] BYREF
  size_t pcchLength; // [rsp+58h] [rbp-A8h] BYREF
  void *v33; // [rsp+60h] [rbp-A0h] BYREF
  void *v34; // [rsp+68h] [rbp-98h] BYREF
  __int64 v35; // [rsp+70h] [rbp-90h] BYREF
  __int64 v36; // [rsp+78h] [rbp-88h]
  char v37; // [rsp+80h] [rbp-80h] BYREF
  _DWORD v38[2]; // [rsp+88h] [rbp-78h] BYREF
  int *v39; // [rsp+90h] [rbp-70h]
  char *v40; // [rsp+98h] [rbp-68h]
  char *v41; // [rsp+A0h] [rbp-60h]
  __int64 v42; // [rsp+A8h] [rbp-58h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v44[8]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v45[8]; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v46[2]; // [rsp+150h] [rbp+50h] BYREF
  char v47; // [rsp+160h] [rbp+60h] BYREF

  v34 = 0LL;
  v33 = 0LL;
  pcchLength = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  memset(v45, 0, sizeof(v45));
  *a3 = 0LL;
  v46[0] = 0LL;
  v46[1] = 0LL;
  v30 = 0LL;
  v6 = WfpPoolAllocNonPaged(0x30uLL, 0x6E707641u, &v33);
  v7 = v33;
  LODWORD(v8) = v6;
  if ( v6 )
    goto LABEL_23;
  memset(v33, 0, 0x30uLL);
  *((_QWORD *)v7 + 1) = v7;
  *(_QWORD *)v7 = v7;
  v9 = RtlLengthSecurityDescriptor(Src);
  v10 = WfpPoolAllocNonPaged(v9, 0x6E707641u, &v34);
  LODWORD(v8) = v10;
  if ( v10 )
    goto LABEL_23;
  v11 = v34;
  memmove(v34, Src, v9);
  *((_QWORD *)v7 + 2) = v11;
  *((_DWORD *)v7 + 8) = v9;
  *((_DWORD *)v7 + 9) = 0;
  if ( qword_1C020AB28 )
    WfpCopyTriggerProcessEntryList((_QWORD **)qword_1C020AB28, (__int64)v7);
  StringCchLengthW(pszSrc, 0x7FFFFFFFuLL, &pcchLength);
  v12 = 2 * pcchLength + 2;
  pcchLength = v12;
  v8 = WfpPoolAllocNonPaged(v12, 0x6E707641u, (_QWORD *)v7 + 3);
  if ( v8 )
  {
LABEL_23:
    if ( v7 )
      WfpFreeSecurityDescriptorEntry((void **)v7);
  }
  else
  {
    StringCbCopyW(*((STRSAFE_LPWSTR *)v7 + 3), v12, pszSrc);
    WfpAcquireFastWriteLock(&Lock, &v27);
    v13 = (void **)qword_1C020AB28;
    qword_1C020AB28 = (__int64)v7;
    if ( v13 )
    {
      v29 = &v28;
      v28 = &v28;
      WfpCopyTriggerProcessEntryList((_QWORD **)v13, (__int64)&v28);
      WfpReleaseFastWriteLock(&Lock, &v27);
      v36 = 0LL;
      v35 = 16LL;
      v36 = *(_QWORD *)(qword_1C020AB28 + 16);
      memset(v44, 0, 0x38uLL);
      LODWORD(v44[0]) = 56;
      v44[4] = v46;
      v44[2] = 0x2000000LL;
      v44[1] = &v35;
      v38[0] = 40;
      v14 = v28;
      v39 = &v31;
      v40 = &v37;
      v41 = &v47;
      v38[1] = 1;
      v42 = 0LL;
      while ( v14 != &v28 )
      {
        v15 = (struct _KPROCESS *)v14[2];
        v30 = v14;
        v16 = v14;
        SeCaptureSubjectContextEx(0LL, v15, &SubjectContext);
        SeLockSubjectContext(&SubjectContext);
        LOBYTE(v26) = 1;
        LOBYTE(v17) = 1;
        SeSrpAccessCheck(&SubjectContext, v17, v44, v38, 0LL, v26);
        SeUnlockSubjectContext(&SubjectContext);
        SeReleaseSubjectContext(&SubjectContext);
        v14 = (_QWORD *)*v14;
        if ( v31 == 0x10000000 )
        {
          if ( (_QWORD *)v14[1] != v16 || (v18 = (_QWORD *)v16[1], (_QWORD *)*v18 != v16) )
LABEL_22:
            __fastfail(3u);
          *v18 = v14;
          v14[1] = v18;
          WfpPoolFree(&v30);
        }
      }
      WfpAcquireFastWriteLock(&Lock, &v27);
      v19 = v28;
      while ( v19 != &v28 )
      {
        v20 = v19;
        v30 = v19;
        v19 = (_QWORD *)*v19;
        v21 = WfpLookupTriggerProcessEntry(v20[2]);
        if ( v21 )
        {
          v22 = *v21;
          if ( *(_QWORD **)(*v21 + 8LL) != v21 )
            goto LABEL_22;
          v23 = (_QWORD *)v21[1];
          if ( (_QWORD *)*v23 != v21 )
            goto LABEL_22;
          v24 = qword_1C020AB28;
          *v23 = v22;
          *(_QWORD *)(v22 + 8) = v23;
          _InterlockedDecrement((volatile signed __int32 *)(v24 + 36));
          LODWORD(v45[0]) = 6;
          v45[3] = *(_QWORD *)(qword_1C020AB28 + 24);
          WfpDecrementTriggerCountAndQ(v45[3], (__int64)v45, 0);
          WfpPoolFree(&v30);
        }
      }
    }
    WfpReleaseFastWriteLock(&Lock, &v27);
    if ( v13 )
    {
      WfpFreeSecurityDescriptorEntry(v13);
      if ( !globalTriggerCount )
        WfpVpnStartDisconnectDebounceTimer();
    }
  }
  return (unsigned int)v8;
}
