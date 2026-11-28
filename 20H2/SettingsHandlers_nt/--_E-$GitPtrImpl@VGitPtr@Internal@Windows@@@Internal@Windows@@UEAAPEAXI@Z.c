/*
 * XREFs of ??_E?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@UEAAPEAXI@Z @ 0x180047B80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
int *__fastcall Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::`vector deleting destructor'(
        int *a1,
        char a2)
{
  *(_QWORD *)a1 = &Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::`vftable';
  if ( a1[2] )
  {
    if ( a1[3] >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1803A8C10 + 32LL))(qword_1803A8C10);
    a1[2] = 0;
  }
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
