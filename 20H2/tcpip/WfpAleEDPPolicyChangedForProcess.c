/*
 * XREFs of WfpAleEDPPolicyChangedForProcess @ 0x1C0133340
 * Callers:
 *     <none>
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0003990 (WfpNamedPoolFree.c)
 *     WfpAleDecrementWaitRef @ 0x1C00674F4 (WfpAleDecrementWaitRef.c)
 *     WPP_SF_q @ 0x1C00F5F68 (WPP_SF_q.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C013405C (WfpAlepFindEndpointsForEDPPolicyChange.c)
 */

_QWORD *__fastcall WfpAleEDPPolicyChangedForProcess(__int64 a1)
{
  _QWORD *v1; // rbx
  _QWORD *result; // rax
  __int64 v3; // rax
  __int64 v4; // rbx
  unsigned int i; // edi
  __int64 v6; // r14
  volatile signed __int32 **v7; // rcx
  volatile signed __int32 *v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // rbx
  _QWORD v11[2]; // [rsp+20h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF
  PVOID v13; // [rsp+78h] [rbp+28h] BYREF

  v11[1] = v11;
  v11[0] = v11;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( WfpAlepFindEndpointsForEDPPolicyChange(a1, v11) )
  {
    while ( 1 )
    {
      result = (_QWORD *)v11[0];
      if ( (_QWORD *)v11[0] == v11 )
        break;
      if ( *(_QWORD **)(v11[0] + 8LL) != v11 || (v9 = *(_QWORD *)v11[0], *(_QWORD *)(*(_QWORD *)v11[0] + 8LL) != v11[0]) )
LABEL_28:
        __fastfail(3u);
      v11[0] = *(_QWORD *)v11[0];
      *(_QWORD *)(v9 + 8) = v11;
      v10 = result[2];
      v13 = result;
      WfpNamedPoolFree(0x41706465u, &v13);
      if ( v10 )
        WfpAleDecrementWaitRef(v10 + 104);
    }
  }
  else
  {
    while ( 1 )
    {
      v1 = (_QWORD *)v11[0];
      result = v11;
      if ( (_QWORD *)v11[0] == v11 )
        break;
      if ( *(_QWORD **)(v11[0] + 8LL) != v11 )
        goto LABEL_28;
      v3 = *(_QWORD *)v11[0];
      if ( *(_QWORD *)(*(_QWORD *)v11[0] + 8LL) != v11[0] )
        goto LABEL_28;
      v11[0] = *(_QWORD *)v11[0];
      *(_QWORD *)(v3 + 8) = v11;
      v13 = v1;
      v4 = v1[2];
      WfpNamedPoolFree(0x41706465u, &v13);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v4, &LockHandle);
      while ( *(_DWORD *)(v4 + 8) )
        ;
      if ( *(_DWORD *)(v4 + 24) != 6 || (*(_DWORD *)(v4 + 32) & 0x10) != 0 )
      {
        for ( i = 0; i < *(_DWORD *)pRemoteEndpointTable; ++i )
        {
          v6 = 16LL * i;
          v7 = (volatile signed __int32 **)(v6 + *(_QWORD *)(v4 + 560));
          v8 = *v7;
          while ( v8 != (volatile signed __int32 *)v7 )
          {
            _InterlockedOr(v8 - 141, 0x80000u);
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
            {
              WPP_SF_q(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0x19u,
                (__int64)&WPP_c7cf0d1b533f37af11be55db6ffba277_Traceguids);
            }
            v8 = *(volatile signed __int32 **)v8;
            v7 = (volatile signed __int32 **)(v6 + *(_QWORD *)(v4 + 560));
          }
        }
      }
      else
      {
        _InterlockedOr((volatile signed __int32 *)(v4 + 36), 0x80000u);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x18u,
            (__int64)&WPP_c7cf0d1b533f37af11be55db6ffba277_Traceguids,
            v4);
        }
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      WfpAleDecrementWaitRef(v4 + 104);
    }
  }
  return result;
}
