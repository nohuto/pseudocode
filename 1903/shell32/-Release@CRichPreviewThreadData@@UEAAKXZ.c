/*
 * XREFs of ?Release@CRichPreviewThreadData@@UEAAKXZ @ 0x180485DA0
 * Callers:
 *     ??$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z @ 0x1804799C8 (--$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z.c)
 *     ??1CPreviewHost@@AEAA@XZ @ 0x1804799EC (--1CPreviewHost@@AEAA@XZ.c)
 *     ?_CreateAndAddToCache@CPreviewHost@@AEAAJAEBU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@PEAPEAVCRichPreviewThreadData@@@Z @ 0x180479F58 (-_CreateAndAddToCache@CPreviewHost@@AEAAJAEBU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@PEAPEAVC.c)
 *     ?_FindInCache@CPreviewHost@@AEAAPEAVCRichPreviewThreadData@@AEBU_GUID@@@Z @ 0x18047A05C (-_FindInCache@CPreviewHost@@AEAAPEAVCRichPreviewThreadData@@AEBU_GUID@@@Z.c)
 *     ?_UnloadCachedResources@CPreviewHost@@AEAAXXZ @ 0x18047A190 (-_UnloadCachedResources@CPreviewHost@@AEAAXXZ.c)
 *     ?CreateInstance@CRichPreviewThreadData@@SAJPEAUHINSTANCE__@@PEAUHWND__@@AEBU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@1PEAPEAV1@@Z @ 0x180485748 (-CreateInstance@CRichPreviewThreadData@@SAJPEAUHINSTANCE__@@PEAUHWND__@@AEBU_GUID@@W4HANDLERFLAG.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ?_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z @ 0x180486AF4 (-_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z.c)
 */

__int64 __fastcall CRichPreviewThreadData::Release(CRichPreviewThreadData *this)
{
  unsigned __int32 v2; // edi
  bool v3; // zf

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    v3 = *((_QWORD *)this + 5) == 0LL;
    *(_QWORD *)this = &CRichPreviewThreadData::`vftable';
    if ( !v3 )
      CRichPreviewThreadData::_PostMessageToBGThread(this, 0x401u, 0LL, 0LL);
    operator delete(this);
  }
  return v2;
}
