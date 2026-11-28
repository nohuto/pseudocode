/*
 * XREFs of ?Insert@RtlNameValueArray@@QEAAJPEBG00_K@Z @ 0x18006BBE0
 * Callers:
 *     ?PiiFilterpAddProfiles@@YAJPEAU_PII_FILTER@@@Z @ 0x18004E514 (-PiiFilterpAddProfiles@@YAJPEAU_PII_FILTER@@@Z.c)
 *     ?PiiFilterpAddItemSorted@@YAJPEAU_PII_FILTER@@PEAG1@Z @ 0x18004EA3C (-PiiFilterpAddItemSorted@@YAJPEAU_PII_FILTER@@PEAG1@Z.c)
 * Callees:
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

__int64 __fastcall RtlNameValueArray::Insert(
        RtlNameValueArray *this,
        const wchar_t *Name,
        const wchar_t *Value,
        const wchar_t *Index,
        unsigned __int64 Prefix)
{
  __int64 v5; // rsi
  __int64 v7; // rbx
  rsize_t v10; // rbx
  rsize_t v11; // rsi
  wchar_t *Heap; // rax
  wchar_t *v13; // r14
  unsigned __int64 Count; // rbp
  unsigned __int64 Capacity; // rcx
  unsigned __int64 v16; // rax
  __int64 result; // rax
  unsigned __int64 v18; // rdx
  char *v19; // rcx
  wchar_t **v20; // rsi
  unsigned __int64 v21; // rax
  char *v22; // r9
  unsigned __int64 v23; // rcx
  wchar_t **v24; // rcx
  unsigned __int64 v25; // r14
  unsigned __int64 v26; // r14
  unsigned __int128 v27; // rax
  size_t v28; // r15
  void *Buffer; // r8
  void *HeapHandle; // rcx
  PVOID v31; // rax
  PVOID v32; // rsi
  unsigned __int64 v33; // rbp
  unsigned __int64 v34; // r14
  unsigned __int64 v35; // r14
  unsigned __int128 v36; // rax
  size_t v37; // rbp
  void *v38; // r8
  void *v39; // rcx
  PVOID v40; // rax
  PVOID v41; // rsi
  wchar_t *String; // [rsp+58h] [rbp+10h]

  v5 = -1LL;
  v7 = -1LL;
  do
    ++v7;
  while ( Value[v7] );
  v10 = v7 + 1;
  do
    ++v5;
  while ( Index[v5] );
  v11 = v5 + 1;
  Heap = (wchar_t *)RtlAllocateHeap(this->Array.Array.HeapHandle, 0, 2 * (v11 + v10));
  v13 = Heap;
  if ( Heap )
    memset_0(Heap, 0, 2 * (v11 + v10));
  String = v13;
  if ( !v13 )
    return 3221225495LL;
  wcscpy_s(v13, v10, Value);
  wcscpy_s(&v13[v10], v11, Index);
  Count = this->Array.Array.Count;
  Capacity = this->Array.Array.Capacity;
  if ( Prefix >= Count )
  {
    if ( Count >= Capacity )
    {
      v18 = Count + 1;
      if ( Count + 1 <= Capacity )
        return 3221225485LL;
      v25 = this->Array.Array.GrowByDelta - 1;
      if ( v25 + v18 < v18 )
        return 3221225621LL;
      v26 = (v25 + v18) & ~v25;
      if ( is_mul_ok(Capacity, this->Array.Array.ItemSize)
        && (v27 = v26 * (unsigned __int128)this->Array.Array.ItemSize,
            v28 = v26 * this->Array.Array.ItemSize,
            is_mul_ok(v26, this->Array.Array.ItemSize)) )
      {
        Buffer = this->Array.Array.Buffer;
        HeapHandle = this->Array.Array.HeapHandle;
        if ( Buffer )
        {
          v32 = RtlReAllocateHeap(HeapHandle, DWORD2(v27), Buffer, v26 * this->Array.Array.ItemSize);
        }
        else
        {
          v31 = RtlAllocateHeap(HeapHandle, DWORD2(v27), v26 * this->Array.Array.ItemSize);
          v32 = v31;
          if ( v31 )
            memset_0(v31, 0, v28);
        }
        if ( v32 )
        {
          this->Array.Array.Buffer = v32;
          result = 0LL;
          this->Array.Array.Capacity = v26;
        }
        else
        {
          result = 3221225495LL;
        }
      }
      else
      {
        result = 3221225621LL;
      }
      if ( (_DWORD)result )
        return result;
    }
    if ( is_mul_ok(this->Array.Array.ItemSize, Count) )
    {
      v24 = (wchar_t **)((char *)this->Array.Array.Buffer + this->Array.Array.ItemSize * Count);
      if ( v24 >= this->Array.Array.Buffer )
      {
        *v24 = String;
        goto LABEL_21;
      }
    }
    return 3221225621LL;
  }
  if ( Count < Capacity )
    goto LABEL_10;
  v33 = Count + 1;
  if ( v33 <= Capacity )
    return 3221225485LL;
  v34 = this->Array.Array.GrowByDelta - 1;
  if ( v34 + v33 < v33 )
    return 3221225621LL;
  v35 = (v34 + v33) & ~v34;
  if ( is_mul_ok(Capacity, this->Array.Array.ItemSize)
    && (v36 = v35 * (unsigned __int128)this->Array.Array.ItemSize,
        v37 = v35 * this->Array.Array.ItemSize,
        is_mul_ok(v35, this->Array.Array.ItemSize)) )
  {
    v38 = this->Array.Array.Buffer;
    v39 = this->Array.Array.HeapHandle;
    if ( v38 )
    {
      v41 = RtlReAllocateHeap(v39, DWORD2(v36), v38, v35 * this->Array.Array.ItemSize);
    }
    else
    {
      v40 = RtlAllocateHeap(v39, DWORD2(v36), v35 * this->Array.Array.ItemSize);
      v41 = v40;
      if ( v40 )
        memset_0(v40, 0, v37);
    }
    if ( v41 )
    {
      this->Array.Array.Buffer = v41;
      result = 0LL;
      this->Array.Array.Capacity = v35;
    }
    else
    {
      result = 3221225495LL;
    }
  }
  else
  {
    result = 3221225621LL;
  }
  if ( !(_DWORD)result )
  {
LABEL_10:
    v16 = this->Array.Array.ItemSize * Prefix;
    if ( is_mul_ok(this->Array.Array.ItemSize, Prefix) )
    {
      v19 = (char *)this->Array.Array.Buffer;
      v20 = (wchar_t **)&v19[v16];
      if ( &v19[v16] >= v19 )
      {
        v21 = this->Array.Array.ItemSize * (Prefix + 1);
        if ( is_mul_ok(this->Array.Array.ItemSize, Prefix + 1) )
        {
          v22 = &v19[v21];
          if ( &v19[v21] >= v19 )
          {
            v23 = this->Array.Array.Count - Prefix;
            if ( is_mul_ok(v23, this->Array.Array.ItemSize) )
            {
              memmove_0(v22, v20, v23 * this->Array.Array.ItemSize);
              *v20 = String;
LABEL_21:
              ++this->Array.Array.Count;
              return 0LL;
            }
          }
        }
      }
    }
    return 3221225621LL;
  }
  return result;
}
