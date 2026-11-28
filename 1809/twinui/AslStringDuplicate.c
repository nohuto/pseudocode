/*
 * XREFs of AslStringDuplicate @ 0x180027CB0
 * Callers:
 *     AslRegistryGetString @ 0x180027B60 (AslRegistryGetString.c)
 * Callees:
 *     RtlStringCchCopyW @ 0x180027DD8 (RtlStringCchCopyW.c)
 *     AslLogCallPrintf @ 0x18042CF5C (AslLogCallPrintf.c)
 */

__int64 __fastcall AslStringDuplicate(_QWORD *a1, _WORD *a2)
{
  _WORD *v4; // rax
  __int64 v5; // rcx
  unsigned int v6; // ebx
  __int64 v7; // rdx
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rbp
  PVOID Heap; // rax
  void *v11; // rdi
  int v12; // eax
  const char *v14; // r9
  int v15; // r8d
  int v16; // [rsp+20h] [rbp-28h]

  *a1 = 0LL;
  if ( !a2 )
    return 0;
  v4 = a2;
  v5 = 0x7FFFFFFFLL;
  do
  {
    if ( !*v4 )
      break;
    ++v4;
    --v5;
  }
  while ( v5 );
  v6 = v5 == 0 ? 0xC000000D : 0;
  if ( v5 )
    v7 = 0x7FFFFFFF - v5;
  else
    v7 = 0LL;
  v8 = v7 & -(__int64)(v5 != 0);
  if ( !v5 )
  {
    v14 = "RtlStringCchLengthW failed [%x]";
    v15 = 565;
LABEL_22:
    v16 = v6;
LABEL_24:
    AslLogCallPrintf(1, (unsigned int)"AslStringDuplicate", v15, (_DWORD)v14, v16);
    return v6;
  }
  v9 = -1LL;
  if ( v8 + 1 >= v8 )
    v9 = v8 + 1;
  v6 = v8 + 1 < v8 ? 0xC0000095 : 0;
  if ( v8 + 1 < v8 )
  {
    v14 = "SIZE_T arithmetic failed [%x]";
    v15 = 576;
    goto LABEL_22;
  }
  if ( !is_mul_ok(v9, 2uLL) )
  {
    v6 = -1073741675;
    v16 = -1073741675;
    v14 = "SIZE_T arithmetic failed [%x]";
    v15 = 582;
    goto LABEL_24;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2 * v9);
  v11 = Heap;
  if ( Heap )
  {
    v12 = RtlStringCchCopyW(Heap, v9, a2);
    v6 = v12;
    if ( v12 < 0 )
    {
      AslLogCallPrintf(1, (unsigned int)"AslStringDuplicate", 599, (unsigned int)"RtlStringCchCopyW failed [%x]", v12);
    }
    else
    {
      *a1 = v11;
      v6 = 0;
      v11 = 0LL;
    }
    if ( v11 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
  }
  else
  {
    v6 = -1073741801;
    AslLogCallPrintf(1, (unsigned int)"AslStringDuplicate", 589, (unsigned int)"Out of memory");
  }
  return v6;
}
