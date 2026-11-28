/*
 * XREFs of ?ConsumePayloadAndAddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@I@Z @ 0x180043B40
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x180044290 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x180044240 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     ?CreateValue@JsonBuilder@@AEAAIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180064F10 (-CreateValue@JsonBuilder@@AEAAIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@W4JsonType.c)
 *     ?OnError@JsonEventReaderBase@@MEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_WZZ @ 0x180073210 (-OnError@JsonEventReaderBase@@MEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$char_trai.c)
 *     memcpy_0 @ 0x1802A6117 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall JsonEventReaderBase::ConsumePayloadAndAddValueRaw(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4)
{
  size_t v4; // r12
  size_t v5; // r13
  size_t v6; // r15
  char **v7; // rbx
  __int64 v8; // rbp
  __int64 v9; // rcx
  char *v12; // rdx
  __int64 result; // rax
  unsigned int v14; // edx
  char *v15; // r13
  unsigned __int64 v16; // rdi
  size_t v17; // rcx
  size_t v18; // r8
  __int64 v19; // r15
  unsigned int v20; // r14d
  char *v21; // r12
  __int64 v22; // r14
  char *v23; // rdx
  size_t v24; // r8
  char *v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx
  char *v28; // rcx
  char *v29; // rdx
  int v30; // eax
  __int64 v31; // rcx
  SIZE_T v32; // r12
  HANDLE ProcessHeap; // rax
  char *v34; // rax
  char *Src; // [rsp+30h] [rbp-68h]
  char *lpMem; // [rsp+38h] [rbp-60h]
  size_t Size[10]; // [rsp+48h] [rbp-50h] BYREF
  char *v38; // [rsp+A0h] [rbp+8h]
  unsigned int NewCapacity; // [rsp+A0h] [rbp+8h]
  int dwFlags; // [rsp+B8h] [rbp+20h]

  v7 = (char **)a1;
  LODWORD(v8) = a4;
  v9 = *(unsigned int *)(a1 + 60);
  v12 = v7[8];
  Src = v12;
  if ( (unsigned int)v9 < a4 )
    goto LABEL_35;
  result = (__int64)&v12[a4];
  v7[8] = (char *)result;
  *((_DWORD *)v7 + 15) = v9 - a4;
  if ( !v12 )
    return result;
  result = (*((__int64 (__fastcall **)(char **, __int64, _QWORD, char *))*v7 + 7))(v7, a2, a4, v12);
  if ( !(_BYTE)result )
    return result;
  v7 = (char **)v7[5];
  Size[4] = v5;
  if ( *(char ***)a2 != v7 )
    __int2c();
  if ( !*((_DWORD *)v7 + 2) )
  {
    Size[0] = 0LL;
    Size[1] = 0LL;
    JsonBuilder::CreateValue((int)v7, (int)Size, 255, 0, 0LL);
  }
  v15 = *v7;
  if ( (unsigned __int8)(*v7)[4 * *(unsigned int *)(a2 + 8) + 7] < 0xFEu )
    __int2c();
  v16 = *(_QWORD *)(a2 + 24);
  if ( v16 > 0xFFFFFF )
    std::_Xlength_error("JsonBuilder - cchName too large");
  if ( (unsigned int)v8 > 0xF0000000 )
    std::_Xlength_error("JsonBuilder - cbValue too large");
  Size[3] = v6;
  v17 = 8LL;
  if ( a3 < 0xFE )
    v17 = (unsigned int)v8;
  v8 = *((unsigned int *)v7 + 2);
  Size[0] = v17;
  v18 = 2LL * (unsigned int)v16;
  v19 = (unsigned int)v8 + (unsigned int)((v18 + 15) >> 2);
  v20 = v19 + ((v17 + 3) >> 2);
  if ( v20 <= (unsigned int)v8 )
    std::_Xlength_error("JsonBuilder - too much data");
  Size[5] = v4;
  v21 = v15;
  if ( *((_DWORD *)v7 + 3) < v20 )
  {
    NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(v20, v14);
    lpMem = *v7;
    v32 = 4LL * NewCapacity;
    dwFlags = *((_BYTE *)v7 + 16) != 0 ? 8 : 0;
    ProcessHeap = GetProcessHeap();
    if ( lpMem )
      v34 = (char *)HeapReAlloc(ProcessHeap, dwFlags, lpMem, v32);
    else
      v34 = (char *)HeapAlloc(ProcessHeap, dwFlags, v32);
    v21 = v34;
    if ( v34 )
    {
      v18 = 2LL * (unsigned int)v16;
      *v7 = v34;
      *((_DWORD *)v7 + 3) = NewCapacity;
      goto LABEL_16;
    }
    std::_Xbad_alloc();
    __debugbreak();
LABEL_35:
    v7[7] = (char *)13;
    v7[8] = &v12[v9];
    return JsonEventReaderBase::OnError((_DWORD)v7, a2, (int)a2 + 16, (unsigned int)L"[ERROR:ConsumePayload(%u)]", v8);
  }
LABEL_16:
  *((_DWORD *)v7 + 2) = v20;
  v22 = 4 * v8;
  *(_DWORD *)&v21[v22 + 4] &= 0xFF000000;
  *(_DWORD *)&v21[v22 + 4] |= v16 & 0xFFFFFF;
  v21[v22 + 7] = a3;
  *(_DWORD *)&v21[v22] = 0;
  v23 = *(char **)(a2 + 16);
  v38 = *v7;
  if ( v15 != *v7 && v15 < v23 && v23 < &v15[v22] )
    v23 += *v7 - v15;
  memcpy_0(&v21[v22 + 12], v23, v18);
  if ( a3 >= 0xFE )
  {
    *(_DWORD *)&v21[v22 + 8] = v19;
    v29 = *v7;
    v30 = *(_DWORD *)*v7;
    v31 = (__int64)&(*v7)[4 * v19];
    *(_DWORD *)(v31 + 4) &= 0xFF000000;
    *(_BYTE *)(v31 + 7) = -3;
    *(_DWORD *)v31 = v30;
    *(_DWORD *)v29 = v19;
  }
  else
  {
    v24 = Size[0];
    v25 = Src;
    *(_DWORD *)&v21[v22 + 8] = Size[0];
    if ( v15 != v38 && v15 < Src && Src < &v15[v22] )
      v25 = &Src[v38 - v15];
    memcpy_0(&(*v7)[4 * v19], v25, v24);
  }
  v26 = *(unsigned int *)(a2 + 8);
  v27 = *(unsigned int *)&(*v7)[4 * v26 + 8];
  *(_DWORD *)&(*v7)[4 * v26 + 8] = v8;
  result = *(unsigned int *)&(*v7)[4 * v27];
  v28 = &(*v7)[4 * v27];
  *(_DWORD *)&(*v7)[v22] = result;
  *(_DWORD *)v28 = v8;
  return result;
}
