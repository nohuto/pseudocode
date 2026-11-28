/*
 * XREFs of BaseRegMapClassRegistrationKey @ 0x180061A64
 * Callers:
 *     BaseRegCreateKeyInternal @ 0x1800B40A8 (BaseRegCreateKeyInternal.c)
 * Callees:
 *     BaseRegOpenClassKeyFromLocation @ 0x180032220 (BaseRegOpenClassKeyFromLocation.c)
 *     BaseRegOpenClassKeyRoot @ 0x180061B7C (BaseRegOpenClassKeyRoot.c)
 */

__int64 __fastcall BaseRegMapClassRegistrationKey(
        void *a1,
        _UNICODE_STRING *a2,
        char a3,
        __int64 a4,
        _OWORD *a5,
        _DWORD *a6,
        __int64 a7,
        _QWORD *a8,
        __int64 a9)
{
  unsigned int v10; // ebx
  __int64 result; // rax
  int v12; // edi
  __int128 v13; // xmm0
  HANDLE Handle; // [rsp+40h] [rbp-28h] BYREF
  PVOID P[2]; // [rsp+48h] [rbp-20h] BYREF

  v10 = 1;
  result = BaseRegOpenClassKeyFromLocation(a4, a1, a2, 0x2000000, 2, a3, &Handle, a9);
  if ( (int)result >= 0 )
  {
    v10 = 0;
    NtClose(Handle);
  }
  else if ( (_DWORD)result != -1073741772 )
  {
    return result;
  }
  WORD1(P[0]) = **(_WORD **)(a4 + 16) + 362;
  P[1] = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, WORD1(P[0]));
  if ( !P[1] )
    return 3221225495LL;
  v12 = BaseRegOpenClassKeyRoot(a4, a7, P, v10, a9);
  if ( v12 < 0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[1]);
    return (unsigned int)v12;
  }
  else
  {
    if ( *a6 )
    {
      if ( !v10 )
        *a6 = 0;
    }
    v13 = *(_OWORD *)P;
    *a8 = a5;
    result = 0LL;
    *a5 = v13;
  }
  return result;
}
