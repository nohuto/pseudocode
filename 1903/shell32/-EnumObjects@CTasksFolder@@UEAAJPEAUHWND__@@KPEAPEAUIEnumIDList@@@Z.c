/*
 * XREFs of ?EnumObjects@CTasksFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x180355260
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CAppletAndTaskEnum@@SAJKPEBGPEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x180354FEC (-CreateInstance@CAppletAndTaskEnum@@SAJKPEBGPEAUICondition@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CTasksFolder::EnumObjects(CTasksFolder *this, HWND a2, char a3, struct IEnumIDList **ppv)
{
  *ppv = 0LL;
  if ( (a3 & 0x60) == 0x60 )
    return CAppletAndTaskEnum::CreateInstance(
             a3,
             *((const unsigned __int16 **)this + 14),
             *((struct ICondition **)this + 13),
             (const struct _GUID *)ppv,
             (void **)ppv);
  else
    return 1LL;
}
