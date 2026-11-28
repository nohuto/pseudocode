/*
 * XREFs of WfpAleProcessPostClassifySocketOptions @ 0x1C000CB54
 * Callers:
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C000C240 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C004909C (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepAuthorizeConnect @ 0x1C004C2A0 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C0080848 (WfpAlepAuthorizeOrClassifyListen.c)
 * Callees:
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     WfpAleAllocateSecureSocketPolicy @ 0x1C00A490C (WfpAleAllocateSecureSocketPolicy.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C01613F8 (WfpAleDereferenceSecureSocketPolicy.c)
 *     IPSecSetRequireSecurityOnEndpoint @ 0x1C019D8B8 (IPSecSetRequireSecurityOnEndpoint.c)
 */

__int64 __fastcall WfpAleProcessPostClassifySocketOptions(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  int v3; // r12d
  int v4; // r14d
  BOOL v7; // eax
  int v8; // r15d
  int v10; // eax
  int v11; // eax
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rax
  _OWORD *v15; // rdi
  _SLIST_ENTRY *v16; // rcx
  volatile signed __int32 *Next; // rax
  int v18; // ecx
  __int64 v19; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  _OWORD *v21; // [rsp+78h] [rbp+10h] BYREF

  v2 = 0LL;
  v21 = 0LL;
  v3 = 0;
  v4 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = *(_DWORD *)(a2 + 408) != 0;
  v8 = 1;
  if ( *(_DWORD *)(a2 + 440) )
    v7 = 1;
  if ( *(_DWORD *)(a2 + 456) )
    v7 = 1;
  if ( !v7 && !*(_QWORD *)(a1 + 128) )
  {
    if ( (*(_DWORD *)(a1 + 168) & 0x2000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 168), 0x1000u);
    return v2;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  while ( *(_DWORD *)(a1 + 8) )
    ;
  v10 = *(_DWORD *)(a1 + 32);
  if ( (v10 & 0x30) == 0 )
  {
    if ( *(_QWORD *)(a1 + 128) && *(_DWORD *)(a1 + 24) == 6 && (v10 & 0x10) == 0 )
    {
LABEL_16:
      if ( *(_DWORD *)(a2 + 440) )
      {
        v4 = 1;
        *(_OWORD *)(*(_QWORD *)(a1 + 128) + 44LL) = *(_OWORD *)*(_QWORD *)(a2 + 448);
      }
      if ( *(_DWORD *)(a2 + 456) )
      {
        v4 = 1;
        *(_OWORD *)(*(_QWORD *)(a1 + 128) + 60LL) = *(_OWORD *)*(_QWORD *)(a2 + 464);
      }
      v11 = *(_DWORD *)(a2 + 408);
      if ( v11 || v4 )
      {
        v18 = *(_DWORD *)(a2 + 416);
        if ( v4 )
          v18 = v11 != 0 ? v18 : 0;
        v3 = 1;
        if ( v8 )
        {
          if ( v18 == 1 )
          {
            *(_DWORD *)(*(_QWORD *)(a1 + 128) + 128LL) = 1;
          }
          else if ( !v18 )
          {
            v19 = *(_QWORD *)(a1 + 128);
            if ( *(_DWORD *)(v19 + 128) != 1 )
              *(_DWORD *)(v19 + 128) = 0;
          }
        }
        else
        {
          *(_DWORD *)(*(_QWORD *)(a1 + 128) + 128LL) = v18;
        }
      }
      *(_DWORD *)(*(_QWORD *)(a1 + 128) + 8LL) = 2;
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 128) + 128LL) & 2) != 0 )
      {
        v12 = *(_DWORD *)(a1 + 168);
        if ( (v12 & 4) == 0 || (v12 & 0x2000) == 0 )
          _InterlockedOr((volatile signed __int32 *)(a1 + 168), 0x1000u);
      }
      v13 = *(_QWORD *)(a1 + 128);
      if ( (*(_DWORD *)(v13 + 128) & 2) == 0 )
      {
        IPSecSetRequireSecurityOnEndpoint(a1);
        v13 = *(_QWORD *)(a1 + 128);
      }
      if ( (*(_DWORD *)(v13 + 128) & 1) != 0 )
      {
        IPSecSetRequireSecurityOnEndpoint(a1);
        _InterlockedOr((volatile signed __int32 *)(a1 + 168), 0x1000000u);
      }
      if ( v3 )
        _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x4000u);
      goto LABEL_31;
    }
    v2 = WfpAleAllocateSecureSocketPolicy(&v21);
    if ( !v2 )
    {
      v14 = *(_QWORD *)(a1 + 128);
      v15 = v21;
      if ( v14 )
      {
        *v21 = *(_OWORD *)v14;
        v15[1] = *(_OWORD *)(v14 + 16);
        v15[2] = *(_OWORD *)(v14 + 32);
        v15[3] = *(_OWORD *)(v14 + 48);
        v15[4] = *(_OWORD *)(v14 + 64);
        v15[5] = *(_OWORD *)(v14 + 80);
        v15[6] = *(_OWORD *)(v14 + 96);
        v15[7] = *(_OWORD *)(v14 + 112);
        *((_QWORD *)v15 + 16) = *(_QWORD *)(v14 + 128);
        v16 = *(_SLIST_ENTRY **)(a1 + 128);
        Next = (volatile signed __int32 *)v16[7].Next;
        if ( Next )
        {
          _InterlockedIncrement(Next);
          v16 = *(_SLIST_ENTRY **)(a1 + 128);
          v15 = v21;
        }
        WfpAleDereferenceSecureSocketPolicy(v16);
        *((_QWORD *)v15 + 12) = 0LL;
        *((_QWORD *)v15 + 13) = 0LL;
        *(_QWORD *)((char *)v15 + 12) = 0LL;
        *(_QWORD *)((char *)v15 + 20) = 0LL;
        *(_QWORD *)((char *)v15 + 28) = 0LL;
        *(_QWORD *)((char *)v15 + 36) = 0LL;
      }
      else
      {
        v8 = 0;
      }
      *(_DWORD *)v15 = 0;
      _InterlockedIncrement((volatile signed __int32 *)v15);
      *(_QWORD *)(a1 + 128) = v21;
      goto LABEL_16;
    }
  }
LABEL_31:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v2 )
    WfpReportError(v2, (int)"WfpAleProcessPostClassifySocketOptions");
  return v2;
}
