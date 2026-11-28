/*
 * XREFs of ?push_back@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXD@Z @ 0x180122E58
 * Callers:
 *     ?WStringToString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180122DC8 (-WStringToString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@std@@.c)
 *     ??$getline@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@YAAEAV?$basic_istream@DU?$char_traits@D@std@@@0@$$QEAV10@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@D@Z @ 0x180171F84 (--$getline@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@YAAEAV-$basic_istream@DU-$char_traits@D.c)
 * Callees:
 *     <none>
 */

const void **__fastcall std::string::push_back(const void **a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // r8
  bool v5; // cf
  const void **result; // rax

  v4 = (unsigned __int64)a1[2];
  if ( v4 >= (unsigned __int64)a1[3] )
  {
    LOBYTE(a4) = a2;
    return std::string::_Reallocate_grow_by<_lambda_319d5e083f45f90dcdce5dce53cbb275_,char>(a1, a2, v4, a4);
  }
  else
  {
    v5 = (unsigned __int64)a1[3] < 0x10;
    result = (const void **)(v4 + 1);
    a1[2] = (const void *)(v4 + 1);
    if ( !v5 )
      a1 = (const void **)*a1;
    *((_BYTE *)a1 + v4) = a2;
    *((_BYTE *)a1 + v4 + 1) = 0;
  }
  return result;
}
