/*
 * XREFs of ??1CServiceModule@@QEAA@XZ @ 0x18000C864
 * Callers:
 *     _dynamic_atexit_destructor_for___Module__ @ 0x18000E860 (_dynamic_atexit_destructor_for___Module__.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x18000C9C4 (--_V@YAXPEAX@Z.c)
 */

void __fastcall CServiceModule::~CServiceModule(CServiceModule *this)
{
  if ( qword_180037F00 && qword_180037F00 != &unk_180037E60 )
    operator delete[](qword_180037F00);
  if ( qword_180037E50 && qword_180037E50 != &unk_180037E00 )
    operator delete[](qword_180037E50);
  if ( qword_180037DF0 )
  {
    if ( qword_180037DF0 != &unk_180037DA0 )
      operator delete[](qword_180037DF0);
  }
}
