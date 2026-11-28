/*
 * XREFs of IsFindActCtxSectionGuidWorkerPresent @ 0x18008F9C4
 * Callers:
 *     FindActCtxSectionGuid @ 0x1800643E0 (FindActCtxSectionGuid.c)
 *     QueryActCtxSettingsW @ 0x180070CB0 (QueryActCtxSettingsW.c)
 *     ActivateActCtx @ 0x180072CF0 (ActivateActCtx.c)
 *     DeactivateActCtx @ 0x180072D40 (DeactivateActCtx.c)
 *     ReleaseActCtx @ 0x180075620 (ReleaseActCtx.c)
 *     GetCurrentActCtx @ 0x180077990 (GetCurrentActCtx.c)
 *     AddRefActCtx @ 0x180077EF0 (AddRefActCtx.c)
 *     QueryActCtxW @ 0x180078A20 (QueryActCtxW.c)
 *     CreateActCtxW @ 0x18007BE50 (CreateActCtxW.c)
 *     FindActCtxSectionStringW @ 0x18007C320 (FindActCtxSectionStringW.c)
 *     ZombifyActCtx @ 0x1800C0140 (ZombifyActCtx.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180090E10 (ApiSetQueryApiSetPresence_0.c)
 */

char IsFindActCtxSectionGuidWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18028BAA8 == 1 )
    return 1;
  if ( dword_18028BAA8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"JL", &v1) < 0 )
    return 0;
  result = v1;
  dword_18028BAA8 = 2 - (v1 != 0);
  return result;
}
