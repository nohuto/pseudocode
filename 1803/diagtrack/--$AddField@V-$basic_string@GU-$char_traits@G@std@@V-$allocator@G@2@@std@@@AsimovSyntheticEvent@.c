/*
 * XREFs of ??$AddField@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180039170
 * Callers:
 *     _lambda_ae3a4ab98bee5c243a33d4535f7cb4a5_::operator() @ 0x180011F9C (_lambda_ae3a4ab98bee5c243a33d4535f7cb4a5_--operator().c)
 *     ?PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x180039FF8 (-PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ.c)
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x18004253C (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 * Callees:
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEB_K@Z @ 0x1800392F4 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x180039FC0 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801943D4 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
        int a1,
        __int128 *a2,
        __int128 *a3,
        _QWORD *a4)
{
  bool v4; // cf
  int v5; // edi
  __int128 v8; // xmm1
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 result; // rax
  __int128 v13; // [rsp+40h] [rbp-38h] BYREF
  __int128 v14; // [rsp+50h] [rbp-28h] BYREF
  _BYTE v15[16]; // [rsp+60h] [rbp-18h] BYREF
  __int64 v16; // [rsp+80h] [rbp+8h] BYREF

  v4 = a4[3] < 8uLL;
  v5 = (int)a3;
  v8 = *a2;
  v13 = *a3;
  v14 = v8;
  if ( !v4 )
    a4 = (_QWORD *)*a4;
  v9 = -1LL;
  do
    ++v9;
  while ( *((_WORD *)a4 + v9) );
  JsonBuilder::AddValue(a1 + 8, (unsigned int)v15, 0, (unsigned int)&v14, (__int64)&v13, 245, 2 * v9, (__int64)a4);
  LOBYTE(v10) = 0;
  LOBYTE(v11) = 1;
  result = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v11, 0LL, v10);
  v16 = result;
  if ( result )
  {
    if ( *((_DWORD *)a2 + 6) )
      return Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
               a1,
               (unsigned int)v15,
               (_DWORD)a2,
               v5,
               (__int64)&v16);
  }
  return result;
}
