/*
 * XREFs of ??1StringBuffer@Common@@QEAA@XZ @ 0x1800C68EC
 * Callers:
 *     _ThemeAppModelWrapper::Initialize_::_1_::dtor$3 @ 0x180259198 (_ThemeAppModelWrapper--Initialize_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall Common::StringBuffer::~StringBuffer(Common::StringBuffer *this)
{
  void *v1; // rcx

  v1 = (void *)*((_QWORD *)this + 1);
  if ( v1 )
    operator delete[](v1);
}
