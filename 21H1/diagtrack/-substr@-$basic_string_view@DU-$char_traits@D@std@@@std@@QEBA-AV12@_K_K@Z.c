/*
 * XREFs of ?substr@?$basic_string_view@DU?$char_traits@D@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18015F648
 * Callers:
 *     ?LogRejectedEvents@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@KK@Z @ 0x1801834C4 (-LogRejectedEvents@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV-$basic_json@Vmap@std@@Vve.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::string_view::substr(_QWORD *a1, _QWORD *a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // r10
  unsigned __int64 v5; // r10
  _QWORD *result; // rax

  v4 = a1[1];
  if ( v4 < a3 )
  {
    std::_Xout_of_range("invalid string_view position");
    __debugbreak();
  }
  v5 = v4 - a3;
  result = a2;
  *a2 = a3 + *a1;
  if ( v5 >= a4 )
    v5 = a4;
  a2[1] = v5;
  return result;
}
