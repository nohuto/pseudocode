/*
 * XREFs of HandOffAuthFwIpsecStateToAleEntry @ 0x1C0152858
 * Callers:
 *     WfpOptionalGetCachedTupleContext @ 0x1C0155710 (WfpOptionalGetCachedTupleContext.c)
 * Callees:
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1C016A140 (WfpAleSetOrClearPeerTokenInformation.c)
 */

__int64 __fastcall HandOffAuthFwIpsecStateToAleEntry(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  unsigned int *v5; // rcx
  __int64 v6; // rdx
  __int128 *v7; // rcx
  _BYTE *v8; // rax
  __int64 v9; // r8
  __int64 v10; // xmm1_8
  __int128 v11; // xmm0
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v14[96]; // [rsp+40h] [rbp-78h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = 0LL;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a2, &LockHandle);
  while ( *(_DWORD *)(a2 + 8) )
    ;
  if ( *(_QWORD *)(a2 + 216) )
    goto LABEL_8;
  v5 = *(unsigned int **)(a1 + 128);
  v6 = *v5;
  if ( (_DWORD)v6 )
  {
    v7 = (__int128 *)*((_QWORD *)v5 + 1);
    v8 = v14;
    v9 = (unsigned int)v6;
    do
    {
      v10 = *((_QWORD *)v7 + 2);
      v11 = *v7;
      v7 += 2;
      *(_OWORD *)v8 = v11;
      *((_QWORD *)v8 + 2) = v10;
      v8 += 24;
      --v9;
    }
    while ( v9 );
  }
  v4 = WfpAleSetOrClearPeerTokenInformation(a2, v6, v14);
  if ( !v4 )
LABEL_8:
    _InterlockedOr((volatile signed __int32 *)(a2 + 168), 0x800u);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v4 )
    WfpReportError(v4, (int)"HandOffAuthFwIpsecStateToAleEntry");
  return v4;
}
