/*
 * XREFs of ?uflow@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MEAAGXZ @ 0x18021FFE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::basic_streambuf<unsigned short>::uflow(std::basic_streambuf<unsigned short> *this)
{
  unsigned __int16 v2; // ax
  unsigned __int16 v3; // dx
  wchar_t **IGnext; // rcx
  wchar_t *v5; // rdx

  v2 = this->underflow(this);
  v3 = -1;
  if ( v2 != 0xFFFF )
  {
    --*this->_IGcount;
    IGnext = this->_IGnext;
    v5 = (*IGnext)++;
    return *v5;
  }
  return v3;
}
