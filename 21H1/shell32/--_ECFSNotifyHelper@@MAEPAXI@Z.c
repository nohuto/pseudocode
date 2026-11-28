/*
 * XREFs of ??_ECFSNotifyHelper@@MAEPAXI@Z @ 0x69AAEE10
 * Callers:
 *     <none>
 * Callees:
 *     _SHChangeNotifyDeregister@4 @ 0x69946BB0 (_SHChangeNotifyDeregister@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CFSNotifyHelper *__thiscall CFSNotifyHelper::`vector deleting destructor'(CFSNotifyHelper *this, char a2)
{
  bool v3; // zf

  v3 = *((_DWORD *)this + 1) == 0;
  *(_DWORD *)this = &CFSNotifyHelper::`vftable';
  if ( !v3 )
  {
    SHChangeNotifyDeregister(*((_DWORD *)this + 1));
    *((_DWORD *)this + 1) = 0;
  }
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
