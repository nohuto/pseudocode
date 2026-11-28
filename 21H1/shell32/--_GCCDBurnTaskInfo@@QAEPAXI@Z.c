/*
 * XREFs of ??_GCCDBurnTaskInfo@@QAEPAXI@Z @ 0x69C605F7
 * Callers:
 *     ?Release@CCDBurnTaskInfo@@UAGKXZ @ 0x69C607C0 (-Release@CCDBurnTaskInfo@@UAGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CCDBurnTaskInfo *__thiscall CCDBurnTaskInfo::`scalar deleting destructor'(CCDBurnTaskInfo *this, unsigned int a2)
{
  void *v4; // [esp-4h] [ebp-1Ch]

  v4 = (void *)*((_DWORD *)this + 2);
  *(_DWORD *)this = &CCDBurnTaskInfo::`vftable';
  CoTaskMemFree(v4);
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 3) + 8))(
    *(_DWORD *)(**((_DWORD **)this + 3) + 8),
    *((_DWORD *)this + 3));
  operator delete(this);
  return this;
}
