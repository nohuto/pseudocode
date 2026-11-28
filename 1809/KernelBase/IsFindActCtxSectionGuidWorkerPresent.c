/*
 * XREFs of IsFindActCtxSectionGuidWorkerPresent @ 0x180089F1C
 * Callers:
 *     FindActCtxSectionGuid @ 0x180064780 (FindActCtxSectionGuid.c)
 *     QueryActCtxSettingsW @ 0x180071870 (QueryActCtxSettingsW.c)
 *     ActivateActCtx @ 0x180072810 (ActivateActCtx.c)
 *     DeactivateActCtx @ 0x180072850 (DeactivateActCtx.c)
 *     ReleaseActCtx @ 0x1800773C0 (ReleaseActCtx.c)
 *     QueryActCtxW @ 0x180079400 (QueryActCtxW.c)
 *     GetCurrentActCtx @ 0x1800794A0 (GetCurrentActCtx.c)
 *     AddRefActCtx @ 0x180079890 (AddRefActCtx.c)
 *     CreateActCtxW @ 0x18007F310 (CreateActCtxW.c)
 *     FindActCtxSectionStringW @ 0x18007FE10 (FindActCtxSectionStringW.c)
 *     ZombifyActCtx @ 0x1800B9E50 (ZombifyActCtx.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18008B1C0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsFindActCtxSectionGuidWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180266CE8 == 1 )
    return 1;
  if ( dword_180266CE8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"JL", &v1) < 0 )
    return 0;
  result = v1;
  dword_180266CE8 = 2 - (v1 != 0);
  return result;
}
