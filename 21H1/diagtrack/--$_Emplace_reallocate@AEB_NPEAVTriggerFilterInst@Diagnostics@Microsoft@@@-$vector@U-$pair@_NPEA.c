/*
 * XREFs of ??$_Emplace_reallocate@AEB_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@1@QEAU21@AEB_N$$QEAPEAVTriggerFilterInst@Diagnostics@Microsoft@@@Z @ 0x18011ED64
 * Callers:
 *     ?BuildObjectsNeededForTransitionsFromNewActiveState@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x180090080 (-BuildObjectsNeededForTransitionsFromNewActiveState@ScenarioStateModelInst@Diagnostics@Microsoft.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180163924 (--2@YAPEAX_K@Z.c)
 */

unsigned __int64 __fastcall std::vector<std::pair<bool,Microsoft::Diagnostics::TriggerFilterInst *>>::_Emplace_reallocate<bool const &,Microsoft::Diagnostics::TriggerFilterInst *>(
        __int64 a1,
        char *a2,
        _BYTE *a3,
        _QWORD *a4)
{
  char *v5; // rdi
  unsigned __int64 v7; // r15
  __int64 v8; // r14
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rax
  __int64 v13; // r12
  size_t v14; // rdx
  _QWORD *v15; // rbx
  unsigned __int64 v16; // r15
  char *v17; // rcx
  char *v18; // rax
  _OWORD *v19; // rdx
  signed __int64 v20; // rax
  size_t v22; // rcx
  void *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx

  v5 = a2;
  v7 = (unsigned __int64)&a2[-*(_QWORD *)a1];
  v8 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 4;
  if ( v8 == 0xFFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v9 = v8 + 1;
  v10 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 4;
  v11 = v10 >> 1;
  if ( v10 > 0xFFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v12 = v9;
  }
  else
  {
    v12 = v11 + v10;
    if ( v11 + v10 < v9 )
      v12 = v9;
  }
  v13 = 2 * v12;
  v14 = 16 * v12;
  if ( v12 > 0xFFFFFFFFFFFFFFFLL )
    v14 = -1LL;
  if ( v14 >= 0x1000 )
  {
    v22 = v14 + 39;
    if ( v14 + 39 < v14 )
      v22 = -1LL;
    v23 = operator new(v22);
    if ( !v23 )
    {
      _o__invalid_parameter_noinfo_noreturn(v25, v24);
      __debugbreak();
      JUMPOUT(0x18011EF2BLL);
    }
    v15 = (_QWORD *)(((unsigned __int64)v23 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
    *(v15 - 1) = v23;
  }
  else if ( v14 )
  {
    v15 = operator new(v14);
  }
  else
  {
    v15 = 0LL;
  }
  v16 = v7 & 0xFFFFFFFFFFFFFFF0uLL;
  *((_BYTE *)v15 + v16) = *a3;
  *(_QWORD *)((char *)v15 + v16 + 8) = *a4;
  v17 = *(char **)(a1 + 8);
  v18 = *(char **)a1;
  v19 = v15;
  if ( v5 == v17 )
  {
    while ( v18 != v17 )
    {
      *v19++ = *(_OWORD *)v18;
      v18 += 16;
    }
  }
  else
  {
    if ( v18 != v5 )
    {
      do
      {
        *v19++ = *(_OWORD *)v18;
        v18 += 16;
      }
      while ( v18 != v5 );
      v17 = *(char **)(a1 + 8);
    }
    if ( v5 != v17 )
    {
      v20 = (char *)v15 + v16 + 16 - v5;
      do
      {
        *(_OWORD *)&v5[v20] = *(_OWORD *)v5;
        v5 += 16;
      }
      while ( v5 != v17 );
    }
  }
  if ( *(_QWORD *)a1 )
    std::_Deallocate<16,0>(
      *(char **)a1,
      (const struct std::nothrow_t *)((*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF0uLL));
  *(_QWORD *)a1 = v15;
  *(_QWORD *)(a1 + 8) = &v15[2 * v9];
  *(_QWORD *)(a1 + 16) = &v15[v13];
  return v16 + *(_QWORD *)a1;
}
