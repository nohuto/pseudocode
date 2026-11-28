/*
 * XREFs of ??0HotKeyRegistrationFilter@@QEAA@_N00@Z @ 0x1800B18C0
 * Callers:
 *     ?CreateInstance@HotKeyRegistrationFilterFactory@@QEAA?AV?$unique_ptr@VIHotKeyRegistrationFilter@@U?$default_delete@VIHotKeyRegistrationFilter@@@std@@@std@@XZ @ 0x180049044 (-CreateInstance@HotKeyRegistrationFilterFactory@@QEAA-AV-$unique_ptr@VIHotKeyRegistrationFilter@.c)
 * Callees:
 *     <none>
 */

HotKeyRegistrationFilter *__fastcall HotKeyRegistrationFilter::HotKeyRegistrationFilter(
        HotKeyRegistrationFilter *this,
        char a2,
        char a3,
        char a4)
{
  int v4; // eax

  *((_DWORD *)this + 2) = 0;
  *(_QWORD *)this = &HotKeyRegistrationFilter::`vftable';
  v4 = 0;
  if ( a2 )
  {
    v4 = 2;
    *((_DWORD *)this + 2) = 2;
  }
  if ( a3 )
  {
    v4 |= 4u;
    *((_DWORD *)this + 2) = v4;
  }
  if ( a4 )
    *((_DWORD *)this + 2) = v4 | 8;
  return this;
}
