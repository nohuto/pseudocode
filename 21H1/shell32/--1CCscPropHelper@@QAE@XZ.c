/*
 * XREFs of ??1CCscPropHelper@@QAE@XZ @ 0x69CCABBC
 * Callers:
 *     ?GetOfflineStatus@@YGJPBGPAJ@Z @ 0x69CCB07C (-GetOfflineStatus@@YGJPBGPAJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QAEKXZ @ 0x69A600AB (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QAEKXZ.c)
 *     ?TerminateThread@?$CComTaskThread@VCCscComTaskContext@@@@QAEJXZ @ 0x69A607A7 (-TerminateThread@-$CComTaskThread@VCCscComTaskContext@@@@QAEJXZ.c)
 */

void __thiscall CCscPropHelper::~CCscPropHelper(CCscPropHelper *this)
{
  int v2; // ecx

  v2 = *((_DWORD *)this + 6);
  if ( v2 )
  {
    CComTaskThread<CCscComTaskContext>::TerminateThread(v2);
    CComTaskThread<CCscUiComTaskContext>::Release(*((volatile signed __int32 **)this + 6));
    *((_DWORD *)this + 6) = 0;
  }
  *(_DWORD *)this = &CComTaskContext::`vftable';
}
