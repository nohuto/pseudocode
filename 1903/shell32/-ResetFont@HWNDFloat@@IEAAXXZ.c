/*
 * XREFs of ?ResetFont@HWNDFloat@@IEAAXXZ @ 0x1800FA938
 * Callers:
 *     ?OnPropertyChanged@HWNDFloat@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1800EF360 (-OnPropertyChanged@HWNDFloat@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnDestroy@HWNDFloat@@UEAAXXZ @ 0x1800FA8E0 (-OnDestroy@HWNDFloat@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall HWNDFloat::ResetFont(HWNDFloat *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 34);
  if ( v2 )
  {
    if ( *((_QWORD *)this + 26) )
    {
      SendMessageW(*((HWND *)this + 26), 0x30u, 0LL, 0LL);
      v2 = (void *)*((_QWORD *)this + 34);
    }
    DeleteObject(v2);
    *((_QWORD *)this + 34) = 0LL;
  }
}
