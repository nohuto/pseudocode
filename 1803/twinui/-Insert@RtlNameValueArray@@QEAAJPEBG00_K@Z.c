/*
 * XREFs of ?Insert@RtlNameValueArray@@QEAAJPEBG00_K@Z @ 0x1803DF5BC
 * Callers:
 *     ?PiiFilterpAddItemSorted@@YAJPEAU_PII_FILTER@@PEAG1@Z @ 0x1803DFA54 (-PiiFilterpAddItemSorted@@YAJPEAU_PII_FILTER@@PEAG1@Z.c)
 * Callees:
 *     memset_0 @ 0x18005950E (memset_0.c)
 */

__int64 __fastcall RtlNameValueArray::Insert(
        RtlNameValueArray *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int64 a5)
{
  __int64 v6; // rbx
  rsize_t v9; // rbx
  __int64 v10; // rsi
  rsize_t v11; // rsi
  wchar_t *Heap; // rax
  wchar_t *v13; // r14
  __int64 result; // rax
  unsigned __int64 v15; // r14
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  __int64 v18; // r15
  unsigned __int64 v19; // r15
  unsigned __int128 v20; // rax
  size_t v21; // r12
  void *v22; // r8
  PVOID v23; // rcx
  PVOID v24; // rax
  PVOID v25; // rsi
  unsigned __int64 v26; // r14
  __int64 v27; // r15
  unsigned __int64 v28; // r15
  unsigned __int128 v29; // rax
  size_t v30; // r14
  void *v31; // r8
  PVOID v32; // rcx
  PVOID v33; // rax
  PVOID v34; // rsi
  unsigned __int64 v35; // rcx
  wchar_t **v36; // rsi
  void *v37; // rax
  unsigned __int64 v38; // rcx
  wchar_t *v39; // [rsp+58h] [rbp+10h]

  v6 = -1LL;
  do
    ++v6;
  while ( a3[v6] );
  v9 = v6 + 1;
  v10 = -1LL;
  do
    ++v10;
  while ( a4[v10] );
  v11 = v10 + 1;
  Heap = (wchar_t *)RtlAllocateHeap(*(PVOID *)this, 0, 2 * (v11 + v9));
  v13 = Heap;
  if ( Heap )
    memset_0(Heap, 0, 2 * (v11 + v9));
  v39 = v13;
  if ( !v13 )
    return 3221225495LL;
  wcscpy_s(v13, v9, a3);
  wcscpy_s(&v13[v9], v11, a4);
  v15 = *((_QWORD *)this + 2);
  v16 = *((_QWORD *)this + 3);
  if ( a5 < v15 )
  {
    if ( v15 >= v16 )
    {
      v26 = v15 + 1;
      if ( v26 <= v16 )
        return 3221225485LL;
      v27 = *((_QWORD *)this + 4) - 1LL;
      if ( v27 + v26 < v26 )
        return 3221225621LL;
      v28 = (v27 + v26) & ~v27;
      if ( is_mul_ok(v16, *((_QWORD *)this + 1))
        && (v29 = v28 * (unsigned __int128)*((unsigned __int64 *)this + 1),
            v30 = v28 * *((_QWORD *)this + 1),
            is_mul_ok(v28, *((_QWORD *)this + 1))) )
      {
        v31 = (void *)*((_QWORD *)this + 5);
        v32 = *(PVOID *)this;
        if ( v31 )
        {
          v34 = RtlReAllocateHeap(v32, DWORD2(v29), v31, v28 * *((_QWORD *)this + 1));
        }
        else
        {
          v33 = RtlAllocateHeap(v32, DWORD2(v29), v28 * *((_QWORD *)this + 1));
          v34 = v33;
          if ( v33 )
            memset_0(v33, 0, v30);
        }
        if ( v34 )
        {
          *((_QWORD *)this + 5) = v34;
          result = 0LL;
          *((_QWORD *)this + 3) = v28;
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
    if ( is_mul_ok(*((_QWORD *)this + 1), a5) )
    {
      v35 = *((_QWORD *)this + 5);
      if ( v35 + *((_QWORD *)this + 1) * a5 >= v35 )
      {
        v36 = (wchar_t **)(v35 + *((_QWORD *)this + 1) * a5);
        if ( is_mul_ok(*((_QWORD *)this + 1), a5 + 1) )
        {
          v37 = (void *)(v35 + *((_QWORD *)this + 1) * (a5 + 1));
          if ( (unsigned __int64)v37 >= v35 )
          {
            v38 = *((_QWORD *)this + 2) - a5;
            if ( is_mul_ok(v38, *((_QWORD *)this + 1)) )
            {
              memmove(v37, v36, v38 * *((_QWORD *)this + 1));
              result = 0LL;
              *v36 = v39;
              goto LABEL_49;
            }
          }
        }
      }
    }
    return 3221225621LL;
  }
  if ( v15 < v16 )
  {
LABEL_24:
    if ( is_mul_ok(*((_QWORD *)this + 1), v15)
      && *((_QWORD *)this + 5) + *((_QWORD *)this + 1) * v15 >= *((_QWORD *)this + 5) )
    {
      result = 0LL;
      *(_QWORD *)(*((_QWORD *)this + 5) + *((_QWORD *)this + 1) * v15) = v39;
LABEL_49:
      ++*((_QWORD *)this + 2);
      return result;
    }
    return 3221225621LL;
  }
  v17 = v15 + 1;
  if ( v15 + 1 <= v16 )
    return 3221225485LL;
  v18 = *((_QWORD *)this + 4) - 1LL;
  if ( v18 + v17 < v17 )
    return 3221225621LL;
  v19 = (v18 + v17) & ~v18;
  if ( is_mul_ok(v16, *((_QWORD *)this + 1))
    && (v20 = v19 * (unsigned __int128)*((unsigned __int64 *)this + 1),
        v21 = v19 * *((_QWORD *)this + 1),
        is_mul_ok(v19, *((_QWORD *)this + 1))) )
  {
    v22 = (void *)*((_QWORD *)this + 5);
    v23 = *(PVOID *)this;
    if ( v22 )
    {
      v25 = RtlReAllocateHeap(v23, DWORD2(v20), v22, v19 * *((_QWORD *)this + 1));
    }
    else
    {
      v24 = RtlAllocateHeap(v23, DWORD2(v20), v19 * *((_QWORD *)this + 1));
      v25 = v24;
      if ( v24 )
        memset_0(v24, 0, v21);
    }
    if ( v25 )
    {
      *((_QWORD *)this + 5) = v25;
      result = 0LL;
      *((_QWORD *)this + 3) = v19;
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
    goto LABEL_24;
  return result;
}
