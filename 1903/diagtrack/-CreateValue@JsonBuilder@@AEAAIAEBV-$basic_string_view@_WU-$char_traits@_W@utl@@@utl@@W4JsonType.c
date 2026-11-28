/*
 * XREFs of ?CreateValue@JsonBuilder@@AEAAIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F77F0
 * Callers:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F75B8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 * Callees:
 *     memcpy_0 @ 0x180023B3B (memcpy_0.c)
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x1801FA1F0 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z @ 0x1801FA234 (-Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z.c)
 */

__int64 __fastcall JsonBuilder::CreateValue(
        char **a1,
        char **a2,
        unsigned int a3,
        unsigned int a4,
        unsigned __int64 a5)
{
  unsigned int v8; // ecx
  __int64 v9; // r8
  __int64 v10; // rax
  char *v11; // rdi
  size_t v12; // r9
  __int64 v13; // rbp
  unsigned int v14; // esi
  char *v15; // r14
  unsigned int NewCapacity; // ebx
  char *v17; // rax
  __int64 v18; // rsi
  char *v19; // rbx
  char *v20; // rdx
  char *v21; // rdx
  int v22; // eax
  const void *v23; // rdx
  int v25; // [rsp+20h] [rbp-48h]
  __int64 v26; // [rsp+28h] [rbp-40h]
  size_t Size; // [rsp+30h] [rbp-38h]
  unsigned int v28; // [rsp+78h] [rbp+10h]

  if ( (unsigned __int64)a2[1] > 0xFFFFFF )
    std::_Xlength_error("JsonBuilder - cchName too large");
  if ( a4 > 0xF0000000 )
    std::_Xlength_error("JsonBuilder - cbValue too large");
  v8 = *((_DWORD *)a1 + 2);
  v9 = *((unsigned int *)a2 + 2);
  v10 = 8LL;
  v11 = *a1;
  if ( a3 < 0xFE )
    v10 = a4;
  Size = (unsigned int)v10;
  v12 = 2 * v9;
  v25 = *((_DWORD *)a2 + 2);
  v28 = v8;
  v13 = v8 + (unsigned int)((unsigned __int64)(2 * v9 + 15) >> 2);
  v14 = v13 + ((unsigned __int64)(v10 + 3) >> 2);
  v26 = 2 * v9;
  if ( v14 <= v8 )
    std::_Xlength_error("JsonBuilder - too much data");
  v15 = *a1;
  if ( *((_DWORD *)a1 + 3) < v14 )
  {
    NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(v14, v10);
    v17 = (char *)JsonInternal::PodVectorBase::Reallocate(*a1, 4LL * NewCapacity, *((_BYTE *)a1 + 16));
    v8 = v28;
    v15 = v17;
    LODWORD(v9) = v25;
    v12 = v26;
    *a1 = v17;
    *((_DWORD *)a1 + 3) = NewCapacity;
  }
  *((_DWORD *)a1 + 2) = v14;
  v18 = v8;
  *(_DWORD *)&v15[4 * v8 + 4] &= 0xFF000000;
  *(_DWORD *)&v15[4 * v8 + 4] |= v9 & 0xFFFFFF;
  *(_DWORD *)&v15[4 * v8] = 0;
  v15[4 * v8 + 7] = a3;
  v19 = *a1;
  v20 = *a2;
  if ( v11 != *a1 && v11 < v20 && v20 < &v11[4 * v8] )
    v20 += v19 - v11;
  memcpy_0(&v15[4 * v8 + 12], v20, v12);
  if ( a3 < 0xFE )
  {
    v23 = (const void *)a5;
    *(_DWORD *)&v15[4 * v18 + 8] = Size;
    if ( a5 )
    {
      if ( v11 != v19 && (unsigned __int64)v11 < a5 && a5 < (unsigned __int64)&v11[4 * v18] )
        v23 = (const void *)(v19 - v11 + a5);
      memcpy_0(&(*a1)[4 * v13], v23, Size);
    }
  }
  else
  {
    *(_DWORD *)&v15[4 * v18 + 8] = v13;
    v21 = *a1;
    v22 = *(_DWORD *)*a1;
    *(_DWORD *)&v21[4 * v13 + 4] &= 0xFF000000;
    v21[4 * v13 + 7] = -3;
    *(_DWORD *)&v21[4 * v13] = v22;
    *(_DWORD *)v21 = v13;
  }
  return v28;
}
