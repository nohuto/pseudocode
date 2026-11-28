/*
 * XREFs of FindActCtxSectionGuid @ 0x1800598B0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     IsFindActCtxSectionGuidWorkerPresent @ 0x18007BAA4 (IsFindActCtxSectionGuidWorkerPresent.c)
 */

BOOL __stdcall FindActCtxSectionGuid(
        DWORD dwFlags,
        const GUID *lpExtensionGuid,
        ULONG ulSectionId,
        const GUID *lpGuidToFind,
        PACTCTX_SECTION_KEYED_DATA ReturnedData)
{
  if ( (unsigned __int8)IsFindActCtxSectionGuidWorkerPresent() )
    return FindActCtxSectionGuidWorker(dwFlags, lpExtensionGuid, ulSectionId, lpGuidToFind, ReturnedData);
  BaseSetLastNTError(-1073741822);
  return 0;
}
