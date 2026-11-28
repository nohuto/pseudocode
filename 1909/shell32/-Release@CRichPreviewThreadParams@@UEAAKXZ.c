/*
 * XREFs of ?Release@CRichPreviewThreadParams@@UEAAKXZ @ 0x1804857D0
 * Callers:
 *     ?CreateInstance@CRichPreviewThreadData@@SAJPEAUHINSTANCE__@@PEAUHWND__@@AEBU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@1PEAPEAV1@@Z @ 0x180485118 (-CreateInstance@CRichPreviewThreadData@@SAJPEAUHINSTANCE__@@PEAUHWND__@@AEBU_GUID@@W4HANDLERFLAG.c)
 *     ?s_ThreadProc@CRichPreviewBackgroundThreadData@@SAKPEAX@Z @ 0x1804868E0 (-s_ThreadProc@CRichPreviewBackgroundThreadData@@SAKPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CRichPreviewThreadParams::Release(CRichPreviewThreadParams *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 24);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CRichPreviewThreadParams::`vftable';
    operator delete(this);
  }
  return v1;
}
