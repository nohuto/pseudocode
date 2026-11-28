/*
 * XREFs of ??_GCFSNotifyHelper@@MEAAPEAXI@Z @ 0x180251A70
 * Callers:
 *     <none>
 * Callees:
 *     ?_UnRegisterFSNotify@CFSNotifyHelper@@IEAAXXZ @ 0x1800EF1C4 (-_UnRegisterFSNotify@CFSNotifyHelper@@IEAAXXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CFSNotifyHelper *__fastcall CFSNotifyHelper::`scalar deleting destructor'(CFSNotifyHelper *this, char a2)
{
  bool v2; // zf

  v2 = *((_DWORD *)this + 2) == 0;
  *(_QWORD *)this = &CFSNotifyHelper::`vftable';
  if ( !v2 )
    CFSNotifyHelper::_UnRegisterFSNotify(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
