/*
 * XREFs of ??_GCLibraryAddLocationTask@@QAEPAXI@Z @ 0x69CA65ED
 * Callers:
 *     ?s_LibraryAddLocation@CLibraryAddLocationTask@@SGKPAX@Z @ 0x69CA6D20 (-s_LibraryAddLocation@CLibraryAddLocationTask@@SGKPAX@Z.c)
 *     _CreateLibraryFromLocationAsync@16 @ 0x69CA6E02 (_CreateLibraryFromLocationAsync@16.c)
 *     _LibraryAddLocationWithUI@20 @ 0x69CA6F17 (_LibraryAddLocationWithUI@20.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CLibraryAddLocationTask@@QAE@XZ @ 0x69CA648C (--1CLibraryAddLocationTask@@QAE@XZ.c)
 */

CLibraryAddLocationTask *__thiscall CLibraryAddLocationTask::`scalar deleting destructor'(
        CLibraryAddLocationTask *this,
        unsigned int a2)
{
  CLibraryAddLocationTask::~CLibraryAddLocationTask(this);
  operator delete(this);
  return this;
}
