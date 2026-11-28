/*
 * XREFs of ??1CServiceModule@@QEAA@XZ @ 0x18000BD20
 * Callers:
 *     _dynamic_atexit_destructor_for___Module__ @ 0x18000DB70 (_dynamic_atexit_destructor_for___Module__.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x18000BE80 (--_V@YAXPEAX@Z.c)
 */

void __fastcall CServiceModule::~CServiceModule(CServiceModule *this)
{
  if ( qword_180036F10 && qword_180036F10 != &unk_180036E70 )
    operator delete[](qword_180036F10);
  if ( qword_180036E60 && qword_180036E60 != &unk_180036E10 )
    operator delete[](qword_180036E60);
  if ( qword_180036E00 )
  {
    if ( qword_180036E00 != &unk_180036DB0 )
      operator delete[](qword_180036E00);
  }
}
