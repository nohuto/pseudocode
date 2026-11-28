/*
 * XREFs of ?GetUndoText@CPropertyStoreUndoUnit@@UEAAXPEAGIH@Z @ 0x180281C00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CPropertyStoreUndoUnit::GetUndoText(
        CPropertyStoreUndoUnit *this,
        unsigned __int16 *a2,
        unsigned int a3,
        unsigned int a4)
{
  void *v8; // rcx
  LPVOID pv; // [rsp+40h] [rbp-38h] BYREF

  pv = 0LL;
  (*(void (__fastcall **)(char *, LPVOID *))(*((_QWORD *)this - 2) + 32LL))((char *)this - 16, &pv);
  GetFileUndoText(a2, a3, a4, *((unsigned int *)this + 3), *((_DWORD *)this + 8), pv, 0LL);
  v8 = pv;
  pv = 0LL;
  CoTaskMemFree(v8);
}
