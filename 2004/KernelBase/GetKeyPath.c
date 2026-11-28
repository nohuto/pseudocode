/*
 * XREFs of GetKeyPath @ 0x18007151C
 * Callers:
 *     ConstructKernelKeyPath @ 0x18002FC60 (ConstructKernelKeyPath.c)
 * Callees:
 *     memmove_0 @ 0x180092483 (memmove_0.c)
 */

NTSTATUS __fastcall GetKeyPath(void *a1, __int64 a2)
{
  NTSTATUS result; // eax
  ULONG *v4; // rcx
  ULONG ResultLength; // [rsp+48h] [rbp+10h] BYREF

  result = NtQueryKey(a1, KeyNameInformation, *(PVOID *)(a2 + 8), *(unsigned __int16 *)(a2 + 2), &ResultLength);
  if ( result >= 0 )
  {
    v4 = *(ULONG **)(a2 + 8);
    ResultLength = *v4;
    memmove_0(v4, v4 + 1, ResultLength);
    *(_WORD *)a2 = ResultLength;
    return 0;
  }
  return result;
}
