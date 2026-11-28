/*
 * XREFs of ?_Reallocate@?$vector@NV?$allocator@N@std@@@std@@IEAAX_K@Z @ 0x180257BE8
 * Callers:
 *     ?_Reserve@?$vector@NV?$allocator@N@std@@@std@@IEAAX_K@Z @ 0x180258200 (-_Reserve@-$vector@NV-$allocator@N@std@@@std@@IEAAX_K@Z.c)
 *     ?_GetNoteFrameWindows@NotesManager@@AEAAJAEAV?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@@Z @ 0x1802FC644 (-_GetNoteFrameWindows@NotesManager@@AEAAJAEAV-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800AF0C8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 */

void __fastcall std::vector<double>::_Reallocate(std::vector<HWND__ *> *this, unsigned __int64 _Count)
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
    memmove_0(v4, this->_Myfirst, ((char *)this->_Mylast - (char *)this->_Myfirst) & 0xFFFFFFFFFFFFFFF8uLL);
    v5 = this->_Mylast - this->_Myfirst;
    if ( this->_Myfirst )
      operator delete(this->_Myfirst);
    this->_Myend = (HWND__ **)&v4[8 * _Count];
    this->_Mylast = (HWND__ **)&v4[8 * v5];
    this->_Myfirst = (HWND__ **)v4;
  }
  catch ( ... )
  {
    operator delete(v6);
    throw;
  }
}
