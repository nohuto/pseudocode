/*
 * XREFs of ?Unload@CPreviewHost@@UEAAJXZ @ 0x180408750
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z @ 0x18001FED0 (--$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z.c)
 *     ?_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z @ 0x180413F20 (-_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z.c)
 */

__int64 __fastcall CPreviewHost::Unload(CPreviewHost *this)
{
  CRichPreviewThreadData **v1; // rdi
  unsigned int v2; // ebx
  CRichPreviewThreadData *v3; // rcx

  v1 = (CRichPreviewThreadData **)((char *)this + 40);
  *((_DWORD *)this + 9) = *((_DWORD *)this + 8);
  v2 = 0;
  v3 = (CRichPreviewThreadData *)*((_QWORD *)this + 5);
  if ( v3 )
  {
    if ( *((_QWORD *)v3 + 4) )
    {
      ShowWindow(*((HWND *)v3 + 4), 0);
      v3 = *v1;
    }
    v2 = CRichPreviewThreadData::_PostMessageToBGThread(v3, 0x404u, 0LL, 0LL);
    SafeRelease<CRichPreviewThreadData>(v1);
  }
  return v2;
}
