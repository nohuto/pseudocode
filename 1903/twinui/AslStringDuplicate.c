/*
 * XREFs of AslStringDuplicate @ 0x18004FE70
 * Callers:
 *     AslRegistryGetString @ 0x18004FD20 (AslRegistryGetString.c)
 * Callees:
 *     RtlStringCchCopyW @ 0x18004FF84 (RtlStringCchCopyW.c)
 *     AslLogCallPrintf @ 0x18044727C (AslLogCallPrintf.c)
 */

__int64 __fastcall AslStringDuplicate(wchar_t **Duplicate, const wchar_t *Source)
{
  const wchar_t *v4; // rax
  __int64 v5; // rcx
  unsigned int v6; // ebx
  __int64 v7; // rdx
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rbx
  wchar_t *Heap; // rax
  wchar_t *v11; // rdi
  int v12; // eax
  unsigned __int64 v14; // r8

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
    AslLogCallPrintf(1u, "AslStringDuplicate", 0x235uLL, "RtlStringCchLengthW failed [%x]", -1073741811);
    return v6;
  }
  v9 = v8 + 1;
  if ( v8 + 1 < v8 )
  {
    v14 = 576LL;
    goto LABEL_23;
  }
  if ( !is_mul_ok(v9, 2uLL) )
  {
    v14 = 582LL;
LABEL_23:
    v6 = -1073741675;
    AslLogCallPrintf(1u, "AslStringDuplicate", v14, "SIZE_T arithmetic failed [%x]", -1073741675);
    return v6;
  }
  Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2 * v9);
  v11 = Heap;
  if ( Heap )
  {
    v12 = RtlStringCchCopyW(Heap, v9, Source);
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
