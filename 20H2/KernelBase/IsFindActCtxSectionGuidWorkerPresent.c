/*
 * XREFs of IsFindActCtxSectionGuidWorkerPresent @ 0x180096834
 * Callers:
 *     FindActCtxSectionGuid @ 0x18006BB60 (FindActCtxSectionGuid.c)
 *     QueryActCtxSettingsW @ 0x1800778A0 (QueryActCtxSettingsW.c)
 *     ActivateActCtx @ 0x180079620 (ActivateActCtx.c)
 *     DeactivateActCtx @ 0x180079670 (DeactivateActCtx.c)
 *     ReleaseActCtx @ 0x18007C650 (ReleaseActCtx.c)
 *     GetCurrentActCtx @ 0x18007E940 (GetCurrentActCtx.c)
 *     AddRefActCtx @ 0x18007EE80 (AddRefActCtx.c)
 *     QueryActCtxW @ 0x18007FA00 (QueryActCtxW.c)
 *     CreateActCtxW @ 0x180083310 (CreateActCtxW.c)
 *     FindActCtxSectionStringW @ 0x1800838E0 (FindActCtxSectionStringW.c)
 *     ZombifyActCtx @ 0x1800E1340 (ZombifyActCtx.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180097D80 (ApiSetQueryApiSetPresence_0.c)
 */

char IsFindActCtxSectionGuidWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1802B7AE8 == 1 )
    return 1;
  if ( dword_1802B7AE8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"JL", &v1) < 0 )
    return 0;
  result = v1;
  dword_1802B7AE8 = 2 - (v1 != 0);
  return result;
}
