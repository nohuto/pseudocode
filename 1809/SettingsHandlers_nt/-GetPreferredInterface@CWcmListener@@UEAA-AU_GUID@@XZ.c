/*
 * XREFs of ?GetPreferredInterface@CWcmListener@@UEAA?AU_GUID@@XZ @ 0x18022C210
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180096224 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

struct _GUID *__fastcall CWcmListener::GetPreferredInterface(CWcmListener *this, struct _GUID *__return_ptr retstr)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  struct _GUID v5; // xmm0
  _RTL_CRITICAL_SECTION *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 144);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  v5 = *(struct _GUID *)((char *)this + 252);
  v7 = v2;
  *retstr = v5;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
  return retstr;
}
