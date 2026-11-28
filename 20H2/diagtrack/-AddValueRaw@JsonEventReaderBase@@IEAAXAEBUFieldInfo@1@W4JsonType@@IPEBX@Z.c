/*
 * XREFs of ?AddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z @ 0x1800EB840
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x1800843E0 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     ?OnVisitStruct@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x180247F40 (-OnVisitStruct@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?reserve@?$PodVector@I@JsonInternal@@QEAAXI@Z @ 0x180087790 (-reserve@-$PodVector@I@JsonInternal@@QEAAXI@Z.c)
 *     memcpy_0 @ 0x1802A89A7 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall JsonEventReaderBase::AddValueRaw(
        _QWORD *a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        char *Src)
{
  __int64 result; // rax
  char **v10; // rbx
  char *v11; // r12
  unsigned __int64 v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rbp
  size_t v15; // r8
  __int64 v16; // r15
  unsigned int v17; // edi
  __int64 v18; // r12
  __int64 v19; // rdi
  char *v20; // rsi
  char *v21; // rdx
  char *v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdx
  char *v25; // rcx
  char *v26; // rdx
  int v27; // eax
  __int64 v28; // rcx
  unsigned int v29; // ecx
  __int64 v30; // rax
  HANDLE ProcessHeap; // rax
  char *v32; // rax
  char *v33; // rax
  char *v34; // rcx
  int dwFlags; // [rsp+30h] [rbp-58h]
  __int64 dwBytes; // [rsp+38h] [rbp-50h]
  char *v37; // [rsp+40h] [rbp-48h]
  size_t Size; // [rsp+50h] [rbp-38h]
  int v39; // [rsp+90h] [rbp+8h]

  result = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD, char *))(*a1 + 56LL))(a1, a2, a4, Src);
  if ( !(_BYTE)result )
    return result;
  v10 = (char **)a1[5];
  if ( *(char ***)a2 != v10 )
    __int2c();
  if ( !*((_DWORD *)v10 + 2) )
  {
    JsonInternal::PodVector<unsigned int>::reserve((__int64)v10, 5u);
    *((_DWORD *)v10 + 2) = 5;
    v33 = *v10;
    *((_DWORD *)v33 + 1) &= 0xFF000000;
    v33[7] = -1;
    *(_DWORD *)v33 = 0;
    *((_DWORD *)v33 + 2) = 3;
    v34 = *v10;
    LODWORD(v33) = *(_DWORD *)*v10;
    *((_DWORD *)v34 + 4) &= 0xFF000000;
    v34[19] = -3;
    *((_DWORD *)v34 + 3) = (_DWORD)v33;
    *(_DWORD *)v34 = 3;
  }
  v11 = *v10;
  v37 = *v10;
  if ( (unsigned __int8)(*v10)[4 * *(unsigned int *)(a2 + 8) + 7] < 0xFEu )
    __int2c();
  v12 = *(_QWORD *)(a2 + 24);
  if ( v12 > 0xFFFFFF )
    std::_Xlength_error("JsonBuilder - cchName too large");
  if ( a4 > 0xF0000000 )
    std::_Xlength_error("JsonBuilder - cbValue too large");
  v13 = 8LL;
  v14 = *((unsigned int *)v10 + 2);
  if ( a3 < 0xFE )
    v13 = a4;
  Size = v13;
  v15 = 2LL * (unsigned int)v12;
  v16 = (unsigned int)v14 + (unsigned int)((v15 + 15) >> 2);
  v17 = v16 + ((unsigned __int64)(v13 + 3) >> 2);
  if ( v17 <= (unsigned int)v14 )
    std::_Xlength_error("JsonBuilder - too much data");
  if ( *((_DWORD *)v10 + 3) < v17 )
  {
    if ( v17 <= 0xF )
    {
      v30 = 15LL;
    }
    else
    {
      _BitScanReverse(&v29, v17);
      v30 = (unsigned int)((2 << v29) - 1);
      v39 = (2 << v29) - 1;
      if ( 2 << v29 )
      {
LABEL_28:
        dwBytes = 4 * v30;
        dwFlags = *((_BYTE *)v10 + 16) != 0 ? 8 : 0;
        ProcessHeap = GetProcessHeap();
        if ( v11 )
          v32 = (char *)HeapReAlloc(ProcessHeap, dwFlags, v11, dwBytes);
        else
          v32 = (char *)HeapAlloc(ProcessHeap, dwFlags, dwBytes);
        if ( v32 )
        {
          v15 = 2LL * (unsigned int)v12;
          *v10 = v32;
          *((_DWORD *)v10 + 3) = v39;
          goto LABEL_14;
        }
        std::_Xbad_alloc();
        __debugbreak();
LABEL_40:
        std::_Xlength_error("JsonVector - exceeded maximum capacity");
      }
      if ( v17 == -1 )
        goto LABEL_40;
      v30 = 4294967294LL;
    }
    v39 = v30;
    goto LABEL_28;
  }
LABEL_14:
  v18 = 4 * v14;
  *((_DWORD *)v10 + 2) = v17;
  v19 = (__int64)&(*v10)[4 * v14];
  *(_DWORD *)(v19 + 4) &= 0xFF000000;
  *(_DWORD *)(v19 + 4) |= v12 & 0xFFFFFF;
  *(_BYTE *)(v19 + 7) = a3;
  *(_DWORD *)v19 = 0;
  v20 = *v10;
  v21 = *(char **)(a2 + 16);
  if ( v37 != *v10 && v37 < v21 && v21 < &v37[v18] )
    v21 += v20 - v37;
  memcpy_0((void *)(v19 + 12), v21, v15);
  if ( a3 >= 0xFE )
  {
    *(_DWORD *)(v19 + 8) = v16;
    v26 = *v10;
    v27 = *(_DWORD *)*v10;
    v28 = (__int64)&(*v10)[4 * v16];
    *(_DWORD *)(v28 + 4) &= 0xFF000000;
    *(_BYTE *)(v28 + 7) = -3;
    *(_DWORD *)v28 = v27;
    *(_DWORD *)v26 = v16;
  }
  else
  {
    v22 = Src;
    *(_DWORD *)(v19 + 8) = Size;
    if ( Src )
    {
      if ( v37 != v20 && v37 < Src && Src < &v37[v18] )
        v22 = &Src[v20 - v37];
      memcpy_0(&(*v10)[4 * v16], v22, Size);
    }
  }
  v23 = *(unsigned int *)(a2 + 8);
  v24 = *(unsigned int *)&(*v10)[4 * v23 + 8];
  *(_DWORD *)&(*v10)[4 * v23 + 8] = v14;
  result = *(unsigned int *)&(*v10)[4 * v24];
  v25 = &(*v10)[4 * v24];
  *(_DWORD *)&(*v10)[v18] = result;
  *(_DWORD *)v25 = v14;
  return result;
}
