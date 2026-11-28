/*
 * XREFs of ??0CIStreamAdapter@@QEAA@PEAVCByteStream@@@Z @ 0x180129F1C
 * Callers:
 *     ??0XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x180129C78 (--0XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

CIStreamAdapter *__fastcall CIStreamAdapter::CIStreamAdapter(CIStreamAdapter *this, struct CByteStream *a2)
{
  CIStreamAdapter *result; // rax

  *((_QWORD *)this + 1) = a2;
  *(_QWORD *)this = &CIStreamAdapter::`vftable';
  result = this;
  *((_DWORD *)this + 4) = 1;
  return result;
}
