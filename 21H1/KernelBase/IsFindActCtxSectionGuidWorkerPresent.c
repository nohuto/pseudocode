/*
 * XREFs of IsFindActCtxSectionGuidWorkerPresent @ 0x18008F3D4
 * Callers:
 *     FindActCtxSectionGuid @ 0x180063E20 (FindActCtxSectionGuid.c)
 *     QueryActCtxSettingsW @ 0x1800706F0 (QueryActCtxSettingsW.c)
 *     ActivateActCtx @ 0x180072730 (ActivateActCtx.c)
 *     DeactivateActCtx @ 0x180072780 (DeactivateActCtx.c)
 *     ReleaseActCtx @ 0x180075020 (ReleaseActCtx.c)
 *     GetCurrentActCtx @ 0x180077390 (GetCurrentActCtx.c)
 *     AddRefActCtx @ 0x1800778F0 (AddRefActCtx.c)
 *     QueryActCtxW @ 0x180078420 (QueryActCtxW.c)
 *     CreateActCtxW @ 0x18007B850 (CreateActCtxW.c)
 *     FindActCtxSectionStringW @ 0x18007BD20 (FindActCtxSectionStringW.c)
 *     ZombifyActCtx @ 0x1800C0120 (ZombifyActCtx.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180090820 (ApiSetQueryApiSetPresence_0.c)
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
