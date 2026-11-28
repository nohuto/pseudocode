/*
 * XREFs of ?GetPreferredInterface@CWcmListener@@UEAA?AU_GUID@@XZ @ 0x1801EEAE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct _GUID *__fastcall CWcmListener::GetPreferredInterface(CWcmListener *this, struct _GUID *__return_ptr retstr)
{
  _RTL_CRITICAL_SECTION *v2; // rdi

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 144);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  *retstr = *(struct _GUID *)((char *)this + 252);
  if ( v2 )
    LeaveCriticalSection(v2);
  return retstr;
}
