/*
 * XREFs of ?Release@CRichPreviewBackgroundThreadData@@UEAAKXZ @ 0x180485720
 * Callers:
 *     ?Release@CRichPreviewBackgroundThreadData@@W7EAAKXZ @ 0x180123370 (-Release@CRichPreviewBackgroundThreadData@@W7EAAKXZ.c)
 *     ?Release@CRichPreviewBackgroundThreadData@@WBA@EAAKXZ @ 0x180123380 (-Release@CRichPreviewBackgroundThreadData@@WBA@EAAKXZ.c)
 *     ?CreateInstance@CRichPreviewBackgroundThreadData@@SAJPEAVCRichPreviewThreadParams@@PEAPEAV1@@Z @ 0x180484FD8 (-CreateInstance@CRichPreviewBackgroundThreadData@@SAJPEAVCRichPreviewThreadParams@@PEAPEAV1@@Z.c)
 *     ?s_ThreadProc@CRichPreviewBackgroundThreadData@@SAKPEAX@Z @ 0x1804868E0 (-s_ThreadProc@CRichPreviewBackgroundThreadData@@SAKPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CRichPreviewBackgroundThreadData@@AEAA@XZ @ 0x180484EF0 (--1CRichPreviewBackgroundThreadData@@AEAA@XZ.c)
 */

__int64 __fastcall CRichPreviewBackgroundThreadData::Release(CRichPreviewBackgroundThreadData *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 16);
  if ( !v2 && this )
  {
    CRichPreviewBackgroundThreadData::~CRichPreviewBackgroundThreadData(this);
    operator delete(this);
  }
  return v2;
}
