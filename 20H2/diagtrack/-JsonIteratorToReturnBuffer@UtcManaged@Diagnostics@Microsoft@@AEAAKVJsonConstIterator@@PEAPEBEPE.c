/*
 * XREFs of ?JsonIteratorToReturnBuffer@UtcManaged@Diagnostics@Microsoft@@AEAAKVJsonConstIterator@@PEAPEBEPEA_K@Z @ 0x1801DE48C
 * Callers:
 *     ?CurrentEventFindField@UtcManaged@Diagnostics@Microsoft@@AEAAKPEAPEBEPEA_KKPEB_W@Z @ 0x1801DDB60 (-CurrentEventFindField@UtcManaged@Diagnostics@Microsoft@@AEAAKPEAPEBEPEA_KKPEB_W@Z.c)
 *     ?CurrentEventGetSpecialField@UtcManaged@Diagnostics@Microsoft@@AEAAKPEAPEBEPEA_KK@Z @ 0x1801DDC44 (-CurrentEventGetSpecialField@UtcManaged@Diagnostics@Microsoft@@AEAAKPEAPEBEPEA_KK@Z.c)
 * Callees:
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1800742C0 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ??$_Emplace_reallocate@VJsonConstIterator@@@?$vector@VJsonConstIterator@@V?$allocator@VJsonConstIterator@@@std@@@std@@QEAAPEAVJsonConstIterator@@QEAV2@$$QEAV2@@Z @ 0x1801DCAEC (--$_Emplace_reallocate@VJsonConstIterator@@@-$vector@VJsonConstIterator@@V-$allocator@VJsonConst.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcManaged::JsonIteratorToReturnBuffer(
        __int64 a1,
        __int64 a2,
        char **a3,
        _QWORD *a4)
{
  __int64 v6; // rdx
  _QWORD *v9; // r10
  JsonValue *v10; // rcx
  unsigned __int8 v11; // al
  _QWORD *v12; // rbx
  _OWORD *v13; // rax
  unsigned int v14; // eax
  __int64 result; // rax
  _QWORD *v16; // r10
  __int64 v17; // r8
  _QWORD *v18; // r9

  v6 = *(unsigned int *)(a2 + 8);
  if ( !(_DWORD)v6
    || (v9 = *(_QWORD **)a2, v10 = (JsonValue *)(**(_QWORD **)a2 + 4 * v6), v11 = *((_BYTE *)v10 + 7), v11 == 0xFD) )
  {
    *a3 = 0LL;
    result = 252LL;
    *a4 = 0LL;
  }
  else if ( v11 < 0xFEu )
  {
    *a3 = JsonValue::Data(v10, 0LL);
    *v18 = *(unsigned int *)(*v16 + 4 * v17 + 8);
    return *(unsigned __int8 *)(*v16 + 4 * v17 + 7);
  }
  else
  {
    v12 = (_QWORD *)(a1 + 304);
    v13 = (_OWORD *)v12[1];
    if ( (_OWORD *)v12[2] == v13 )
    {
      std::vector<JsonConstIterator>::_Emplace_reallocate<JsonConstIterator>(v12, (_OWORD *)v12[1], (_OWORD *)a2);
      LODWORD(v6) = *(_DWORD *)(a2 + 8);
      v9 = *(_QWORD **)a2;
    }
    else
    {
      *v13 = *(_OWORD *)a2;
      v12[1] += 16LL;
    }
    v14 = ((__int64)(v12[1] - *v12) >> 4) - 1;
    *a3 = 0LL;
    *a4 = v14;
    return *(unsigned __int8 *)(*v9 + 4LL * (unsigned int)v6 + 7);
  }
  return result;
}
