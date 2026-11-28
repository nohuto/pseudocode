/*
 * XREFs of FindActCtxSectionGuid @ 0x180066010
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 *     IsFindActCtxSectionGuidWorkerPresent @ 0x18008B5BC (IsFindActCtxSectionGuidWorkerPresent.c)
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
