/*
 * XREFs of ?ResetFont@HWNDFloat@@IEAAXXZ @ 0x1800D1790
 * Callers:
 *     ?OnDestroy@HWNDFloat@@UEAAXXZ @ 0x1800D1830 (-OnDestroy@HWNDFloat@@UEAAXXZ.c)
 *     ?OnPropertyChanged@HWNDFloat@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1800D1D30 (-OnPropertyChanged@HWNDFloat@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall HWNDFloat::ResetFont(HWNDFloat *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 33);
  if ( v2 )
  {
    if ( *((_QWORD *)this + 25) )
    {
      SendMessageW(*((HWND *)this + 25), 0x30u, 0LL, 0LL);
      v2 = (void *)*((_QWORD *)this + 33);
    }
    DeleteObject(v2);
    *((_QWORD *)this + 33) = 0LL;
  }
}
