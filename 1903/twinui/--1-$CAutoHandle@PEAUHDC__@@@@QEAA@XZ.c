/*
 * XREFs of ??1?$CAutoHandle@PEAUHDC__@@@@QEAA@XZ @ 0x1801F9F30
 * Callers:
 *     _BadgeWindow::ComputeExpandedWindowSize_::_1_::dtor$1 @ 0x1801FD600 (_BadgeWindow--ComputeExpandedWindowSize_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoHandle<HDC__ *>::~CAutoHandle<HDC__ *>(CAutoHandle<HDC__ *> *this)
{
  HDC__ *obj; // rax

  obj = this->_obj;
  this->_obj = 0LL;
  if ( obj )
    DeleteDC(obj);
}
