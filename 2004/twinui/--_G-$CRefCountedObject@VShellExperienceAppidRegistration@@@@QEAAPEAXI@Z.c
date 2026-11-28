/*
 * XREFs of ??_G?$CRefCountedObject@VShellExperienceAppidRegistration@@@@QEAAPEAXI@Z @ 0x180111520
 * Callers:
 *     ?Release@?$CRefCountedObject@VShellExperienceAppidRegistration@@@@UEAAKXZ @ 0x18009A380 (-Release@-$CRefCountedObject@VShellExperienceAppidRegistration@@@@UEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRefCountedObject<ShellExperienceAppidRegistration>::`scalar deleting destructor'(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 56LL))(v2, *(_QWORD *)(a1 + 32));
  v3 = *(_QWORD *)(a1 + 24);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 24) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  WindowsDeleteString(*(HSTRING *)(a1 + 8));
  *(_QWORD *)(a1 + 8) = 0LL;
  operator delete((void *)a1);
  return a1;
}
