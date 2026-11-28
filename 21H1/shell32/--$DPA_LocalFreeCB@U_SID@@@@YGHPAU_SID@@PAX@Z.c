/*
 * XREFs of ??$DPA_LocalFreeCB@U_SID@@@@YGHPAU_SID@@PAX@Z @ 0x69919CA0
 * Callers:
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 * Callees:
 *     <none>
 */

int __stdcall DPA_LocalFreeCB<_SID>(void *p, void *pData)
{
  LocalFree(p);
  return 1;
}
