/*
 * XREFs of ?_GetDisplayedImage@CImageData@@AEAAJXZ @ 0x180299730
 * Callers:
 *     ?NextFrame@CImageData@@UEAAJXZ @ 0x180298B00 (-NextFrame@CImageData@@UEAAJXZ.c)
 *     ?NextPage@CImageData@@UEAAJXZ @ 0x180298B60 (-NextPage@CImageData@@UEAAJXZ.c)
 *     ?PrevPage@CImageData@@UEAAJXZ @ 0x180298BB0 (-PrevPage@CImageData@@UEAAJXZ.c)
 *     ?SelectPage@CImageData@@UEAAJK@Z @ 0x180299370 (-SelectPage@CImageData@@UEAAJK@Z.c)
 * Callees:
 *     ?_EnsureImage@CImageData@@AEAAJXZ @ 0x1800082B8 (-_EnsureImage@CImageData@@AEAAJXZ.c)
 */

__int64 __fastcall CImageData::_GetDisplayedImage(CImageData *this)
{
  __int64 result; // rax
  __int64 v2; // rcx
  __int64 v3; // rbx
  const struct _GUID *v4; // rdx
  int active; // eax

  result = CImageData::_EnsureImage(this);
  if ( (int)result >= 0 )
  {
    v3 = *(_QWORD *)(v2 + 104);
    v4 = &FrameDimensionTime;
    if ( !*(_DWORD *)(v2 + 128) )
      v4 = &FrameDimensionPage;
    active = GdipImageSelectActiveFrame(*(_QWORD *)(v3 + 8), v4, *(unsigned int *)(v2 + 164));
    if ( active )
      *(_DWORD *)(v3 + 16) = active;
    else
      active = 0;
    return active != 0 ? 0x80004005 : 0;
  }
  return result;
}
