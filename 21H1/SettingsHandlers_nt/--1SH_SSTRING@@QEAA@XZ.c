/*
 * XREFs of ??1SH_SSTRING@@QEAA@XZ @ 0x18008C2D0
 * Callers:
 *     _SystemSettings::DataModel::CActivationStateSingleton::ObtainURL_::_1_::dtor$1 @ 0x180244295 (_SystemSettings--DataModel--CActivationStateSingleton--ObtainURL_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CActivationStateSingleton::OpenModelDialog_::_1_::dtor$0 @ 0x180244313 (_SystemSettings--DataModel--CActivationStateSingleton--OpenModelDialog_--_1_--dtor$0.c)
 *     _CLicensingMappings::GetCurrentSKUId_::_1_::dtor$0 @ 0x180244FEA (_CLicensingMappings--GetCurrentSKUId_--_1_--dtor$0.c)
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008C324 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

void __fastcall SH_SSTRING::~SH_SSTRING(SH_SSTRING *this)
{
  __int64 v1; // rbx
  HANDLE ProcessHeap; // rax

  v1 = *(_QWORD *)this;
  if ( *(_QWORD *)this )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, (LPVOID)(v1 - 4));
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
    *(_QWORD *)this = 0LL;
  }
}
