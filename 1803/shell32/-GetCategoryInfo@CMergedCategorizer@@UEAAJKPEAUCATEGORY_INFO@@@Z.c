/*
 * XREFs of ?GetCategoryInfo@CMergedCategorizer@@UEAAJKPEAUCATEGORY_INFO@@@Z @ 0x1802C92A0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetLocation@CMergedFldrNamespace@@QEAAJPEAGH@Z @ 0x1802C995C (-GetLocation@CMergedFldrNamespace@@QEAAJPEAGH@Z.c)
 *     ?_Namespace@CMergedFolder@@IEAAJHPEAPEAVCMergedFldrNamespace@@@Z @ 0x1802CE0C0 (-_Namespace@CMergedFolder@@IEAAJHPEAPEAVCMergedFldrNamespace@@@Z.c)
 */

int __fastcall CMergedCategorizer::GetCategoryInfo(CMergedFolder **this, int a2, struct CATEGORY_INFO *a3)
{
  int result; // eax
  int v5; // r8d
  struct CMergedFldrNamespace *v6; // [rsp+30h] [rbp+8h] BYREF

  result = CMergedFolder::_Namespace(this[3], a2, &v6);
  if ( result >= 0 )
  {
    result = CMergedFldrNamespace::GetLocation(v6, a3->wszName, v5);
    a3->cif = CATINFO_NORMAL;
  }
  return result;
}
