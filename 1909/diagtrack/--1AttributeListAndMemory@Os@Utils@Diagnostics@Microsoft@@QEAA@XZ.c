/*
 * XREFs of ??1AttributeListAndMemory@Os@Utils@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800BB168
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Os::BuildInheritHandleAttributeList_::_1_::dtor$0 @ 0x1800BB82F (_Microsoft--Diagnostics--Utils--Os--BuildInheritHandleAttributeList_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::Os::DumpProcess_::_1_::dtor$2 @ 0x1800BC17C (_Microsoft--Diagnostics--Utils--Os--DumpProcess_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Utils::Os::DumpPplProcess_::_1_::dtor$3 @ 0x1802760B1 (_Microsoft--Diagnostics--Utils--Os--DumpPplProcess_--_1_--dtor$3.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::Os::AttributeListAndMemory::~AttributeListAndMemory(
        Microsoft::Diagnostics::Utils::Os::AttributeListAndMemory *this)
{
  _PROC_THREAD_ATTRIBUTE_LIST *v2; // rcx

  v2 = (_PROC_THREAD_ATTRIBUTE_LIST *)*((_QWORD *)this + 1);
  if ( v2 )
    DeleteProcThreadAttributeList(v2);
  if ( *(_QWORD *)this )
    operator delete(*(void **)this);
}
