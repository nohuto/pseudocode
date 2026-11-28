/*
 * XREFs of ?Release@CFSIconOverlayManager@@UEAAKXZ @ 0x18005FB90
 * Callers:
 *     ?CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18005FACC (-CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x180036E30 (DSA_DestroyCallback.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CFSIconOverlayManager::Release(CFSIconOverlayManager *this)
{
  unsigned __int32 v2; // edi
  struct _DSA *v4; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CFSIconOverlayManager::`vftable';
    v4 = (struct _DSA *)*((_QWORD *)this + 2);
    if ( v4 )
    {
      g_pfn_DSA_DestroyCallback(v4, (PFNDAENUMCALLBACK)CFSIconOverlayManager::_s_ReleaseOverlay, 0LL);
      *((_QWORD *)this + 2) = 0LL;
    }
    operator delete(this, 0x20uLL);
  }
  return v2;
}
