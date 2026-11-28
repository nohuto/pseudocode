/*
 * XREFs of ?Insert@RtlNameValueArray@@QEAAJPEBG00_K@Z @ 0x18004C9FC
 * Callers:
 *     ?PiiFilterpAddProfiles@@YAJPEAU_PII_FILTER@@@Z @ 0x18006DC68 (-PiiFilterpAddProfiles@@YAJPEAU_PII_FILTER@@@Z.c)
 *     ?PiiFilterpAddItemSorted@@YAJPEAU_PII_FILTER@@PEAG1@Z @ 0x18006E198 (-PiiFilterpAddItemSorted@@YAJPEAU_PII_FILTER@@PEAG1@Z.c)
 * Callees:
 *     memmove_0 @ 0x1800B855B (memmove_0.c)
 *     memset_0 @ 0x1800B8681 (memset_0.c)
 */

__int64 __fastcall RtlNameValueArray::Insert(
        RtlNameValueArray *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int64 a5)
{
  __int64 v5; // rsi
  __int64 v7; // rbx
  rsize_t v10; // rbx
  rsize_t v11; // rsi
  wchar_t *Heap; // rax
  wchar_t *v13; // r12
  unsigned __int64 v14; // r14
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rax
  __int64 result; // rax
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rcx
  wchar_t **v20; // rsi
  unsigned __int64 v21; // rax
  void *v22; // r9
  unsigned __int64 v23; // rcx
  wchar_t **v24; // rcx
  __int64 v25; // rsi
  unsigned __int64 v26; // rsi
  unsigned __int128 v27; // rax
  size_t v28; // r15
  void *v29; // r8
  PVOID v30; // rcx
  PVOID v31; // rax
  PVOID v32; // rbp
  unsigned __int64 v33; // r14
  __int64 v34; // rsi
  unsigned __int64 v35; // rsi
  unsigned __int128 v36; // rax
  size_t v37; // r14
  void *v38; // r8
  PVOID v39; // rcx
  PVOID v40; // rax
  PVOID v41; // rbp

  v5 = -1LL;
  v7 = -1LL;
  do
    ++v7;
  while ( a3[v7] );
  v10 = v7 + 1;
  do
    ++v5;
  while ( a4[v5] );
  v11 = v5 + 1;
  Heap = (wchar_t *)RtlAllocateHeap(*(PVOID *)this, 0, 2 * (v11 + v10));
  v13 = Heap;
  if ( !Heap )
    return 3221225495LL;
  memset_0(Heap, 0, 2 * (v11 + v10));
  wcscpy_s(v13, v10, a3);
  wcscpy_s(&v13[v10], v11, a4);
  v14 = *((_QWORD *)this + 2);
  v15 = *((_QWORD *)this + 3);
  if ( a5 >= v14 )
  {
    if ( v14 >= v15 )
    {
      v18 = v14 + 1;
      if ( v14 + 1 <= v15 )
        return 3221225485LL;
      v25 = *((_QWORD *)this + 4) - 1LL;
      if ( v25 + v18 < v18 )
        return 3221225621LL;
      v26 = (v25 + v18) & ~v25;
      if ( is_mul_ok(v15, *((_QWORD *)this + 1))
        && (v27 = v26 * (unsigned __int128)*((unsigned __int64 *)this + 1),
            v28 = v26 * *((_QWORD *)this + 1),
            is_mul_ok(v26, *((_QWORD *)this + 1))) )
      {
        v29 = (void *)*((_QWORD *)this + 5);
        v30 = *(PVOID *)this;
        if ( v29 )
        {
          v32 = RtlReAllocateHeap(v30, DWORD2(v27), v29, v26 * *((_QWORD *)this + 1));
        }
        else
        {
          v31 = RtlAllocateHeap(v30, DWORD2(v27), v26 * *((_QWORD *)this + 1));
          v32 = v31;
          if ( v31 )
            memset_0(v31, 0, v28);
        }
        if ( v32 )
        {
          *((_QWORD *)this + 5) = v32;
          result = 0LL;
          *((_QWORD *)this + 3) = v26;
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
    if ( is_mul_ok(*((_QWORD *)this + 1), v14) )
    {
      v24 = (wchar_t **)(*((_QWORD *)this + 5) + *((_QWORD *)this + 1) * v14);
      if ( (unsigned __int64)v24 >= *((_QWORD *)this + 5) )
      {
        *v24 = v13;
        goto LABEL_19;
      }
    }
    return 3221225621LL;
  }
  if ( v14 < v15 )
    goto LABEL_8;
  v33 = v14 + 1;
  if ( v33 <= v15 )
    return 3221225485LL;
  v34 = *((_QWORD *)this + 4) - 1LL;
  if ( v34 + v33 < v33 )
    return 3221225621LL;
  v35 = (v34 + v33) & ~v34;
  if ( is_mul_ok(v15, *((_QWORD *)this + 1))
    && (v36 = v35 * (unsigned __int128)*((unsigned __int64 *)this + 1),
        v37 = v35 * *((_QWORD *)this + 1),
        is_mul_ok(v35, *((_QWORD *)this + 1))) )
  {
    v38 = (void *)*((_QWORD *)this + 5);
    v39 = *(PVOID *)this;
    if ( v38 )
    {
      v41 = RtlReAllocateHeap(v39, DWORD2(v36), v38, v35 * *((_QWORD *)this + 1));
    }
    else
    {
      v40 = RtlAllocateHeap(v39, DWORD2(v36), v35 * *((_QWORD *)this + 1));
      v41 = v40;
      if ( v40 )
        memset_0(v40, 0, v37);
    }
    if ( v41 )
    {
      *((_QWORD *)this + 5) = v41;
      result = 0LL;
      *((_QWORD *)this + 3) = v35;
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
LABEL_8:
    v16 = *((_QWORD *)this + 1) * a5;
    if ( is_mul_ok(*((_QWORD *)this + 1), a5) )
    {
      v19 = *((_QWORD *)this + 5);
      v20 = (wchar_t **)(v19 + v16);
      if ( v19 + v16 >= v19 )
      {
        v21 = *((_QWORD *)this + 1) * (a5 + 1);
        if ( is_mul_ok(*((_QWORD *)this + 1), a5 + 1) )
        {
          v22 = (void *)(v19 + v21);
          if ( v19 + v21 >= v19 )
          {
            v23 = *((_QWORD *)this + 2) - a5;
            if ( is_mul_ok(v23, *((_QWORD *)this + 1)) )
            {
              memmove_0(v22, v20, v23 * *((_QWORD *)this + 1));
              *v20 = v13;
LABEL_19:
              ++*((_QWORD *)this + 2);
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
