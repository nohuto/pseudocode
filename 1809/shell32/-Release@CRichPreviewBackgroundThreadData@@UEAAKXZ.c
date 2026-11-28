/*
 * XREFs of ?Release@CRichPreviewBackgroundThreadData@@UEAAKXZ @ 0x180483E80
 * Callers:
 *     ?Release@CRichPreviewBackgroundThreadData@@W7EAAKXZ @ 0x18012D700 (-Release@CRichPreviewBackgroundThreadData@@W7EAAKXZ.c)
 *     ?Release@CRichPreviewBackgroundThreadData@@WBA@EAAKXZ @ 0x18012D710 (-Release@CRichPreviewBackgroundThreadData@@WBA@EAAKXZ.c)
 *     ?CreateInstance@CRichPreviewBackgroundThreadData@@SAJPEAVCRichPreviewThreadParams@@PEAPEAV1@@Z @ 0x180483738 (-CreateInstance@CRichPreviewBackgroundThreadData@@SAJPEAVCRichPreviewThreadParams@@PEAPEAV1@@Z.c)
 *     ?s_ThreadProc@CRichPreviewBackgroundThreadData@@SAKPEAX@Z @ 0x180485020 (-s_ThreadProc@CRichPreviewBackgroundThreadData@@SAKPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CRichPreviewBackgroundThreadData@@AEAA@XZ @ 0x180483650 (--1CRichPreviewBackgroundThreadData@@AEAA@XZ.c)
 */

__int64 __fastcall CRichPreviewBackgroundThreadData::Release(CRichPreviewBackgroundThreadData *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 16);
  if ( !v2 && this )
  {
    CRichPreviewBackgroundThreadData::~CRichPreviewBackgroundThreadData(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
