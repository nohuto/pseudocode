/*
 * XREFs of ?WaitOnComplete@CNestableFilePlaceholderCallback@@UEAAJK@Z @ 0x180432380
 * Callers:
 *     Windows::Internal::FilePlaceholderHelper::FilePlaceholderSyncActionWithCallbackOutput__lambda_101a8af5cf81329c392010ba7a2049ab___ @ 0x18042FAB4 (Windows--Internal--FilePlaceholderHelper--FilePlaceholderSyncActionWithCallbackOutput__lambda_10.c)
 *     Windows::Internal::FilePlaceholderHelper::FilePlaceholderSyncActionWithCallbackOutput__lambda_81e33b8c72980c882863433f318f2598___ @ 0x18042FBF0 (Windows--Internal--FilePlaceholderHelper--FilePlaceholderSyncActionWithCallbackOutput__lambda_81.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CNestableFilePlaceholderCallback::WaitOnComplete(HANDLE *this, DWORD a2)
{
  unsigned int v2; // ebx
  DWORD v3; // eax

  v2 = 0;
  v3 = WaitForSingleObject(this[13], a2);
  if ( v3 )
  {
    v2 = -2144927470;
    if ( v3 != 258 )
      return (unsigned int)-2147418113;
  }
  return v2;
}
