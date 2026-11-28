/*
 * XREFs of IsFindActCtxSectionGuidWorkerPresent @ 0x18008ACDC
 * Callers:
 *     FindActCtxSectionGuid @ 0x180065850 (FindActCtxSectionGuid.c)
 *     QueryActCtxSettingsW @ 0x18006F6A0 (QueryActCtxSettingsW.c)
 *     ActivateActCtx @ 0x180071D70 (ActivateActCtx.c)
 *     DeactivateActCtx @ 0x180071DB0 (DeactivateActCtx.c)
 *     ReleaseActCtx @ 0x180075650 (ReleaseActCtx.c)
 *     GetCurrentActCtx @ 0x180077970 (GetCurrentActCtx.c)
 *     QueryActCtxW @ 0x180077CD0 (QueryActCtxW.c)
 *     AddRefActCtx @ 0x180077D50 (AddRefActCtx.c)
 *     FindActCtxSectionStringW @ 0x18007D210 (FindActCtxSectionStringW.c)
 *     CreateActCtxW @ 0x18007DA60 (CreateActCtxW.c)
 *     ZombifyActCtx @ 0x1800B8550 (ZombifyActCtx.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18008C080 (ApiSetQueryApiSetPresence_0.c)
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
