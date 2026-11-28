/*
 * XREFs of ?Release@CPreviewHost@@UEAAKXZ @ 0x180019CB0
 * Callers:
 *     ?CreateInstance@CPreviewHost@@SAJPEAUHINSTANCE__@@PEAUHWND__@@PEAUIPreviewHostCallback@@AEBU_GUID@@PEAPEAX@Z @ 0x180019BAC (-CreateInstance@CPreviewHost@@SAJPEAUHINSTANCE__@@PEAUHWND__@@PEAUIPreviewHostCallback@@AEBU_GUI.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CPreviewHost@@AEAA@XZ @ 0x1804799EC (--1CPreviewHost@@AEAA@XZ.c)
 */

__int64 __fastcall CPreviewHost::Release(CPreviewHost *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CPreviewHost::~CPreviewHost(this);
    operator delete(this, 0x48uLL);
  }
  return v2;
}
