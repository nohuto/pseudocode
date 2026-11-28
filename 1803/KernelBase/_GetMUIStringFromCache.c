/*
 * XREFs of _GetMUIStringFromCache @ 0x18001C550
 * Callers:
 *     LoadStringByReference @ 0x18001A390 (LoadStringByReference.c)
 * Callees:
 *     QueryRegValue @ 0x18003A6A0 (QueryRegValue.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007EA37 (memcpy_0.c)
 */

ULONG __fastcall GetMUIStringFromCache(char *KeyHandle, __int64 a2, int a3, void *a4, unsigned int a5, _DWORD *a6)
{
  char *v7; // rsi
  unsigned __int64 v9; // rbx
  char *Heap; // rax
  NTSTATUS RegValue; // r14d
  _DWORD *v12; // rdi
  size_t v13; // r8
  __int64 v15; // [rsp+30h] [rbp-278h] BYREF
  PVOID P; // [rsp+38h] [rbp-270h]
  char v17; // [rsp+40h] [rbp-268h] BYREF

  v7 = 0LL;
  LODWORD(v15) = 0;
  if ( (unsigned __int64)(KeyHandle - 1) > 0xFFFFFFFFFFFFFFFDuLL || !a2 || !a6 || !a4 && a5 || a3 )
    return 87;
  v9 = 2LL * a5;
  if ( a4 && v9 + 24 > 0x214 )
  {
    Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * a5 + 24);
    v7 = Heap;
    if ( !Heap )
      return 8;
  }
  else
  {
    Heap = &v17;
  }
  P = Heap;
  RegValue = QueryRegValue(KeyHandle, 1, (__int64)&v15);
  if ( RegValue < 0 )
  {
    LODWORD(v15) = 0;
  }
  else
  {
    v12 = P;
    if ( a4 )
    {
      v13 = *((unsigned int *)P + 3);
      if ( v9 >= v13 )
        memcpy_0(a4, (char *)P + *((unsigned int *)P + 2), v13);
    }
    *a6 = v12[3] >> 1;
  }
  if ( v7 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
  if ( (_DWORD)v15 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return RtlNtStatusToDosError(RegValue);
}
