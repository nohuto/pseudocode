/*
 * XREFs of SHGetFolderTypeDescription @ 0x18004FAD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x1800AB460 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 */

__int64 __fastcall SHGetFolderTypeDescription(struct _GUID *a1, const struct _GUID *a2, void **a3)
{
  struct _GUID v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = *a1;
  return _GetOrCreateFolderTypeDescription(&v4, a2, a3);
}
