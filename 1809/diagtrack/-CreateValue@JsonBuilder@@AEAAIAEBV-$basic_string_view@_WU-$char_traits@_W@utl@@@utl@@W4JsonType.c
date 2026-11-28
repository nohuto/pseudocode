/*
 * XREFs of ?CreateValue@JsonBuilder@@AEAAIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801EF77C
 * Callers:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801EF544 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 * Callees:
 *     memcpy_0 @ 0x18002C3CF (memcpy_0.c)
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x1801F1394 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z @ 0x1801F13D8 (-Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z.c)
 */

__int64 __fastcall JsonBuilder::CreateValue(
        char **a1,
        char **a2,
        unsigned int a3,
        unsigned int a4,
        unsigned __int64 a5)
{
  unsigned __int64 v5; // r12
  __int64 v8; // r15
  __int64 v9; // rcx
  char *v10; // rdi
  size_t v11; // r9
  __int64 v12; // rbp
  unsigned int v13; // esi
  unsigned int NewCapacity; // ebx
  char *v15; // rax
  __int64 v16; // rsi
  char *v17; // r15
  char *v18; // rbx
  char *v19; // rdx
  char *v20; // rdx
  int v21; // eax
  const void *v22; // rdx
  size_t Size; // [rsp+28h] [rbp-40h]
  unsigned int v25; // [rsp+80h] [rbp+18h]

  v25 = a3;
  v5 = (unsigned __int64)a2[1];
  if ( v5 > 0xFFFFFF )
    std::_Xlength_error("JsonBuilder - cchName too large");
  if ( a4 > 0xF0000000 )
    std::_Xlength_error("JsonBuilder - cbValue too large");
  v8 = *((unsigned int *)a1 + 2);
  v9 = 8LL;
  v10 = *a1;
  if ( a3 < 0xFE )
    v9 = a4;
  Size = v9;
  v11 = 2LL * (unsigned int)v5;
  v12 = (unsigned int)v8 + (unsigned int)((v11 + 15) >> 2);
  v13 = v12 + ((unsigned __int64)(v9 + 3) >> 2);
  if ( v13 <= (unsigned int)v8 )
    std::_Xlength_error("JsonBuilder - too much data");
  if ( *((_DWORD *)a1 + 3) < v13 )
  {
    NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(v13, (unsigned int)a2);
    v15 = (char *)JsonInternal::PodVectorBase::Reallocate(*a1, 4LL * NewCapacity, *((_BYTE *)a1 + 16));
    LOBYTE(a3) = v25;
    v11 = 2LL * (unsigned int)v5;
    *a1 = v15;
    *((_DWORD *)a1 + 3) = NewCapacity;
  }
  *((_DWORD *)a1 + 2) = v13;
  v16 = v8;
  v17 = *a1;
  *(_DWORD *)&v17[4 * v16 + 4] &= 0xFF000000;
  *(_DWORD *)&v17[4 * v16 + 4] |= v5 & 0xFFFFFF;
  *(_DWORD *)&v17[4 * v16] = 0;
  v17[4 * v16 + 7] = a3;
  v18 = *a1;
  v19 = *a2;
  if ( v10 != *a1 && v10 < v19 && v19 < &v10[4 * v16] )
    v19 += v18 - v10;
  memcpy_0(&v17[4 * v16 + 12], v19, v11);
  if ( v25 < 0xFE )
  {
    v22 = (const void *)a5;
    *(_DWORD *)&v17[4 * v16 + 8] = Size;
    if ( a5 )
    {
      if ( v10 != v18 && (unsigned __int64)v10 < a5 && a5 < (unsigned __int64)&v10[4 * v16] )
        v22 = (const void *)(v18 - v10 + a5);
      memcpy_0(&(*a1)[4 * v12], v22, Size);
    }
  }
  else
  {
    *(_DWORD *)&v17[4 * v16 + 8] = v12;
    v20 = *a1;
    v21 = *(_DWORD *)*a1;
    *(_DWORD *)&v20[4 * v12 + 4] &= 0xFF000000;
    v20[4 * v12 + 7] = -3;
    *(_DWORD *)&v20[4 * v12] = v21;
    *(_DWORD *)v20 = v12;
  }
  return (unsigned int)v16;
}
