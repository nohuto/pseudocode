/*
 * XREFs of ?JsonIteratorToReturnBuffer@UtcManaged@Diagnostics@Microsoft@@AEAAKVJsonConstIterator@@PEAPEBEPEA_K@Z @ 0x1800F8A74
 * Callers:
 *     ?CurrentEventFindField@UtcManaged@Diagnostics@Microsoft@@AEAAKPEAPEBEPEA_KKPEB_W@Z @ 0x1800F802C (-CurrentEventFindField@UtcManaged@Diagnostics@Microsoft@@AEAAKPEAPEBEPEA_KKPEB_W@Z.c)
 *     ?CurrentEventGetSpecialField@UtcManaged@Diagnostics@Microsoft@@AEAAKPEAPEBEPEA_KK@Z @ 0x1800F8108 (-CurrentEventGetSpecialField@UtcManaged@Diagnostics@Microsoft@@AEAAKPEAPEBEPEA_KK@Z.c)
 * Callees:
 *     ??$_Emplace_reallocate@VJsonConstIterator@@@?$vector@VJsonConstIterator@@V?$allocator@VJsonConstIterator@@@std@@@std@@QEAAPEAVJsonConstIterator@@QEAV2@$$QEAV2@@Z @ 0x1800C1D40 (--$_Emplace_reallocate@VJsonConstIterator@@@-$vector@VJsonConstIterator@@V-$allocator@VJsonConst.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1801F7774 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcManaged::JsonIteratorToReturnBuffer(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4)
{
  __int64 v6; // rdx
  _QWORD *v9; // r10
  JsonValue *v10; // rcx
  char v11; // al
  __int64 *v12; // rbx
  _OWORD *v13; // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 result; // rax
  _QWORD *v17; // r10
  __int64 v18; // r8
  _QWORD *v19; // r9

  v6 = *(unsigned int *)(a2 + 8);
  if ( !(_DWORD)v6
    || (v9 = *(_QWORD **)a2, v10 = (JsonValue *)(**(_QWORD **)a2 + 4 * v6), v11 = *((_BYTE *)v10 + 7), v11 == -3) )
  {
    *a3 = 0LL;
    result = 252LL;
    *a4 = 0LL;
  }
  else if ( v11 == -1 )
  {
    v12 = (__int64 *)(a1 + 304);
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
    v14 = *v12;
    v15 = v12[1];
    *a3 = 0LL;
    *a4 = (unsigned int)((v15 - v14) >> 4) - 1;
    return *(unsigned __int8 *)(*v9 + 4LL * (unsigned int)v6 + 7);
  }
  else
  {
    *a3 = JsonValue::Data(v10, 0LL);
    *v19 = *(unsigned int *)(*v17 + 4 * v18 + 8);
    return *(unsigned __int8 *)(*v17 + 4 * v18 + 7);
  }
  return result;
}
