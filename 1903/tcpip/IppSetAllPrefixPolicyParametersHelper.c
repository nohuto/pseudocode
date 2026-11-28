/*
 * XREFs of IppSetAllPrefixPolicyParametersHelper @ 0x1C019853C
 * Callers:
 *     IppStartPrefixPolicyModule @ 0x1C00D1520 (IppStartPrefixPolicyModule.c)
 *     IpSetAllPrefixPolicyParameters @ 0x1C0198330 (IpSetAllPrefixPolicyParameters.c)
 * Callees:
 *     CopyPrefix @ 0x1C00B9858 (CopyPrefix.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     IppAddPrefixPolicy @ 0x1C0198370 (IppAddPrefixPolicy.c)
 *     IppGetExactPrefixPolicy @ 0x1C0198494 (IppGetExactPrefixPolicy.c)
 *     IppSwitchToUserConfiguredPrefixPolicies @ 0x1C0198724 (IppSwitchToUserConfiguredPrefixPolicies.c)
 */

__int64 __fastcall IppSetAllPrefixPolicyParametersHelper(__int64 a1, __int64 a2, int a3)
{
  unsigned int v4; // r8d
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // r14d
  char *ExactPrefixPolicy; // rax
  int v14; // edi
  int v15; // edi
  int v16; // r9d
  __int64 v17; // rdx
  __int64 v18; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  __int128 v20; // [rsp+38h] [rbp-30h] BYREF

  v4 = *(_DWORD *)(a1 + 16);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v20 = 0uLL;
  if ( v4 <= 0x80 )
  {
    v7 = 0;
    if ( a3 == 3 || a2 && *(_DWORD *)a2 != -1 && *(_DWORD *)(a2 + 4) != -1 )
    {
      CopyPrefix((__int64)&v20, (char *)a1, v4, 0x10u);
      *(_OWORD *)a1 = v20;
      KeAcquireInStackQueuedSpinLock(&PrefixPolicyTable, &LockHandle);
      while ( dword_1C0206DC8 )
        ;
      if ( qword_1C0206DD8 == DefaultPrefixPolicies )
      {
        v11 = IppSwitchToUserConfiguredPrefixPolicies(v9, v8, v10);
        if ( v11 < 0 )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          return (unsigned int)v11;
        }
      }
      ExactPrefixPolicy = IppGetExactPrefixPolicy(a1);
      if ( a3 )
      {
        v14 = a3 - 1;
        if ( v14 )
        {
          v15 = v14 - 1;
          if ( v15 )
          {
            if ( v15 != 1 )
            {
LABEL_19:
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              return v7;
            }
            if ( ExactPrefixPolicy )
            {
              v16 = dword_1C0206DD0;
              v17 = ((unsigned int)((_DWORD)ExactPrefixPolicy - (_DWORD)qword_1C0206DD8)
                   * (unsigned __int128)0x2492492492492493uLL) >> 64;
              --dword_1C0206DD0;
              v18 = (unsigned int)((v17
                                  + (((unsigned __int64)(unsigned int)((_DWORD)ExactPrefixPolicy
                                                                     - (_DWORD)qword_1C0206DD8)
                                    - v17) >> 1)) >> 4);
              memmove(
                (char *)qword_1C0206DD8 + 28 * v18,
                (char *)qword_1C0206DD8 + 28 * v18 + 28,
                28LL * (unsigned int)(v16 - v18 - 1));
              goto LABEL_19;
            }
LABEL_24:
            v7 = -1073741275;
            goto LABEL_19;
          }
          if ( ExactPrefixPolicy )
          {
LABEL_18:
            *(_QWORD *)(ExactPrefixPolicy + 20) = *(_QWORD *)a2;
            goto LABEL_19;
          }
        }
        else if ( ExactPrefixPolicy )
        {
          v7 = -1073741270;
          goto LABEL_19;
        }
        v7 = IppAddPrefixPolicy(a1, (_QWORD *)a2);
        goto LABEL_19;
      }
      if ( !ExactPrefixPolicy )
        goto LABEL_24;
      goto LABEL_18;
    }
  }
  return 3221225485LL;
}
