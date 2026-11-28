/*
 * XREFs of ?push_back@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXD@Z @ 0x1800667A8
 * Callers:
 *     ??$getline@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@YAAEAV?$basic_istream@DU?$char_traits@D@std@@@0@$$QEAV10@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@D@Z @ 0x18005DFEC (--$getline@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@YAAEAV-$basic_istream@DU-$char_traits@D.c)
 *     ?ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXK@Z @ 0x1800DFF08 (-ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-$ch.c)
 *     ??$_Construct@PEBW4byte@gsl@@@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXPEBW4byte@gsl@@QEBW423@Uinput_iterator_tag@1@@Z @ 0x1800ED334 (--$_Construct@PEBW4byte@gsl@@@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX.c)
 *     ??$_Construct@PEB_W@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXPEB_WQEB_WUinput_iterator_tag@1@@Z @ 0x180203AB0 (--$_Construct@PEB_W@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXPEB_WQEB_W.c)
 * Callees:
 *     <none>
 */

void **__fastcall std::string::push_back(void **a1, __int64 a2)
{
  unsigned __int64 v2; // r8
  bool v3; // cf
  void **result; // rax

  v2 = (unsigned __int64)a1[2];
  if ( v2 >= (unsigned __int64)a1[3] )
    return std::basic_string_char_std::char_traits_char__std::allocator_char___::_Reallocate_grow_by__lambda_319d5e083f45f90dcdce5dce53cbb275__char_(
             a1,
             a2,
             v2,
             a2);
  v3 = (unsigned __int64)a1[3] < 0x10;
  result = (void **)(v2 + 1);
  a1[2] = (void *)(v2 + 1);
  if ( !v3 )
    a1 = (void **)*a1;
  *((_BYTE *)a1 + v2) = a2;
  *((_BYTE *)a1 + v2 + 1) = 0;
  return result;
}
