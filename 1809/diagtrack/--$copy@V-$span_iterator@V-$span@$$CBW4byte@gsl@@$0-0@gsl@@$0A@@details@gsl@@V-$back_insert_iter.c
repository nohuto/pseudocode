/*
 * XREFs of ??$copy@V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@V?$back_insert_iterator@V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@std@@@std@@YA?AV?$back_insert_iterator@V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@0@V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@0V10@@Z @ 0x180058704
 * Callers:
 *     ?GetSerializedMonitoredEventCounts@SqliteTable@Diagnostics@Microsoft@@AEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KU?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@5@@Z @ 0x18005ACEC (-GetSerializedMonitoredEventCounts@SqliteTable@Diagnostics@Microsoft@@AEAA-AV-$vector@W4byte@gsl.c)
 * Callees:
 *     ??$_Emplace_reallocate@W4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAPEAW4byte@gsl@@QEAW423@$$QEAW423@@Z @ 0x180056718 (--$_Emplace_reallocate@W4byte@gsl@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QE.c)
 *     ??9details@gsl@@YA_NV?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@01@0@Z @ 0x1800595D0 (--9details@gsl@@YA_NV-$span_iterator@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@$0A@@01@0@Z.c)
 *     ??D?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@QEBAAEBW4byte@2@XZ @ 0x180059610 (--D-$span_iterator@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@$0A@@details@gsl@@QEBAAEBW4byte@2@XZ.c)
 *     ??E?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@QEAAAEAV012@XZ @ 0x18005963C (--E-$span_iterator@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@$0A@@details@gsl@@QEAAAEAV012@XZ.c)
 */

_QWORD *__fastcall std::copy<gsl::details::span_iterator<gsl::span<enum gsl::byte const,-1>,0>,std::back_insert_iterator<std::vector<enum gsl::byte>>>(
        _QWORD *a1,
        __int128 *a2,
        __int128 *a3,
        __int64 a4)
{
  __int128 v4; // xmm1
  __int128 v6; // xmm0
  _BYTE *v8; // rax
  _BYTE *v9; // rdx
  __int128 v11; // [rsp+20h] [rbp-38h] BYREF
  __int128 v12; // [rsp+30h] [rbp-28h] BYREF
  __int128 v13; // [rsp+40h] [rbp-18h] BYREF

  v4 = *a2;
  v6 = *a3;
  v11 = *a2;
  v12 = v6;
  while ( 1 )
  {
    v13 = v4;
    if ( !(unsigned __int8)gsl::details::operator!=(&v13, &v12) )
      break;
    v8 = (_BYTE *)gsl::details::span_iterator<gsl::span<enum gsl::byte const,-1>,0>::operator*(&v11);
    v9 = *(_BYTE **)(a4 + 8);
    if ( *(_BYTE **)(a4 + 16) == v9 )
    {
      std::vector<enum gsl::byte>::_Emplace_reallocate<enum gsl::byte>((const void **)a4, v9, v8);
    }
    else
    {
      *v9 = *v8;
      ++*(_QWORD *)(a4 + 8);
    }
    gsl::details::span_iterator<gsl::span<enum gsl::byte const,-1>,0>::operator++(&v11);
    v4 = v11;
  }
  *a1 = a4;
  return a1;
}
