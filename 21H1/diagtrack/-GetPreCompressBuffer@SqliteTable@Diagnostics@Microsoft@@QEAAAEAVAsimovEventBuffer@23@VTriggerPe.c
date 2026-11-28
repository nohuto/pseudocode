/*
 * XREFs of ?GetPreCompressBuffer@SqliteTable@Diagnostics@Microsoft@@QEAAAEAVAsimovEventBuffer@23@VTriggerPersistence@23@VTriggerLatency@23@VStorageBufferType@23@@Z @ 0x180054448
 * Callers:
 *     ?ClearNormalEvents@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ @ 0x18026813C (-ClearNormalEvents@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??A?$map@VStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@U?$less@VStorageBufferType@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@std@@@5@@std@@QEAAAEAV?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@1@AEBVStorageBufferType@Diagnostics@Microsoft@@@Z @ 0x1800542FC (--A-$map@VStorageBufferType@Diagnostics@Microsoft@@V-$vector@VAsimovEventBuffer@Diagnostics@Micr.c)
 *     ??$emplace_hint@AEBUpiecewise_construct_t@std@@V?$tuple@AEBVStorageBufferType@Diagnostics@Microsoft@@@2@V?$tuple@$$V@2@@?$_Tree@V?$_Tmap_traits@VStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@U?$less@VStorageBufferType@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBVStorageBufferType@Diagnostics@Microsoft@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180054368 (--$emplace_hint@AEBUpiecewise_construct_t@std@@V-$tuple@AEBVStorageBufferType@Diagnostics@Micros.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteTable::GetPreCompressBuffer(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 a4)
{
  __int64 **v4; // r10
  __int64 *v5; // rax
  __int64 *v6; // rcx
  __int64 **v8; // r10
  __int64 *v9; // rax
  __int64 *v10; // rcx
  int v11; // [rsp+20h] [rbp-28h]
  char *v12; // [rsp+30h] [rbp-18h] BYREF
  _BYTE v13[16]; // [rsp+38h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char v15; // [rsp+68h] [rbp+20h] BYREF

  v15 = a4;
  if ( (_BYTE)a3 )
  {
    if ( (_BYTE)a3 == 1 )
      return *std::map<Microsoft::Diagnostics::StorageBufferType,std::vector<Microsoft::Diagnostics::AsimovEventBuffer>>::operator[](
                (__int64 **)(a1 + 16),
                &v15,
                a3,
                a4)
           + 336;
    if ( (_BYTE)a3 == 2 )
      return *std::map<Microsoft::Diagnostics::StorageBufferType,std::vector<Microsoft::Diagnostics::AsimovEventBuffer>>::operator[](
                (__int64 **)(a1 + 16),
                &v15,
                a3,
                a4)
           + 504;
    goto LABEL_28;
  }
  if ( !a2 )
  {
    v4 = (__int64 **)(a1 + 16);
    v5 = *(__int64 **)(a1 + 16);
    v6 = (__int64 *)v5[1];
    if ( *((_BYTE *)v6 + 25) )
      goto LABEL_4;
    do
    {
      if ( *((_BYTE *)v6 + 32) < (unsigned __int8)a4 )
      {
        v6 = (__int64 *)v6[2];
      }
      else
      {
        v5 = v6;
        v6 = (__int64 *)*v6;
      }
    }
    while ( !*((_BYTE *)v6 + 25) );
    if ( v5 == *v4 || (unsigned __int8)a4 < *((_BYTE *)v5 + 32) )
    {
LABEL_4:
      v12 = &v15;
      v5 = *(__int64 **)std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::StorageBufferType,std::vector<Microsoft::Diagnostics::AsimovEventBuffer>,std::less<Microsoft::Diagnostics::StorageBufferType>,std::allocator<std::pair<Microsoft::Diagnostics::StorageBufferType const,std::vector<Microsoft::Diagnostics::AsimovEventBuffer>>>,0>>::emplace_hint<std::piecewise_construct_t const &,std::tuple<Microsoft::Diagnostics::StorageBufferType const &>,std::tuple<>>(
                          v4,
                          (__int64)v13,
                          (int)v5,
                          a4,
                          &v12);
    }
    return v5[5];
  }
  if ( a2 != 1 )
  {
LABEL_28:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x328,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqlitetable.cpp",
      (const char *)0x8000FFFFLL,
      v11);
    JUMPOUT(0x1800545C1LL);
  }
  v8 = (__int64 **)(a1 + 16);
  v9 = *(__int64 **)(a1 + 16);
  v10 = (__int64 *)v9[1];
  if ( *((_BYTE *)v10 + 25) )
    goto LABEL_10;
  do
  {
    if ( *((_BYTE *)v10 + 32) >= (unsigned __int8)a4 )
    {
      v9 = v10;
      v10 = (__int64 *)*v10;
    }
    else
    {
      v10 = (__int64 *)v10[2];
    }
  }
  while ( !*((_BYTE *)v10 + 25) );
  if ( v9 == *v8 || (unsigned __int8)a4 < *((_BYTE *)v9 + 32) )
  {
LABEL_10:
    v12 = &v15;
    v9 = *(__int64 **)std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::StorageBufferType,std::vector<Microsoft::Diagnostics::AsimovEventBuffer>,std::less<Microsoft::Diagnostics::StorageBufferType>,std::allocator<std::pair<Microsoft::Diagnostics::StorageBufferType const,std::vector<Microsoft::Diagnostics::AsimovEventBuffer>>>,0>>::emplace_hint<std::piecewise_construct_t const &,std::tuple<Microsoft::Diagnostics::StorageBufferType const &>,std::tuple<>>(
                        v8,
                        (__int64)v13,
                        (int)v9,
                        a4,
                        &v12);
  }
  return v9[5] + 168;
}
