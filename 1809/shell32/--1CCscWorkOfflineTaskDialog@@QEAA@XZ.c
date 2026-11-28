/*
 * XREFs of ??1CCscWorkOfflineTaskDialog@@QEAA@XZ @ 0x18041B064
 * Callers:
 *     ?CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z @ 0x18041B178 (-CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z.c)
 * Callees:
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ @ 0x1801EC924 (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ.c)
 *     ?TerminateThread@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ @ 0x1801ED6C4 (-TerminateThread@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ.c)
 */

void __fastcall CCscWorkOfflineTaskDialog::~CCscWorkOfflineTaskDialog(CCscWorkOfflineTaskDialog *this)
{
  __int64 i; // rsi
  __int64 v3; // rcx

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 110); i = (unsigned int)(i + 1) )
  {
    LocalFree(**(HLOCAL **)(*((_QWORD *)this + 54) + 8 * i));
    CoTaskMemFree(*(LPVOID *)(*((_QWORD *)this + 54) + 8 * i));
  }
  CoTaskMemFree(*((LPVOID *)this + 54));
  v3 = *((_QWORD *)this + 53);
  if ( v3 )
  {
    CComTaskThread<CCscUiComTaskContext>::TerminateThread(v3);
    CComTaskThread<CCscUiComTaskContext>::Release(*((volatile signed __int32 **)this + 53));
  }
  *((_QWORD *)this + 49) = &CComTaskContext::`vftable';
}
