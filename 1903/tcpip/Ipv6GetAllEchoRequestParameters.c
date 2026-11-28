/*
 * XREFs of Ipv6GetAllEchoRequestParameters @ 0x1C01AA490
 * Callers:
 *     <none>
 * Callees:
 *     IppFindEchoRequest @ 0x1C00CBC80 (IppFindEchoRequest.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv6GetAllEchoRequestParameters(__int64 *a1)
{
  __int64 v1; // rax
  int v3; // ecx
  __int64 v4; // rbx
  __int64 result; // rax
  _OWORD *v6; // rax
  __int128 v7; // xmm1
  KSPIN_LOCK *v8; // rsi
  KIRQL v9; // bp
  __int64 v10; // rdx
  KSPIN_LOCK *EchoRequest; // rax
  KSPIN_LOCK *v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rcx
  _OWORD v15[2]; // [rsp+20h] [rbp-38h] BYREF

  v1 = *a1;
  v3 = *((_DWORD *)a1 + 8);
  v4 = *(_QWORD *)(v1 + 32);
  if ( v3 )
  {
    result = 3221225485LL;
    if ( (unsigned int)(v3 - 1) <= 1 )
      return 3221225659LL;
  }
  else
  {
    v6 = (_OWORD *)a1[2];
    v7 = v6[1];
    v15[0] = *v6;
    v15[1] = v7;
    v8 = (KSPIN_LOCK *)(v4 + 17904);
    DWORD2(v15[0]) = (unsigned int)PsGetCurrentProcessId();
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 17904));
    EchoRequest = IppFindEchoRequest(v4 + 17792, v10, v15);
    v12 = EchoRequest;
    if ( EchoRequest )
    {
      KeAcquireSpinLockAtDpcLevel(EchoRequest);
      KeReleaseSpinLockFromDpcLevel(v8);
      if ( *((_DWORD *)a1 + 12) )
      {
        v13 = a1[5];
        *(_OWORD *)v13 = *(_OWORD *)(v12 + 21);
        *(_OWORD *)(v13 + 16) = *(_OWORD *)(v12 + 23);
        *(_OWORD *)(v13 + 32) = *(_OWORD *)(v12 + 25);
        *(_OWORD *)(v13 + 48) = *(_OWORD *)(v12 + 27);
        *(_OWORD *)(v13 + 64) = *(_OWORD *)(v12 + 29);
        *(_QWORD *)(v13 + 80) = v12[31];
      }
      if ( *((_DWORD *)a1 + 16) )
      {
        v14 = a1[7];
        *(_OWORD *)v14 = *(_OWORD *)(v12 + 15);
        *(_QWORD *)(v14 + 16) = v12[17];
        *(_DWORD *)(v14 + 24) = *((_DWORD *)v12 + 36);
      }
      KeReleaseSpinLock(v12, v9);
      return 0LL;
    }
    else
    {
      KeReleaseSpinLock(v8, v9);
      return 3221226021LL;
    }
  }
  return result;
}
