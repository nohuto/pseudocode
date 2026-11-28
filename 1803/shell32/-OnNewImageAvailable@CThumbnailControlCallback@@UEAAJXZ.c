/*
 * XREFs of ?OnNewImageAvailable@CThumbnailControlCallback@@UEAAJXZ @ 0x18037AFD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@CThumbnailControlHost@@QEAAJXZ @ 0x18037B1B4 (-Update@CThumbnailControlHost@@QEAAJXZ.c)
 */

__int64 __fastcall CThumbnailControlCallback::OnNewImageAvailable(CThumbnailControlCallback *this)
{
  CThumbnailControlHost *v1; // rcx

  v1 = (CThumbnailControlHost *)*((_QWORD *)this + 2);
  if ( v1 )
    CThumbnailControlHost::Update(v1);
  return 0LL;
}
