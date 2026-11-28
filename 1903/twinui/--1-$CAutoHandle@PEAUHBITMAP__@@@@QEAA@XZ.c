/*
 * XREFs of ??1?$CAutoHandle@PEAUHBITMAP__@@@@QEAA@XZ @ 0x1801F9F04
 * Callers:
 *     __lambda_39f21a691833c7decb250beae2b680cb_::operator()_::_1_::dtor$1 @ 0x1803E4D18 (__lambda_39f21a691833c7decb250beae2b680cb_--operator()_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoHandle<HBITMAP__ *>::~CAutoHandle<HBITMAP__ *>(CAutoHandle<HBITMAP__ *> *this)
{
  HBITMAP__ *obj; // rax

  obj = this->_obj;
  this->_obj = 0LL;
  if ( obj )
    DeleteObject(obj);
}
