/*
 * XREFs of ?GetPageCount@CImageData@@UEAAJPEAK@Z @ 0x18029EA60
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureImage@CImageData@@AEAAJXZ @ 0x1800063A8 (-_EnsureImage@CImageData@@AEAAJXZ.c)
 */

__int64 __fastcall CImageData::GetPageCount(CImageData *this, unsigned int *a2)
{
  __int64 result; // rax
  __int64 v3; // rcx
  _DWORD *v4; // rdx

  result = CImageData::_EnsureImage(this);
  *v4 = *(_DWORD *)(v3 + 160);
  return result;
}
