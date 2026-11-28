/*
 * XREFs of ?Insert@RtlNameValueArray@@QEAAJPEBG00_K@Z @ 0x180065E10
 * Callers:
 *     ?PiiFilterpAddItemSorted@@YAJPEAU_PII_FILTER@@PEAG1@Z @ 0x1800266E4 (-PiiFilterpAddItemSorted@@YAJPEAU_PII_FILTER@@PEAG1@Z.c)
 * Callees:
 *     memmove_0 @ 0x18009EA33 (memmove_0.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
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
  unsigned __int64 v14; // r14
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  wchar_t **v17; // rsi
  void *v18; // rax
  unsigned __int64 v19; // rcx
  __int64 result; // rax
  unsigned __int64 v21; // rdx
  __int64 v22; // r15
  unsigned __int64 v23; // r15
  unsigned __int128 v24; // rax
  size_t v25; // r12
  void *v26; // r8
  PVOID v27; // rcx
  PVOID v28; // rax
  PVOID v29; // rsi
  unsigned __int64 v30; // r14
  __int64 v31; // r15
  unsigned __int64 v32; // r15
  unsigned __int128 v33; // rax
  size_t v34; // r14
  void *v35; // r8
  PVOID v36; // rcx
  PVOID v37; // rax
  PVOID v38; // rsi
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
  v14 = *((_QWORD *)this + 2);
  v15 = *((_QWORD *)this + 3);
  if ( a5 >= v14 )
  {
    if ( v14 >= v15 )
    {
      v21 = v14 + 1;
      if ( v14 + 1 <= v15 )
        return 3221225485LL;
      v22 = *((_QWORD *)this + 4) - 1LL;
      if ( v22 + v21 < v21 )
        return 3221225621LL;
      v23 = (v22 + v21) & ~v22;
      if ( is_mul_ok(v15, *((_QWORD *)this + 1))
        && (v24 = v23 * (unsigned __int128)*((unsigned __int64 *)this + 1),
            v25 = v23 * *((_QWORD *)this + 1),
            is_mul_ok(v23, *((_QWORD *)this + 1))) )
      {
        v26 = (void *)*((_QWORD *)this + 5);
        v27 = *(PVOID *)this;
        if ( v26 )
        {
          v29 = RtlReAllocateHeap(v27, DWORD2(v24), v26, v23 * *((_QWORD *)this + 1));
        }
        else
        {
          v28 = RtlAllocateHeap(v27, DWORD2(v24), v23 * *((_QWORD *)this + 1));
          v29 = v28;
          if ( v28 )
            memset_0(v28, 0, v25);
        }
        if ( v29 )
        {
          *((_QWORD *)this + 5) = v29;
          result = 0LL;
          *((_QWORD *)this + 3) = v23;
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
    if ( is_mul_ok(*((_QWORD *)this + 1), v14)
      && *((_QWORD *)this + 5) + *((_QWORD *)this + 1) * v14 >= *((_QWORD *)this + 5) )
    {
      result = 0LL;
      *(_QWORD *)(*((_QWORD *)this + 5) + *((_QWORD *)this + 1) * v14) = v39;
      goto LABEL_16;
    }
    return 3221225621LL;
  }
  if ( v14 < v15 )
  {
LABEL_10:
    if ( is_mul_ok(*((_QWORD *)this + 1), a5) )
    {
      v16 = *((_QWORD *)this + 5);
      if ( v16 + *((_QWORD *)this + 1) * a5 >= v16 )
      {
        v17 = (wchar_t **)(v16 + *((_QWORD *)this + 1) * a5);
        if ( is_mul_ok(*((_QWORD *)this + 1), a5 + 1) )
        {
          v18 = (void *)(v16 + *((_QWORD *)this + 1) * (a5 + 1));
          if ( (unsigned __int64)v18 >= v16 )
          {
            v19 = *((_QWORD *)this + 2) - a5;
            if ( is_mul_ok(v19, *((_QWORD *)this + 1)) )
            {
              memmove_0(v18, v17, v19 * *((_QWORD *)this + 1));
              result = 0LL;
              *v17 = v39;
LABEL_16:
              ++*((_QWORD *)this + 2);
              return result;
            }
          }
        }
      }
    }
    return 3221225621LL;
  }
  v30 = v14 + 1;
  if ( v30 <= v15 )
    return 3221225485LL;
  v31 = *((_QWORD *)this + 4) - 1LL;
  if ( v31 + v30 < v30 )
    return 3221225621LL;
  v32 = (v31 + v30) & ~v31;
  if ( is_mul_ok(v15, *((_QWORD *)this + 1))
    && (v33 = v32 * (unsigned __int128)*((unsigned __int64 *)this + 1),
        v34 = v32 * *((_QWORD *)this + 1),
        is_mul_ok(v32, *((_QWORD *)this + 1))) )
  {
    v35 = (void *)*((_QWORD *)this + 5);
    v36 = *(PVOID *)this;
    if ( v35 )
    {
      v38 = RtlReAllocateHeap(v36, DWORD2(v33), v35, v32 * *((_QWORD *)this + 1));
    }
    else
    {
      v37 = RtlAllocateHeap(v36, DWORD2(v33), v32 * *((_QWORD *)this + 1));
      v38 = v37;
      if ( v37 )
        memset_0(v37, 0, v34);
    }
    if ( v38 )
    {
      *((_QWORD *)this + 5) = v38;
      result = 0LL;
      *((_QWORD *)this + 3) = v32;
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
    goto LABEL_10;
  return result;
}
