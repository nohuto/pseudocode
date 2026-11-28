/*
 * XREFs of IPSecProcessAsyncPendCompleteCallback @ 0x1C0238980
 * Callers:
 *     <none>
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0041D30 (WfpNamedPoolFree.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C0238798 (IPSecProcessAsyncPendComplete.c)
 */

__int64 __fastcall IPSecProcessAsyncPendCompleteCallback(_QWORD *a1)
{
  __int64 v1; // rdx
  PVOID v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1[1];
  v3 = a1;
  IPSecProcessAsyncPendComplete(*(_DWORD *)a1, v1);
  return WfpNamedPoolFree(0x636C6E49u, &v3);
}
