/*
 * XREFs of ??1CExecuteItem@@QEAA@XZ @ 0x1801E3310
 * Callers:
 *     ?LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x1801A3344 (-LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     _SystemSettings::DataModel::LaunchImmersive_::_1_::dtor$3 @ 0x1801A3507 (_SystemSettings--DataModel--LaunchImmersive_--_1_--dtor$3.c)
 * Callees:
 *     ??$SafeRelease@UIQueryContinue@@@@YAXPEAPEAUIQueryContinue@@@Z @ 0x180034200 (--$SafeRelease@UIQueryContinue@@@@YAXPEAPEAUIQueryContinue@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CExecuteItem::~CExecuteItem(CExecuteItem *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  CoTaskMemFree(*((LPVOID *)this + 24));
  CoTaskMemFree(*((LPVOID *)this + 25));
  v2 = *((_QWORD *)this + 21);
  *((_QWORD *)this + 21) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<IQueryContinue>((__int64 *)this + 22);
  v3 = *((_QWORD *)this + 23);
  *((_QWORD *)this + 23) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
}
