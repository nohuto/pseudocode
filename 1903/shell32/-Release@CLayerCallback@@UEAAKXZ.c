/*
 * XREFs of ?Release@CLayerCallback@@UEAAKXZ @ 0x18007DE20
 * Callers:
 *     ?CLayerCallback_CreateInstance@@YAJPEAVCIconCache@@AEBU_GUID@@PEAPEAX@Z @ 0x18007DD88 (-CLayerCallback_CreateInstance@@YAJPEAVCIconCache@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ?Release@CIconCache@@UEAAKXZ @ 0x180246FF0 (-Release@CIconCache@@UEAAKXZ.c)
 */

__int64 __fastcall CLayerCallback::Release(CLayerCallback *this)
{
  unsigned __int32 v2; // edi
  CIconCache *v4; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CLayerCallback::`vftable';
    v4 = (CIconCache *)*((_QWORD *)this + 2);
    if ( v4 )
      CIconCache::Release(v4);
    operator delete(this, 0x18uLL);
  }
  return v2;
}
