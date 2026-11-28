/*
 * XREFs of ?_SetBorderBackgroundScale@CDCompAbstractThumbnail@@IEAAJXZ @ 0x18017A3DC
 * Callers:
 *     ?SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z @ 0x180178970 (-SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z.c)
 *     ?_OnSourceCenterChanged@CDCompAbstractThumbnail@@IEAAJXZ @ 0x18017A330 (-_OnSourceCenterChanged@CDCompAbstractThumbnail@@IEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_SetBorderBackgroundScale(CDCompAbstractThumbnail *this)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 13) + 32LL))(*((_QWORD *)this + 13));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 13) + 48LL))(*((_QWORD *)this + 13));
  return result;
}
