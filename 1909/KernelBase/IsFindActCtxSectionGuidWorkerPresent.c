/*
 * XREFs of IsFindActCtxSectionGuidWorkerPresent @ 0x18008B5BC
 * Callers:
 *     FindActCtxSectionGuid @ 0x180066010 (FindActCtxSectionGuid.c)
 *     QueryActCtxSettingsW @ 0x180070030 (QueryActCtxSettingsW.c)
 *     ActivateActCtx @ 0x1800726B0 (ActivateActCtx.c)
 *     DeactivateActCtx @ 0x1800726F0 (DeactivateActCtx.c)
 *     ReleaseActCtx @ 0x180075F90 (ReleaseActCtx.c)
 *     GetCurrentActCtx @ 0x1800782B0 (GetCurrentActCtx.c)
 *     QueryActCtxW @ 0x180078610 (QueryActCtxW.c)
 *     AddRefActCtx @ 0x180078690 (AddRefActCtx.c)
 *     FindActCtxSectionStringW @ 0x18007DB70 (FindActCtxSectionStringW.c)
 *     CreateActCtxW @ 0x18007E3C0 (CreateActCtxW.c)
 *     ZombifyActCtx @ 0x1800B8030 (ZombifyActCtx.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18008C960 (ApiSetQueryApiSetPresence_0.c)
 */

char IsFindActCtxSectionGuidWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18026BA68 == 1 )
    return 1;
  if ( dword_18026BA68 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"JL", &v1) < 0 )
    return 0;
  result = v1;
  dword_18026BA68 = 2 - (v1 != 0);
  return result;
}
