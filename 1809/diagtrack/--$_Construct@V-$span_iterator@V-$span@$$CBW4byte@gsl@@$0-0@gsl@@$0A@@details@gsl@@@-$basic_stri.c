/*
 * XREFs of ??$_Construct@V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXV?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@V234@Uinput_iterator_tag@1@@Z @ 0x1800F3D54
 * Callers:
 *     ??$?0V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@X@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@0AEBV?$allocator@D@1@@Z @ 0x1800F38E0 (--$-0V-$span_iterator@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@$0A@@details@gsl@@X@-$basic_string@DU-$c.c)
 * Callees:
 *     ??9details@gsl@@YA_NV?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@01@0@Z @ 0x1800595D0 (--9details@gsl@@YA_NV-$span_iterator@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@$0A@@01@0@Z.c)
 *     ??D?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@QEBAAEBW4byte@2@XZ @ 0x180059610 (--D-$span_iterator@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@$0A@@details@gsl@@QEBAAEBW4byte@2@XZ.c)
 *     ??E?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@QEAAAEAV012@XZ @ 0x18005963C (--E-$span_iterator@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@$0A@@details@gsl@@QEAAAEAV012@XZ.c)
 *     ?push_back@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXD@Z @ 0x18007E8E4 (-push_back@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXD@Z.c)
 */

bool __fastcall std::string::_Construct<gsl::details::span_iterator<gsl::span<enum gsl::byte const,-1>,0>>(
        void **a1,
        _QWORD *a2,
        __int128 *a3)
{
  bool result; // al
  __int64 v7; // rdx
  __int128 v8; // [rsp+30h] [rbp-28h] BYREF
  __int128 v9; // [rsp+40h] [rbp-18h] BYREF

  while ( 1 )
  {
    v8 = *a3;
    v9 = *(_OWORD *)a2;
    result = gsl::details::operator!=(&v9, &v8);
    if ( !result )
      break;
    LOBYTE(v7) = *(_BYTE *)gsl::details::span_iterator<gsl::span<enum gsl::byte const,-1>,0>::operator*(a2);
    try
    {
      std::string::push_back(a1, v7);
      gsl::details::span_iterator<gsl::span<enum gsl::byte const,-1>,0>::operator++((__int64)a2);
    }
    catch ( ... )
    {
      std::string::_Tidy_deallocate((__int64)a1);
      throw;
    }
  }
  return result;
}
