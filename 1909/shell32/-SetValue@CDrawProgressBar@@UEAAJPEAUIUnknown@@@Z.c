/*
 * XREFs of ?SetValue@CDrawProgressBar@@UEAAJPEAUIUnknown@@@Z @ 0x1802BEB90
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z @ 0x1800251E0 (-IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?SyncMgr_UnpackProgressBarVariant@@YAJPEAUtagPROPVARIANT@@PEAI1PEAK@Z @ 0x1802BECA8 (-SyncMgr_UnpackProgressBarVariant@@YAJPEAUtagPROPVARIANT@@PEAI1PEAK@Z.c)
 */

__int64 __fastcall CDrawProgressBar::SetValue(CDrawProgressBar *this, struct IUnknown *a2)
{
  struct tagPROPVARIANT *v2; // rsi
  __int64 result; // rax

  v2 = (struct tagPROPVARIANT *)((char *)this + 72);
  PropVariantClear((PROPVARIANT *)this + 3);
  result = IUnknown_GetPropVariant(a2, v2);
  if ( (int)result >= 0 )
  {
    *((_DWORD *)this + 17) = 0;
    if ( (v2->vt & 0x3000) != 0 )
      return SyncMgr_UnpackProgressBarVariant(
               v2,
               (unsigned int *)this + 15,
               (unsigned int *)this + 16,
               (unsigned int *)this + 14);
    else
      *((_DWORD *)this + 17) = 1;
  }
  return result;
}
