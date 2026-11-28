/*
 * XREFs of ?_Tidy@ios_base@std@@AEAAXXZ @ 0x1800EFFB8
 * Callers:
 *     ?_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z @ 0x1800EFF48 (-_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z.c)
 * Callees:
 *     ??3@YAXPEAX@Z_0 @ 0x1800EEA17 (--3@YAXPEAX@Z_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::ios_base::_Tidy(std::ios_base *this)
{
  std::ios_base::_Fnarray *i; // rbx
  std::ios_base::_Iosarray *Arr; // rcx
  std::ios_base::_Iosarray *Next; // rbx
  std::ios_base::_Fnarray *Calls; // rcx
  std::ios_base::_Fnarray *v6; // rbx

  for ( i = this->_Calls; i; i = i->_Next )
    i->_Pfn(erase_event, this, i->_Index);
  Arr = this->_Arr;
  if ( Arr )
  {
    do
    {
      Next = Arr->_Next;
      operator delete(Arr);
      Arr = Next;
    }
    while ( Next );
  }
  this->_Arr = 0LL;
  Calls = this->_Calls;
  if ( Calls )
  {
    do
    {
      v6 = Calls->_Next;
      operator delete(Calls);
      Calls = v6;
    }
    while ( v6 );
  }
  this->_Calls = 0LL;
}
