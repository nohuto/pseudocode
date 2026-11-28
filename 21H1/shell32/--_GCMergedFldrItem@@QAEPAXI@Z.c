/*
 * XREFs of ??_GCMergedFldrItem@@QAEPAXI@Z @ 0x69B623E8
 * Callers:
 *     ?_AcquireObjects@CMergedFolder@@AAEHXZ @ 0x69B65BA0 (-_AcquireObjects@CMergedFolder@@AAEHXZ.c)
 *     ?_DestroyObjectsProc@CMergedFolder@@CGHPAX0@Z @ 0x69B66660 (-_DestroyObjectsProc@CMergedFolder@@CGHPAX0@Z.c)
 *     ?_Merge@CMergedFolder@@CGPBXIPBX0J@Z @ 0x69B67700 (-_Merge@CMergedFolder@@CGPBXIPBX0J@Z.c)
 * Callees:
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CMergedFldrItem *__thiscall CMergedFldrItem::`scalar deleting destructor'(CMergedFldrItem *this, unsigned int a2)
{
  Str_SetPtrW((LPWSTR *)this + 1, 0);
  CoTaskMemFree(*((LPVOID *)this + 2));
  operator delete(this);
  return this;
}
