/*
 * XREFs of IppSetAllPrefixPolicyParametersHelper @ 0x1C016FBE8
 * Callers:
 *     IpSetAllPrefixPolicyParameters @ 0x1C016F910 (IpSetAllPrefixPolicyParameters.c)
 *     IppStartPrefixPolicyModule @ 0x1C016FD40 (IppStartPrefixPolicyModule.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     CopyPrefix @ 0x1C015D50C (CopyPrefix.c)
 *     IppAddPrefixPolicy @ 0x1C016F950 (IppAddPrefixPolicy.c)
 *     IppDeletePrefixPolicy @ 0x1C016FA64 (IppDeletePrefixPolicy.c)
 *     IppGetExactPrefixPolicy @ 0x1C016FACC (IppGetExactPrefixPolicy.c)
 *     IppSwitchToUserConfiguredPrefixPolicies @ 0x1C016FE7C (IppSwitchToUserConfiguredPrefixPolicies.c)
 */

__int64 __fastcall IppSetAllPrefixPolicyParametersHelper(__int64 a1, __int64 a2, int a3)
{
  unsigned int v5; // r8d
  unsigned int v8; // ebx
  int v9; // r14d
  char *ExactPrefixPolicy; // rax
  __int64 v11; // rcx
  int v12; // edi
  int v13; // edi
  unsigned int v14; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  __int128 v16; // [rsp+38h] [rbp-30h] BYREF

  v5 = *(_DWORD *)(a1 + 16);
  if ( v5 > 0x80 )
    return 3221225485LL;
  v8 = 0;
  if ( a3 != 3 && (!a2 || *(_DWORD *)a2 == -1 || *(_DWORD *)(a2 + 4) == -1) )
    return 3221225485LL;
  CopyPrefix((__int64)&v16, (char *)a1, v5, 0x10u);
  *(_OWORD *)a1 = v16;
  KeAcquireInStackQueuedSpinLock(&PrefixPolicyTable, &LockHandle);
  while ( dword_1C01E6008 )
    ;
  if ( Src == DefaultPrefixPolicies )
  {
    v9 = IppSwitchToUserConfiguredPrefixPolicies();
    if ( v9 < 0 )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return (unsigned int)v9;
    }
  }
  ExactPrefixPolicy = IppGetExactPrefixPolicy(a1);
  if ( !a3 )
  {
    if ( !ExactPrefixPolicy )
      goto LABEL_26;
LABEL_20:
    *(_QWORD *)(ExactPrefixPolicy + 20) = *(_QWORD *)a2;
    goto LABEL_21;
  }
  v12 = a3 - 1;
  if ( !v12 )
  {
    if ( ExactPrefixPolicy )
    {
      v8 = -1073741270;
      goto LABEL_21;
    }
    goto LABEL_23;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    if ( ExactPrefixPolicy )
      goto LABEL_20;
LABEL_23:
    v14 = IppAddPrefixPolicy(v11, (_QWORD *)a2);
    goto LABEL_18;
  }
  if ( v13 == 1 )
  {
    if ( ExactPrefixPolicy )
    {
      v14 = IppDeletePrefixPolicy((int)ExactPrefixPolicy);
LABEL_18:
      v8 = v14;
      goto LABEL_21;
    }
LABEL_26:
    v8 = -1073741275;
  }
LABEL_21:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v8;
}
