/*
 * XREFs of ?Scroll@CScrollViewer@@UEAAXI@Z @ 0x18030D160
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CScrollViewer::Scroll(CScrollViewer *this, unsigned int navDir)
{
  int ptr; // edi
  int v4; // edx
  int v5; // edx
  int v6; // edx

  ptr = (int)this->_spEventSink.ptr_;
  v4 = navDir - 1;
  if ( !v4 )
    goto LABEL_6;
  v5 = v4 - 1;
  if ( !v5 )
  {
LABEL_5:
    ptr -= (*(__int64 (__fastcall **)(unsigned __int64))(*(_QWORD *)this->_rgChildElements._celemCapacity + 48LL))(this->_rgChildElements._celemCapacity);
    goto LABEL_7;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
LABEL_6:
    ptr += (*(__int64 (__fastcall **)(unsigned __int64))(*(_QWORD *)this->_rgChildElements._celemCapacity + 48LL))(this->_rgChildElements._celemCapacity);
    goto LABEL_7;
  }
  if ( v6 == 1 )
    goto LABEL_5;
LABEL_7:
  CScrollViewer::_ApplyScroll((CScrollViewer *)((char *)this - 208), ptr, 0);
}
