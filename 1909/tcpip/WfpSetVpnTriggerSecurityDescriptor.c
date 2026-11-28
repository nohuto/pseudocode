/*
 * XREFs of WfpSetVpnTriggerSecurityDescriptor @ 0x1C0167950
 * Callers:
 *     KfdDispatchDevCtl @ 0x1C00920C0 (KfdDispatchDevCtl.c)
 * Callees:
 *     WfpPoolFree @ 0x1C008248C (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1C0083358 (WfpPoolAllocNonPaged.c)
 *     WfpReleaseFastWriteLock @ 0x1C00834B0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0084130 (WfpAcquireFastWriteLock.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     StringCbCopyW @ 0x1C0165DF0 (StringCbCopyW.c)
 *     StringCchLengthW @ 0x1C0165E7C (StringCchLengthW.c)
 *     WfpCopyTriggerProcessEntryList @ 0x1C0166028 (WfpCopyTriggerProcessEntryList.c)
 *     WfpDecrementTriggerCountAndQ @ 0x1C01665FC (WfpDecrementTriggerCountAndQ.c)
 *     WfpFreeSecurityDescriptorEntry @ 0x1C0166948 (WfpFreeSecurityDescriptorEntry.c)
 *     WfpLookupTriggerProcessEntry @ 0x1C0167198 (WfpLookupTriggerProcessEntry.c)
 *     WfpVpnStartDisconnectDebounceTimer @ 0x1C01696BC (WfpVpnStartDisconnectDebounceTimer.c)
 */

__int64 __fastcall WfpSetVpnTriggerSecurityDescriptor(void *Src, STRSAFE_LPCWSTR pszSrc, _QWORD *a3)
{
  __int64 v6; // rax
  void *v7; // rdi
  __int64 v8; // r14
  ULONG v9; // esi
  __int64 v10; // rax
  void *v11; // rbx
  size_t v12; // rbx
  void **v13; // rsi
  _QWORD *v14; // rbx
  __int64 v15; // rcx
  struct _KPROCESS *v16; // rdx
  _QWORD *v17; // rdi
  __int64 v18; // rdx
  _QWORD *v19; // rax
  _QWORD *v20; // rbx
  _QWORD *v21; // rcx
  _QWORD *v22; // rax
  __int64 v23; // rcx
  _QWORD *v24; // rdx
  __int64 v25; // rax
  int v27; // [rsp+28h] [rbp-D8h]
  __int64 v28; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD *v29; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD *v30; // [rsp+40h] [rbp-C0h]
  int v31; // [rsp+48h] [rbp-B8h] BYREF
  size_t pcchLength; // [rsp+50h] [rbp-B0h] BYREF
  void *v33; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v34; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v35; // [rsp+68h] [rbp-98h]
  void *v36; // [rsp+70h] [rbp-90h] BYREF
  void *v37; // [rsp+78h] [rbp-88h] BYREF
  char v38; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v39[5]; // [rsp+88h] [rbp-78h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v41[8]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v42[14]; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v43[2]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v44[128]; // [rsp+190h] [rbp+90h] BYREF

  LOWORD(v28) = 0;
  BYTE2(v28) = 0;
  v37 = 0LL;
  v36 = 0LL;
  pcchLength = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  memset(v42, 0, sizeof(v42));
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v34 = 0LL;
  v35 = 0LL;
  memset(v41, 0, 0x38uLL);
  memset(v39, 0, sizeof(v39));
  memset(v44, 0, sizeof(v44));
  v43[0] = 0LL;
  v43[1] = 0LL;
  *a3 = 0LL;
  v6 = WfpPoolAllocNonPaged(0x30uLL, 0x6E707641u, &v36);
  v7 = v36;
  LODWORD(v8) = v6;
  if ( v6 )
    goto LABEL_23;
  memset(v36, 0, 0x30uLL);
  *((_QWORD *)v7 + 1) = v7;
  *(_QWORD *)v7 = v7;
  v9 = RtlLengthSecurityDescriptor(Src);
  v10 = WfpPoolAllocNonPaged(v9, 0x6E707641u, &v37);
  LODWORD(v8) = v10;
  if ( v10 )
    goto LABEL_23;
  v11 = v37;
  memmove(v37, Src, v9);
  *((_QWORD *)v7 + 2) = v11;
  *((_DWORD *)v7 + 8) = v9;
  *((_DWORD *)v7 + 9) = 0;
  if ( qword_1C020E8E8 )
    WfpCopyTriggerProcessEntryList((_QWORD **)qword_1C020E8E8, (__int64)v7);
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
    WfpAcquireFastWriteLock(&Lock, (struct _LOCK_STATE_EX *)&v28);
    v13 = (void **)qword_1C020E8E8;
    qword_1C020E8E8 = (__int64)v7;
    if ( v13 )
    {
      v30 = &v29;
      v29 = &v29;
      WfpCopyTriggerProcessEntryList((_QWORD **)v13, (__int64)&v29);
      WfpReleaseFastWriteLock(&Lock, (struct _LOCK_STATE_EX *)&v28);
      v14 = v29;
      v35 = 0LL;
      v34 = 16LL;
      v15 = *(_QWORD *)(qword_1C020E8E8 + 16);
      v41[4] = v43;
      v41[1] = &v34;
      v39[1] = &v31;
      v39[2] = &v38;
      v39[3] = v44;
      v35 = v15;
      v41[0] = 56LL;
      v41[3] = 0LL;
      *(_OWORD *)&v41[5] = 0LL;
      v41[2] = 0x2000000LL;
      v39[0] = 0x100000028LL;
      v39[4] = 0LL;
      while ( v14 != &v29 )
      {
        v16 = (struct _KPROCESS *)v14[2];
        v33 = v14;
        v17 = v14;
        SeCaptureSubjectContextEx(0LL, v16, &SubjectContext);
        SeLockSubjectContext(&SubjectContext);
        LOBYTE(v27) = 1;
        LOBYTE(v18) = 1;
        SeSrpAccessCheck(&SubjectContext, v18, v41, v39, 0LL, v27, v28);
        SeUnlockSubjectContext(&SubjectContext);
        SeReleaseSubjectContext(&SubjectContext);
        v14 = (_QWORD *)*v14;
        if ( v31 == 0x10000000 )
        {
          if ( (_QWORD *)v14[1] != v17 || (v19 = (_QWORD *)v17[1], (_QWORD *)*v19 != v17) )
LABEL_22:
            __fastfail(3u);
          *v19 = v14;
          v14[1] = v19;
          WfpPoolFree(&v33);
        }
      }
      WfpAcquireFastWriteLock(&Lock, (struct _LOCK_STATE_EX *)&v28);
      v20 = v29;
      while ( v20 != &v29 )
      {
        v21 = v20;
        v33 = v20;
        v20 = (_QWORD *)*v20;
        v22 = WfpLookupTriggerProcessEntry(v21[2]);
        if ( v22 )
        {
          v23 = *v22;
          if ( *(_QWORD **)(*v22 + 8LL) != v22 )
            goto LABEL_22;
          v24 = (_QWORD *)v22[1];
          if ( (_QWORD *)*v24 != v22 )
            goto LABEL_22;
          v25 = qword_1C020E8E8;
          *v24 = v23;
          *(_QWORD *)(v23 + 8) = v24;
          _InterlockedDecrement((volatile signed __int32 *)(v25 + 36));
          LODWORD(v42[0]) = 6;
          v42[3] = *(_QWORD *)(qword_1C020E8E8 + 24);
          WfpDecrementTriggerCountAndQ(v42[3], (__int64)v42, 0);
          WfpPoolFree(&v33);
        }
      }
    }
    WfpReleaseFastWriteLock(&Lock, (struct _LOCK_STATE_EX *)&v28);
    if ( v13 )
    {
      WfpFreeSecurityDescriptorEntry(v13);
      if ( !globalTriggerCount )
        WfpVpnStartDisconnectDebounceTimer();
    }
  }
  return (unsigned int)v8;
}
