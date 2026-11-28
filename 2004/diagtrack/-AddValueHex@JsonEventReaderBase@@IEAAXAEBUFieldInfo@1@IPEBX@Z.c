/*
 * XREFs of ?AddValueHex@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x18003699C
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x180034BD0 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180033DA0 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x180036C00 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     memcpy_0 @ 0x1802A7517 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

void __fastcall JsonEventReaderBase::AddValueHex(
        JsonEventReaderBase *this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        unsigned int a3,
        unsigned __int8 *a4)
{
  unsigned int v8; // r14d
  char v9; // bp
  unsigned int *v10; // rbx
  char v11; // bp
  unsigned __int64 v12; // r15
  unsigned int v13; // edx
  unsigned int v14; // ecx
  __int64 v15; // r12
  size_t v16; // r8
  unsigned int v17; // edi
  __int64 v18; // rdi
  unsigned __int64 v19; // r12
  char *v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rax
  unsigned __int64 v23; // rdx
  char *v24; // rdi
  char *v25; // rdi
  __int64 v26; // rdx
  unsigned __int64 v27; // rax
  __int64 v28; // rcx
  unsigned int v29; // [rsp+30h] [rbp-48h]
  unsigned int v30; // [rsp+80h] [rbp+8h]

  v8 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *))(*(_QWORD *)this + 56LL))(this) )
  {
    v9 = *((_BYTE *)this + 33);
    v10 = (unsigned int *)*((_QWORD *)this + 5);
    v11 = v9 & 2;
    if ( *(unsigned int **)a2 != v10 )
      __int2c();
    JsonBuilder::EnsureRootExists((JsonBuilder *)v10);
    v12 = *(_QWORD *)v10;
    if ( *(_BYTE *)(*(_QWORD *)v10 + 4LL * *((unsigned int *)a2 + 2) + 7) < 0xFEu )
      __int2c();
    v13 = (v11 != 0 ? 4 : 0) + 4 * a3;
    v29 = v13;
    if ( *((_QWORD *)a2 + 3) > 0xFFFFFFuLL )
      std::_Xlength_error("JsonBuilder - cchName too large");
    if ( v13 > 0xF0000000 )
      std::_Xlength_error("JsonBuilder - cbValue too large");
    v15 = v10[2];
    v30 = *((_DWORD *)a2 + 6);
    v14 = v30;
    v16 = 2LL * v30;
    v17 = v15 + ((v16 + 15) >> 2) + (v13 >> 2);
    if ( v17 <= (unsigned int)v15 )
      std::_Xlength_error("JsonBuilder - too much data");
    if ( v10[3] < v17 )
    {
      JsonInternal::PodVector<unsigned int>::GrowTo((__int64)v10, v17);
      v14 = v30;
      v16 = 2LL * v30;
    }
    v10[2] = v17;
    v18 = v15;
    v19 = *(_QWORD *)v10;
    *(_DWORD *)(v19 + 4 * v18 + 4) &= 0xFF000000;
    *(_DWORD *)(v19 + 4 * v18 + 4) |= v14 & 0xFFFFFF;
    *(_BYTE *)(v19 + 4 * v18 + 7) = -11;
    *(_DWORD *)(v19 + 4 * v18) = 0;
    v20 = (char *)*((_QWORD *)a2 + 2);
    if ( v12 != *(_QWORD *)v10 && v12 < (unsigned __int64)v20 && (unsigned __int64)v20 < v12 + 4 * v18 )
      v20 += *(_QWORD *)v10 - v12;
    memcpy_0((void *)(v19 + 12 + 4 * v18), v20, v16);
    *(_DWORD *)(v19 + 4 * v18 + 8) = v29;
    v21 = *((unsigned int *)a2 + 2);
    v22 = *(unsigned int *)(*(_QWORD *)v10 + 4 * v21 + 8);
    *(_DWORD *)(*(_QWORD *)v10 + 4 * v21 + 8) = v18;
    v23 = *(_QWORD *)v10;
    *(_DWORD *)(v23 + 4 * v18) = *(_DWORD *)(*(_QWORD *)v10 + 4 * v22);
    *(_DWORD *)(v23 + 4LL * (unsigned int)v22) = v18;
    v24 = (char *)(*(_QWORD *)v10
                 + 4 * v18
                 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(*(_QWORD *)v10 + 4 * v18 + 4) & 0xFFFFFF) + 15) >> 2));
    memcpy_0(v24, L"0x", v11 != 0 ? 4 : 0);
    v25 = &v24[v11 != 0 ? 4 : 0];
    if ( a3 )
    {
      do
      {
        v26 = 2 * v8++;
        v27 = (unsigned __int64)*a4 >> 4;
        v28 = *a4++ & 0xF;
        *(_WORD *)&v25[2 * v26] = a0123456789abcd[v27];
        *(_WORD *)&v25[2 * v26 + 2] = a0123456789abcd[v28];
      }
      while ( v8 < a3 );
    }
  }
}
