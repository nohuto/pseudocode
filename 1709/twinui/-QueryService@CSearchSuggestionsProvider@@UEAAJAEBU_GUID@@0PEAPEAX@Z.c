/*
 * XREFs of ?QueryService@CSearchSuggestionsProvider@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1803A53A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureEventShellTaskScheduler@CSearchSuggestionsProvider@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803A5838 (-_EnsureEventShellTaskScheduler@CSearchSuggestionsProvider@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CSearchSuggestionsProvider::QueryService(
        CSearchSuggestionsProvider *this,
        const _GUID *guidService,
        const _GUID *riid,
        void **ppv)
{
  unsigned int v4; // r10d
  __int64 v5; // rax

  *ppv = 0LL;
  v4 = -2147467262;
  v5 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_IShellTaskScheduler.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_IShellTaskScheduler.Data1 )
    v5 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_IShellTaskScheduler.Data4;
  if ( !v5 )
    return (unsigned int)CSearchSuggestionsProvider::_EnsureEventShellTaskScheduler(
                           (CSearchSuggestionsProvider *)((char *)this - 8),
                           riid,
                           ppv);
  return v4;
}
