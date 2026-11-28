/*
 * XREFs of ?_Reallocate@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAX_K@Z @ 0x1803356EC
 * Callers:
 *     ?_GetNoteFrameWindows@NotesManager@@AEAAJAEAV?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@@Z @ 0x180331FE4 (-_GetNoteFrameWindows@NotesManager@@AEAAJAEAV-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@.c)
 *     ?_Reserve@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAX_K@Z @ 0x180335CDC (-_Reserve@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800EF304 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800EF410 (-_Xbad_alloc@std@@YAXXZ.c)
 */

void __fastcall std::vector<HWND__ *>::_Reallocate(std::vector<HWND__ *> *this, unsigned __int64 _Count)
{
  char *v4; // rbx
  signed __int64 v5; // r14
  void *v6; // [rsp+48h] [rbp+10h]

  v4 = 0LL;
  v6 = 0LL;
  if ( _Count )
  {
    if ( _Count > 0x1FFFFFFFFFFFFFFFLL || (v4 = (char *)operator new(8 * _Count), (v6 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    memmove(v4, this->_Myfirst, ((char *)this->_Mylast - (char *)this->_Myfirst) & 0xFFFFFFFFFFFFFFF8uLL);
  }
  catch ( ... )
  {
    operator delete(v6);
    throw;
  }
  v5 = this->_Mylast - this->_Myfirst;
  if ( this->_Myfirst )
    operator delete(this->_Myfirst);
  this->_Myend = (HWND__ **)&v4[8 * _Count];
  this->_Mylast = (HWND__ **)&v4[8 * v5];
  this->_Myfirst = (HWND__ **)v4;
}
