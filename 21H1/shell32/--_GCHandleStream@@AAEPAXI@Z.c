/*
 * XREFs of ??_GCHandleStream@@AAEPAXI@Z @ 0x69C12171
 * Callers:
 *     ?Release@CHandleStream@@UAGKXZ @ 0x69C15530 (-Release@CHandleStream@@UAGKXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x69A2697F (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     ?SafeCloseHandle@@YGHPAPAX@Z @ 0x69C15A10 (-SafeCloseHandle@@YGHPAPAX@Z.c)
 */

CHandleStream *__thiscall CHandleStream::`scalar deleting destructor'(CHandleStream *this, unsigned int a2)
{
  void *v3; // ecx
  void *v4; // ecx
  void **v6; // [esp+0h] [ebp-14h]

  *(_DWORD *)this = &CHandleStream::`vftable';
  SafeCloseHandle(v6);
  v3 = (void *)*((_DWORD *)this + 2);
  *((_DWORD *)this + 2) = 0;
  if ( !CAutoHandle_Policy<void *>::IsEmpty(v3) )
    CloseHandle(v4);
  operator delete(this);
  return this;
}
