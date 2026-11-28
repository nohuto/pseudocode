/*
 * XREFs of ?_Reallocate@?$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V?$allocator@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x1801BFBE4
 * Callers:
 *     ?_Reserve@?$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x1801BFCC8 (-_Reserve@-$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V-$allocator@UTouchpadRes.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800189F0 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018B28 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_copy@PEBUTouchpadResourceMappingEntry@Input@SystemSettings@@PEAU123@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@YAPEAUTouchpadResourceMappingEntry@Input@SystemSettings@@PEBU123@0PEAU123@AEAU?$_Wrap_alloc@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801BF068 (--$_Uninit_copy@PEBUTouchpadResourceMappingEntry@Input@SystemSettings@@PEAU123@V-$allocator@UTou.c)
 */

void __fastcall std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::_Reallocate(
        void **a1,
        unsigned __int64 a2)
{
  _OWORD *v4; // rdi
  signed __int64 v5; // rsi
  void *v6; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v6 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0xFFFFFFFFFFFFFFFLL || (v4 = operator new(16 * a2), (v6 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_copy<SystemSettings::Input::TouchpadResourceMappingEntry const *,SystemSettings::Input::TouchpadResourceMappingEntry *,std::allocator<SystemSettings::Input::TouchpadResourceMappingEntry>>(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    operator delete(v6);
    throw;
  }
  v5 = (_BYTE *)a1[1] - (_BYTE *)*a1;
  if ( *a1 )
    operator delete(*a1);
  a1[2] = &v4[a2];
  a1[1] = (char *)v4 + (v5 & 0xFFFFFFFFFFFFFFF0uLL);
  *a1 = v4;
}
