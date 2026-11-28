/*
 * XREFs of ?_GetDisplayedImage@CImageData@@AEAAJXZ @ 0x1802CFB84
 * Callers:
 *     ?NextFrame@CImageData@@UEAAJXZ @ 0x1802CEF50 (-NextFrame@CImageData@@UEAAJXZ.c)
 *     ?NextPage@CImageData@@UEAAJXZ @ 0x1802CEFB0 (-NextPage@CImageData@@UEAAJXZ.c)
 *     ?PrevPage@CImageData@@UEAAJXZ @ 0x1802CF000 (-PrevPage@CImageData@@UEAAJXZ.c)
 *     ?SelectPage@CImageData@@UEAAJK@Z @ 0x1802CF7C0 (-SelectPage@CImageData@@UEAAJK@Z.c)
 * Callees:
 *     ?_EnsureImage@CImageData@@AEAAJXZ @ 0x180011F80 (-_EnsureImage@CImageData@@AEAAJXZ.c)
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
