/*
 * XREFs of FindActCtxSectionStringW @ 0x18007DB70
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 *     IsFindActCtxSectionGuidWorkerPresent @ 0x18008B5BC (IsFindActCtxSectionGuidWorkerPresent.c)
 */

BOOL __stdcall FindActCtxSectionStringW(
        DWORD dwFlags,
        const GUID *lpExtensionGuid,
        ULONG ulSectionId,
        LPCWSTR lpStringToFind,
        PACTCTX_SECTION_KEYED_DATA ReturnedData)
{
  if ( (unsigned __int8)IsFindActCtxSectionGuidWorkerPresent() )
    return FindActCtxSectionStringWWorker(dwFlags, lpExtensionGuid, ulSectionId, lpStringToFind, ReturnedData);
  BaseSetLastNTError(-1073741822);
  return 0;
}
