/*
 * XREFs of ?push_back@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAAXAEBQEAUHWND__@@@Z @ 0x180339D54
 * Callers:
 *     _lambda_47111a20c9836ba7ba6eba484088e0e4_::operator() @ 0x1803179BC (_lambda_47111a20c9836ba7ba6eba484088e0e4_--operator().c)
 *     ?_GetNoteFrameWindows@NotesManager@@AEAAJAEAV?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@@Z @ 0x180331FE4 (-_GetNoteFrameWindows@NotesManager@@AEAAJAEAV-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@.c)
 * Callees:
 *     ?_Reserve@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAX_K@Z @ 0x180335CDC (-_Reserve@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAX_K@Z.c)
 */

void __fastcall std::vector<HWND__ *>::push_back(std::vector<HWND__ *> *this, HWND__ **_Val)
{
  HWND__ **Mylast; // rax
  signed __int64 v5; // rdi
  HWND__ **v6; // rdx
  HWND__ **v7; // rcx

  Mylast = this->_Mylast;
  if ( _Val >= Mylast || this->_Myfirst > _Val )
  {
    if ( Mylast == this->_Myend )
      std::vector<HWND__ *>::_Reserve(this, (unsigned __int64)_Val);
    v7 = this->_Mylast;
    if ( v7 )
      *v7 = *_Val;
  }
  else
  {
    v5 = _Val - this->_Myfirst;
    if ( Mylast == this->_Myend )
      std::vector<HWND__ *>::_Reserve(this, (unsigned __int64)_Val);
    v6 = this->_Mylast;
    if ( v6 )
      *v6 = this->_Myfirst[v5];
  }
  ++this->_Mylast;
}
