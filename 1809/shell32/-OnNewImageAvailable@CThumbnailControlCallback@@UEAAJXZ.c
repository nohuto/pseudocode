/*
 * XREFs of ?OnNewImageAvailable@CThumbnailControlCallback@@UEAAJXZ @ 0x1803E5F00
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@CThumbnailControlHost@@QEAAJXZ @ 0x1803E6110 (-Update@CThumbnailControlHost@@QEAAJXZ.c)
 */

__int64 __fastcall CThumbnailControlCallback::OnNewImageAvailable(CThumbnailControlCallback *this)
{
  CThumbnailControlHost *v1; // rcx

  v1 = (CThumbnailControlHost *)*((_QWORD *)this + 2);
  if ( v1 )
    CThumbnailControlHost::Update(v1);
  return 0LL;
}
