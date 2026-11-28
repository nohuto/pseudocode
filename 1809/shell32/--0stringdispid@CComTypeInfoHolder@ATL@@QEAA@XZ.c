/*
 * XREFs of ??0stringdispid@CComTypeInfoHolder@ATL@@QEAA@XZ @ 0x1804A3AB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ATL::CComTypeInfoHolder::stringdispid *__fastcall ATL::CComTypeInfoHolder::stringdispid::stringdispid(
        ATL::CComTypeInfoHolder::stringdispid *this)
{
  ATL::CComTypeInfoHolder::stringdispid *result; // rax

  *(_QWORD *)this = 0LL;
  result = this;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = -1;
  return result;
}
