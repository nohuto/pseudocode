/*
 * XREFs of ?WaitForCommitCompletion@CSwitchThumbnailDeviceManager@@UEAAJXZ @ 0x1801CAF10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSwitchThumbnailDeviceManager::WaitForCommitCompletion(CSwitchThumbnailDeviceManager *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 2);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 32LL))(v1);
  else
    return 0LL;
}
