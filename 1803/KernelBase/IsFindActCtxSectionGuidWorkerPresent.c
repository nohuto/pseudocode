/*
 * XREFs of IsFindActCtxSectionGuidWorkerPresent @ 0x18007BAA4
 * Callers:
 *     FindActCtxSectionGuid @ 0x1800598B0 (FindActCtxSectionGuid.c)
 *     QueryActCtxSettingsW @ 0x1800636C0 (QueryActCtxSettingsW.c)
 *     ActivateActCtx @ 0x180063A10 (ActivateActCtx.c)
 *     DeactivateActCtx @ 0x180063A50 (DeactivateActCtx.c)
 *     ReleaseActCtx @ 0x180065370 (ReleaseActCtx.c)
 *     GetCurrentActCtx @ 0x180067EA0 (GetCurrentActCtx.c)
 *     AddRefActCtx @ 0x180068830 (AddRefActCtx.c)
 *     QueryActCtxW @ 0x18006A460 (QueryActCtxW.c)
 *     FindActCtxSectionStringW @ 0x18006F820 (FindActCtxSectionStringW.c)
 *     CreateActCtxW @ 0x18006F8C0 (CreateActCtxW.c)
 *     ZombifyActCtx @ 0x1800A2E40 (ZombifyActCtx.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18007CB00 (ApiSetQueryApiSetPresence_0.c)
 */

char IsFindActCtxSectionGuidWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18023DCC8 == 1 )
    return 1;
  if ( dword_18023DCC8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"JL", &v1) < 0 )
    return 0;
  result = v1;
  dword_18023DCC8 = 2 - (v1 != 0);
  return result;
}
