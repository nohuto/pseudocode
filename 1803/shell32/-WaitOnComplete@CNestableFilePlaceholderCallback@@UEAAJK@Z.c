/*
 * XREFs of ?WaitOnComplete@CNestableFilePlaceholderCallback@@UEAAJK@Z @ 0x1803C8200
 * Callers:
 *     Windows::Internal::FilePlaceholderHelper::FilePlaceholderSyncActionWithCallbackOutput__lambda_45139b4bf3b6a5576662502842247364___ @ 0x1803C5C04 (Windows--Internal--FilePlaceholderHelper--FilePlaceholderSyncActionWithCallbackOutput__lambda_45.c)
 *     Windows::Internal::FilePlaceholderHelper::FilePlaceholderSyncActionWithCallbackOutput__lambda_f26b0417c056da45118334f612bd905b___ @ 0x1803C5D38 (Windows--Internal--FilePlaceholderHelper--FilePlaceholderSyncActionWithCallbackOutput__lambda_f2.c)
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
