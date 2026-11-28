/*
 * XREFs of ??$_Uninit_move@PEAU?$pair@PEAUHWND__@@PEAU1@@std@@PEAU12@V?$allocator@U?$pair@PEAUHWND__@@PEAU1@@std@@@2@U12@@std@@YAPEAU?$pair@PEAUHWND__@@PEAU1@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@PEAUHWND__@@PEAU1@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180199C2C
 * Callers:
 *     ?_Reallocate@?$vector@U?$pair@PEAUHWND__@@PEAU1@@std@@V?$allocator@U?$pair@PEAUHWND__@@PEAU1@@std@@@2@@std@@IEAAX_K@Z @ 0x18019F508 (-_Reallocate@-$vector@U-$pair@PEAUHWND__@@PEAU1@@std@@V-$allocator@U-$pair@PEAUHWND__@@PEAU1@@st.c)
 * Callees:
 *     <none>
 */

std::pair<HWND__ *,HWND__ *> *__fastcall std::_Uninit_move<std::pair<HWND__ *,HWND__ *> *,std::pair<HWND__ *,HWND__ *> *,std::allocator<std::pair<HWND__ *,HWND__ *>>,std::pair<HWND__ *,HWND__ *>>(
        std::pair<HWND__ *,HWND__ *> *_First,
        std::pair<HWND__ *,HWND__ *> *_Last,
        std::pair<HWND__ *,HWND__ *> *_Dest,
        std::_Wrap_alloc<std::allocator<std::pair<HWND__ *,HWND__ *> > > *a4)
{
  while ( _First != _Last )
    *_Dest++ = *_First++;
  return _Dest;
}
