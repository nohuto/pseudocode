/*
 * XREFs of ?Release@CShellExperienceViewStateChangedEventArgs@@UEAAKXZ @ 0x18002A030
 * Callers:
 *     ?Release@CShellExperienceViewStateChangedEventArgs@@W7EAAKXZ @ 0x180066500 (-Release@CShellExperienceViewStateChangedEventArgs@@W7EAAKXZ.c)
 *     ?Release@CShellExperienceViewStateChangedEventArgs@@WCI@EAAKXZ @ 0x180066510 (-Release@CShellExperienceViewStateChangedEventArgs@@WCI@EAAKXZ.c)
 *     ?Release@CShellExperienceViewStateChangedEventArgs@@WDA@EAAKXZ @ 0x180066520 (-Release@CShellExperienceViewStateChangedEventArgs@@WDA@EAAKXZ.c)
 * Callees:
 *     ??_GCShellExperienceViewStateChangedEventArgs@@UEAAPEAXI@Z @ 0x180029EE0 (--_GCShellExperienceViewStateChangedEventArgs@@UEAAPEAXI@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18005F704 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellExperienceViewStateChangedEventArgs::Release(CShellExperienceViewStateChangedEventArgs *this)
{
  signed __int64 v1; // rax
  HSTRING *v2; // r10
  unsigned int v3; // ebx
  signed __int64 v4; // rtt
  HSTRING *(__fastcall *v6)(HSTRING *, char); // rax

  v1 = *((_QWORD *)this + 8);
  v2 = (HSTRING *)this;
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 2147483646LL;
    v3 = v1 - 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 8, v1 - 1, v1);
    if ( v4 == v1 )
      goto LABEL_8;
  }
  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference(
         (Microsoft::WRL::Details *)(2 * v1 + 16),
         (volatile int *)((unsigned __int64)v1 >> 63));
LABEL_8:
  if ( !v3 )
  {
    if ( v2 )
    {
      v6 = (HSTRING *(__fastcall *)(HSTRING *, char))*((_QWORD *)*v2 + 6);
      if ( v6 == CShellExperienceViewStateChangedEventArgs::`scalar deleting destructor' )
        CShellExperienceViewStateChangedEventArgs::`scalar deleting destructor'(v2, 1);
      else
        v6(v2, 1);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
