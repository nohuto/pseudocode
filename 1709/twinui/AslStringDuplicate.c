/*
 * XREFs of AslStringDuplicate @ 0x180066B3C
 * Callers:
 *     AslRegistryGetString @ 0x180066A0C (AslRegistryGetString.c)
 * Callees:
 *     RtlStringCchCopyW @ 0x180066C50 (RtlStringCchCopyW.c)
 *     AslLogCallPrintf @ 0x18049F3C0 (AslLogCallPrintf.c)
 */

__int64 __fastcall AslStringDuplicate(wchar_t **Duplicate, const wchar_t *Source)
{
  const wchar_t *v4; // rax
  __int64 v5; // rcx
  unsigned int v6; // ebx
  __int64 v7; // rdx
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rcx
  wchar_t *Heap; // rax
  wchar_t *v11; // rdi
  int v12; // eax
  const char *v14; // r9
  unsigned __int64 v15; // r8
  int v16; // [rsp+20h] [rbp-28h]
  unsigned __int64 SourceCch; // [rsp+50h] [rbp+8h]

  *Duplicate = 0LL;
  if ( !Source )
    return 0;
  v4 = Source;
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
    v15 = 565LL;
LABEL_22:
    v16 = v6;
LABEL_24:
    AslLogCallPrintf(1u, "AslStringDuplicate", v15, v14, v16);
    return v6;
  }
  v9 = -1LL;
  if ( v8 + 1 >= v8 )
    v9 = v8 + 1;
  v6 = v8 + 1 < v8 ? 0xC0000095 : 0;
  SourceCch = v9;
  if ( v8 + 1 < v8 )
  {
    v14 = "SIZE_T arithmetic failed [%x]";
    v15 = 576LL;
    goto LABEL_22;
  }
  if ( !is_mul_ok(v9, 2uLL) )
  {
    v6 = -1073741675;
    v16 = -1073741675;
    v14 = "SIZE_T arithmetic failed [%x]";
    v15 = 582LL;
    goto LABEL_24;
  }
  Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2 * v9);
  v11 = Heap;
  if ( Heap )
  {
    v12 = RtlStringCchCopyW(Heap, SourceCch, Source);
    v6 = v12;
    if ( v12 < 0 )
    {
      AslLogCallPrintf(1u, "AslStringDuplicate", 0x257uLL, "RtlStringCchCopyW failed [%x]", v12);
    }
    else
    {
      *Duplicate = v11;
      v6 = 0;
      v11 = 0LL;
    }
    if ( v11 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
  }
  else
  {
    v6 = -1073741801;
    AslLogCallPrintf(1u, "AslStringDuplicate", 0x24DuLL, "Out of memory");
  }
  return v6;
}
