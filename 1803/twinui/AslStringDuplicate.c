/*
 * XREFs of AslStringDuplicate @ 0x1803E2368
 * Callers:
 *     AslRegistryGetString @ 0x1803E1ED0 (AslRegistryGetString.c)
 * Callees:
 *     RtlStringCchCopyW @ 0x1803E1E38 (RtlStringCchCopyW.c)
 *     AslLogCallPrintf @ 0x1803E2748 (AslLogCallPrintf.c)
 */

__int64 __fastcall AslStringDuplicate(_QWORD *a1, __int64 a2)
{
  unsigned int v4; // ebx
  _WORD *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rdx
  unsigned __int64 v8; // r8
  const char *v9; // r9
  int v10; // r8d
  unsigned __int64 v11; // rbp
  _WORD *Heap; // rax
  void *v13; // rdi

  *a1 = 0LL;
  if ( !a2 )
    return 0;
  v5 = (_WORD *)a2;
  v6 = 0x7FFFFFFFLL;
  do
  {
    if ( !*v5 )
      break;
    ++v5;
    --v6;
  }
  while ( v6 );
  v4 = v6 == 0 ? 0xC000000D : 0;
  if ( v6 )
    v7 = 0x7FFFFFFF - v6;
  else
    v7 = 0LL;
  v8 = v7 & -(__int64)(v6 != 0);
  if ( !v6 )
  {
    v9 = "RtlStringCchLengthW failed [%x]";
    v10 = 565;
LABEL_11:
    AslLogCallPrintf(1, (unsigned int)"AslStringDuplicate", v10, (_DWORD)v9);
    return v4;
  }
  v11 = -1LL;
  if ( v8 + 1 >= v8 )
    v11 = v8 + 1;
  v4 = v8 + 1 < v8 ? 0xC0000095 : 0;
  if ( v8 + 1 < v8 )
  {
    v9 = "SIZE_T arithmetic failed [%x]";
    v10 = 576;
    goto LABEL_11;
  }
  if ( !is_mul_ok(v11, 2uLL) )
  {
    v4 = -1073741675;
    v9 = "SIZE_T arithmetic failed [%x]";
    v10 = 582;
    goto LABEL_11;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2 * v11);
  v13 = Heap;
  if ( Heap )
  {
    v4 = RtlStringCchCopyW(Heap, v11, a2);
    if ( (v4 & 0x80000000) == 0 )
    {
      *a1 = v13;
      v4 = 0;
      v13 = 0LL;
    }
    else
    {
      AslLogCallPrintf(1, (unsigned int)"AslStringDuplicate", 599, (unsigned int)"RtlStringCchCopyW failed [%x]");
    }
    if ( v13 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
  }
  else
  {
    v4 = -1073741801;
    AslLogCallPrintf(1, (unsigned int)"AslStringDuplicate", 589, (unsigned int)"Out of memory");
  }
  return v4;
}
