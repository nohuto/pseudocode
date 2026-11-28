/*
 * XREFs of ?Release@?$CTRefBase@VCSuspendedChild@FileSystemInterruptSource@@UIUnknown@@VCTRefBase_NoModuleLifetimePolicy@@@@UEAAKXZ @ 0x1800D7500
 * Callers:
 *     ?SuspendChild@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18002CAB0 (-SuspendChild@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Create@CSuspendedChild@FileSystemInterruptSource@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@_NPEAPEAV12@@Z @ 0x1800D7368 (-Create@CSuspendedChild@FileSystemInterruptSource@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@_NPEAPEAV12@@Z.c)
 *     ??1?$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@QEAA@XZ @ 0x1800D74CC (--1-$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@QEAA@XZ.c)
 * Callees:
 *     ??_ECSuspendedChild@FileSystemInterruptSource@@UEAAPEAXI@Z @ 0x1800D75E0 (--_ECSuspendedChild@FileSystemInterruptSource@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTRefBase<FileSystemInterruptSource::CSuspendedChild,IUnknown,CTRefBase_NoModuleLifetimePolicy>::Release(
        volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx
  void *(__fastcall *v3)(FileSystemInterruptSource::CSuspendedChild *__hidden, unsigned int); // rax

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
  {
    v3 = *(void *(__fastcall **)(FileSystemInterruptSource::CSuspendedChild *__hidden, unsigned int))(*(_QWORD *)a1 + 24LL);
    if ( v3 == FileSystemInterruptSource::CSuspendedChild::`vector deleting destructor' )
      FileSystemInterruptSource::CSuspendedChild::`vector deleting destructor'(
        (FileSystemInterruptSource::CSuspendedChild *)a1,
        1u);
    else
      v3((FileSystemInterruptSource::CSuspendedChild *)a1, 1u);
  }
  return v1;
}
