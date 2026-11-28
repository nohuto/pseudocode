/*
 * XREFs of ?_GetControlPanelPage@CControlPanelTasks@@CAPEAGPEBG@Z @ 0x18041C5C8
 * Callers:
 *     ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@2@Z @ 0x18011F0D8 (-ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@2@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002F8C0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

char *__fastcall CControlPanelTasks::_GetControlPanelPage(const unsigned __int16 *a1)
{
  char *result; // rax
  __int64 v2; // rdx
  const WCHAR *v3; // r8
  unsigned __int64 v4; // r9
  __int64 v5; // [rsp+20h] [rbp-18h]
  char *v6; // [rsp+48h] [rbp+10h] BYREF

  result = (char *)wcschr(a1, 0x5Cu);
  v6 = result;
  if ( result )
  {
    v3 = (const WCHAR *)(result + 2);
    v4 = -1LL;
    do
      ++v4;
    while ( v3[v4] );
    _AllocStringWorker<CTCoAllocPolicy>(0LL, v2, v3, v4, v5, &v6);
    return v6;
  }
  return result;
}
