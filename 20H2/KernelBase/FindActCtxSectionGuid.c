/*
 * XREFs of FindActCtxSectionGuid @ 0x18006BB60
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 *     IsFindActCtxSectionGuidWorkerPresent @ 0x180096834 (IsFindActCtxSectionGuidWorkerPresent.c)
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
