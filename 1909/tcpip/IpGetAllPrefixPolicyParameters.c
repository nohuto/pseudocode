/*
 * XREFs of IpGetAllPrefixPolicyParameters @ 0x1C0197C40
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLock @ 0x1C007F914 (RtlAcquireReadLock.c)
 *     IppGetExactPrefixPolicy @ 0x1C0197E84 (IppGetExactPrefixPolicy.c)
 *     IppGetNextPrefixPolicy @ 0x1C0197ED4 (IppGetNextPrefixPolicy.c)
 */

__int64 __fastcall IpGetAllPrefixPolicyParameters(__int64 a1)
{
  __int64 v1; // rdi
  _QWORD *v2; // rsi
  int v4; // r11d
  unsigned int v5; // ebx
  char *v6; // rcx
  __int64 ExactPrefixPolicy; // rax
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v2 = *(_QWORD **)(a1 + 40);
  RtlAcquireReadLock((volatile signed __int32 *)&PrefixPolicyTable, &NewIrql);
  v4 = *(_DWORD *)(a1 + 32);
  v5 = 0;
  if ( !v4 )
  {
    ExactPrefixPolicy = IppGetExactPrefixPolicy(v1);
LABEL_9:
    v6 = (char *)ExactPrefixPolicy;
    goto LABEL_10;
  }
  if ( v4 != 1 )
  {
    if ( v4 != 2 )
    {
      v6 = 0LL;
      goto LABEL_10;
    }
    ExactPrefixPolicy = IppGetNextPrefixPolicy(v1);
    goto LABEL_9;
  }
  if ( !dword_1C0206DF0 )
  {
LABEL_11:
    v5 = v4 != 0 ? -2147483622 : -1073741275;
    goto LABEL_16;
  }
  v6 = (char *)qword_1C0206DF8;
LABEL_10:
  if ( !v6 )
    goto LABEL_11;
  if ( v4 )
  {
    *(_OWORD *)v1 = *(_OWORD *)v6;
    *(_DWORD *)(v1 + 16) = *((_DWORD *)v6 + 4);
  }
  if ( v2 )
    *v2 = *(_QWORD *)(v6 + 20);
LABEL_16:
  _InterlockedDecrement(&dword_1C0206DE8);
  KeLowerIrql(NewIrql);
  return v5;
}
