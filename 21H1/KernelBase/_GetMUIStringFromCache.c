/*
 * XREFs of _GetMUIStringFromCache @ 0x1800353B0
 * Callers:
 *     LoadStringByReference @ 0x1800151C0 (LoadStringByReference.c)
 * Callees:
 *     QueryRegValue @ 0x18003369C (QueryRegValue.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180091CE7 (memcpy_0.c)
 */

ULONG __fastcall GetMUIStringFromCache(char *KeyHandle, const WCHAR *a2, int a3, void *a4, unsigned int a5, _DWORD *a6)
{
  char *v7; // rsi
  unsigned int v10; // edi
  unsigned __int64 v11; // rbx
  char *Heap; // rax
  NTSTATUS v13; // r14d
  _DWORD *v14; // rdi
  size_t v15; // r8
  __int64 v17; // [rsp+30h] [rbp-278h] BYREF
  PVOID P; // [rsp+38h] [rbp-270h] BYREF
  char v19; // [rsp+40h] [rbp-268h] BYREF

  v7 = 0LL;
  LODWORD(v17) = 0;
  if ( (unsigned __int64)(KeyHandle - 1) > 0xFFFFFFFFFFFFFFFDuLL || !a2 || !a6 || !a4 && a5 || a3 )
    return 87;
  v10 = 532;
  v11 = 2LL * a5;
  if ( a4 && v11 + 24 > 0x214 )
  {
    v10 = 2 * a5 + 24;
    Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
    v7 = Heap;
    if ( !Heap )
      return 8;
  }
  else
  {
    Heap = &v19;
  }
  P = Heap;
  v13 = QueryRegValue(KeyHandle, a2, &P, v10, 1, &v17);
  if ( v13 < 0 )
  {
    LODWORD(v17) = 0;
  }
  else
  {
    v14 = P;
    if ( a4 )
    {
      v15 = *((unsigned int *)P + 3);
      if ( v11 >= v15 )
        memcpy_0(a4, (char *)P + *((unsigned int *)P + 2), v15);
    }
    *a6 = v14[3] >> 1;
  }
  if ( v7 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
  if ( (_DWORD)v17 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return RtlNtStatusToDosError(v13);
}
