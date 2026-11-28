/*
 * XREFs of ??1CCscWorkOfflineTaskDialog@@QAE@XZ @ 0x69C0EF60
 * Callers:
 *     ?CscTransitionItemsOffline@@YGJPAUHWND__@@PAUIShellItemArray@@PAH@Z @ 0x69C0F0C5 (-CscTransitionItemsOffline@@YGJPAUHWND__@@PAUIShellItemArray@@PAH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QAEKXZ @ 0x69A600AB (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QAEKXZ.c)
 *     ?TerminateThread@?$CComTaskThread@VCCscComTaskContext@@@@QAEJXZ @ 0x69A607A7 (-TerminateThread@-$CComTaskThread@VCCscComTaskContext@@@@QAEJXZ.c)
 */

void __thiscall CCscWorkOfflineTaskDialog::~CCscWorkOfflineTaskDialog(CCscWorkOfflineTaskDialog *this)
{
  unsigned int i; // edi
  int v3; // ecx

  for ( i = 0; i < *((_DWORD *)this + 68); ++i )
  {
    LocalFree(**(HLOCAL **)(*((_DWORD *)this + 67) + 4 * i));
    CoTaskMemFree(*(LPVOID *)(*((_DWORD *)this + 67) + 4 * i));
  }
  CoTaskMemFree(*((LPVOID *)this + 67));
  v3 = *((_DWORD *)this + 66);
  if ( v3 )
  {
    CComTaskThread<CCscComTaskContext>::TerminateThread(v3);
    CComTaskThread<CCscUiComTaskContext>::Release(*((volatile signed __int32 **)this + 66));
  }
  *((_DWORD *)this + 60) = &CComTaskContext::`vftable';
}
