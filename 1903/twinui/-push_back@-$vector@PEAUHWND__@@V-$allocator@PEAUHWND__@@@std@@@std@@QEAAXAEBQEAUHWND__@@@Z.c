/*
 * XREFs of ?push_back@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAAXAEBQEAUHWND__@@@Z @ 0x180259D40
 * Callers:
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ @ 0x180252E3C (-PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ.c)
 *     _lambda_ed95defc2d2a137cc11a14845db500d7_::operator() @ 0x1802DF404 (_lambda_ed95defc2d2a137cc11a14845db500d7_--operator().c)
 *     ?_GetNoteFrameWindows@NotesManager@@AEAAJAEAV?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@@Z @ 0x1802FC644 (-_GetNoteFrameWindows@NotesManager@@AEAAJAEAV-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@.c)
 * Callees:
 *     ?_Reserve@?$vector@NV?$allocator@N@std@@@std@@IEAAX_K@Z @ 0x180258200 (-_Reserve@-$vector@NV-$allocator@N@std@@@std@@IEAAX_K@Z.c)
 */

void __fastcall std::vector<HWND__ *>::push_back(std::vector<HWND__ *> *this, HWND__ **_Val)
{
  HWND__ **Mylast; // rcx
  HWND__ **Myfirst; // rax
  signed __int64 v7; // rdi
  HWND__ *v8; // rax

  Mylast = this->_Mylast;
  if ( _Val < Mylast && this->_Myfirst <= _Val )
  {
    Myfirst = this->_Myfirst;
    v7 = _Val - this->_Myfirst;
    if ( Mylast == this->_Myend )
    {
      std::vector<double>::_Reserve(this, (unsigned __int64)_Val);
      Myfirst = this->_Myfirst;
      Mylast = this->_Mylast;
    }
    v8 = Myfirst[v7];
  }
  else
  {
    if ( Mylast == this->_Myend )
    {
      std::vector<double>::_Reserve(this, (unsigned __int64)_Val);
      Mylast = this->_Mylast;
    }
    v8 = *_Val;
  }
  *Mylast = v8;
  ++this->_Mylast;
}
