/*
 * XREFs of ?GetClrRuntimeHost@ManagedHostFullClr@Diagnostics@Microsoft@@UEAAAEAUICLRRuntimeHost@@XZ @ 0x180185A50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct ICLRRuntimeHost *__fastcall Microsoft::Diagnostics::ManagedHostFullClr::GetClrRuntimeHost(
        Microsoft::Diagnostics::ManagedHostFullClr *this)
{
  return (struct ICLRRuntimeHost *)*((_QWORD *)this + 2);
}
