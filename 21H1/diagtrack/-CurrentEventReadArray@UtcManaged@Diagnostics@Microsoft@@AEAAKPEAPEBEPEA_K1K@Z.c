/*
 * XREFs of ?CurrentEventReadArray@UtcManaged@Diagnostics@Microsoft@@AEAAKPEAPEBEPEA_K1K@Z @ 0x1801DFDC8
 * Callers:
 *     ?Api_CurrentEventReadArray@UtcManaged@Diagnostics@Microsoft@@CAKPEAPEBEPEA_K1K@Z @ 0x1801DF550 (-Api_CurrentEventReadArray@UtcManaged@Diagnostics@Microsoft@@CAKPEAPEBEPEA_K1K@Z.c)
 * Callees:
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x18009F550 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800F3850 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800F3930 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x180107990 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z @ 0x180107BA0 (-CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180174778 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Emplace_reallocate@VJsonConstIterator@@@?$vector@VJsonConstIterator@@V?$allocator@VJsonConstIterator@@@std@@@std@@QEAAPEAVJsonConstIterator@@QEAV2@$$QEAV2@@Z @ 0x1801DEA4C (--$_Emplace_reallocate@VJsonConstIterator@@@-$vector@VJsonConstIterator@@V-$allocator@VJsonConst.c)
 *     memcpy_0 @ 0x1802A6117 (memcpy_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcManaged::CurrentEventReadArray(
        Microsoft::Diagnostics::UtcManaged *this,
        const unsigned __int8 **a2,
        unsigned __int64 *a3,
        unsigned __int64 *a4,
        unsigned int a5)
{
  _QWORD *v7; // rdi
  __int64 v8; // rdx
  Microsoft::Diagnostics::UtcManaged *v9; // r13
  unsigned int v10; // esi
  unsigned int v11; // r14d
  __int64 *v12; // rcx
  unsigned int v13; // r8d
  __int64 v14; // rcx
  int v15; // r10d
  __int64 v16; // rax
  unsigned int i; // edx
  unsigned int v18; // eax
  __int64 v19; // rbx
  __int64 v20; // r12
  unsigned __int8 *v21; // rsi
  unsigned int Index; // r15d
  JsonBuilder *v23; // r12
  _OWORD *v24; // rdx
  char *v25; // rax
  size_t v26; // r8
  const unsigned __int8 *v27; // [rsp+20h] [rbp-48h]
  unsigned __int64 v28; // [rsp+28h] [rbp-40h]
  JsonBuilder *v29[2]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v30; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v31[8]; // [rsp+50h] [rbp-18h] BYREF
  int v32; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]
  unsigned __int64 v34; // [rsp+B0h] [rbp+48h]

  if ( GetCurrentThreadId() != *((_DWORD *)this + 68) )
    return 200LL;
  v7 = (_QWORD *)((char *)this + 304);
  v8 = *((_QWORD *)this + 38);
  if ( a5 >= (unsigned __int64)((*((_QWORD *)this + 39) - v8) >> 4) )
    return 199LL;
  v10 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)(v8 + 16LL * a5), 8));
  v30 = *(_OWORD *)(v8 + 16LL * a5);
  v9 = (Microsoft::Diagnostics::UtcManaged *)v30;
  if ( *(_BYTE *)(*(_QWORD *)v30 + 4LL * v10 + 7) != 0xFE )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0xE7,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\utcmanaged.cpp",
      (const char *)0x80070057LL);
    __debugbreak();
  }
  JsonBuilder::cbegin((__int64 *)v30, (__int64)v29, (__int64)&v30);
  v11 = *(unsigned __int8 *)(*(_QWORD *)v29[0] + 4LL * LODWORD(v29[1]) + 7);
  if ( v11 - 252 <= 1 )
    return 252LL;
  if ( v9 != (Microsoft::Diagnostics::UtcManaged *)((char *)this + 280) )
    __int2c();
  if ( JsonBuilder::CanIterateOver(
         (Microsoft::Diagnostics::UtcManaged *)((char *)this + 280),
         (const struct JsonConstIterator *)&v30) )
  {
    v14 = *v12;
    v15 = *(_DWORD *)(v14 + 4LL * v10 + 8);
    v16 = v10 + ((2 * (*(_DWORD *)(v14 + 4LL * v10 + 4) & 0xFFFFFFu) + 15) >> 2);
    if ( (_DWORD)v16 != v15 )
    {
      for ( i = *(_DWORD *)(v14 + 4 * v16); ; i = *(_DWORD *)(v14 + 4LL * i) )
      {
        v18 = v13 + 1;
        if ( *(_BYTE *)(v14 + 4LL * i + 7) == 0xFD )
          v18 = v13;
        v13 = v18;
        if ( i == v15 )
          break;
      }
    }
  }
  v19 = v13;
  v28 = v13;
  if ( v11 == 245 )
  {
    v20 = 16LL;
  }
  else if ( v11 <= 0xFD )
  {
    JsonBuilder::cbegin((__int64 *)v9, (__int64)v29, (__int64)&v30);
    v20 = *(unsigned int *)(*(_QWORD *)v29[0] + 4LL * LODWORD(v29[1]) + 8);
  }
  else
  {
    v20 = 4LL;
  }
  v34 = v20;
  v27 = (const unsigned __int8 *)CoTaskMemAlloc(v19 * v20);
  v21 = (unsigned __int8 *)v27;
  if ( !v27 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x103,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\utcmanaged.cpp",
      (const char *)0x8007000ELL);
    __debugbreak();
  }
  JsonBuilder::cbegin((__int64 *)v9, (__int64)v29, (__int64)&v30);
  Index = (unsigned int)v29[1];
  v23 = v29[0];
  while ( 1 )
  {
    JsonBuilder::cend((__int64 *)v9, (__int64)v31, (__int64)&v30);
    if ( Index == v32 )
      break;
    if ( v11 == 245 )
    {
      *(_QWORD *)v21 = *(unsigned int *)(*(_QWORD *)v23 + 4LL * Index + 8);
      *((_QWORD *)v21 + 1) = JsonValue::Data((JsonValue *)(*(_QWORD *)v23 + 4LL * Index), 0LL);
      v21 += 16;
    }
    else if ( v11 <= 0xFD )
    {
      v25 = JsonValue::Data((JsonValue *)(*(_QWORD *)v23 + 4LL * Index), 0LL);
      memcpy_0(v21, v25, v26);
      v21 += *(unsigned int *)(*(_QWORD *)v23 + 4LL * Index + 8);
    }
    else
    {
      v24 = (_OWORD *)v7[1];
      if ( (_OWORD *)v7[2] == v24 )
      {
        std::vector<JsonConstIterator>::_Emplace_reallocate<JsonConstIterator>(v7, v24, v29);
        Index = (unsigned int)v29[1];
        v23 = v29[0];
      }
      else
      {
        *v24 = *(_OWORD *)v29;
        v7[1] += 16LL;
      }
      *(_DWORD *)v21 = ((__int64)(v7[1] - *v7) >> 4) - 1;
      v21 += 4;
    }
    Index = JsonBuilder::NextIndex(v23, Index);
    LODWORD(v29[1]) = Index;
  }
  *a2 = v27;
  *a3 = v34;
  *a4 = v28;
  return v11;
}
