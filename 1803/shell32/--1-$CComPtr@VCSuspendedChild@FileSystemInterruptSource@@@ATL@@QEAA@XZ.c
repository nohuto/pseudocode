/*
 * XREFs of ??1?$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@QEAA@XZ @ 0x1800D74CC
 * Callers:
 *     ?SuspendChild@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18002CAB0 (-SuspendChild@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ??1FileSystemInterruptSource@@MEAA@XZ @ 0x18002D8B0 (--1FileSystemInterruptSource@@MEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CComPtr<FileSystemInterruptSource::CSuspendedChild>::~CComPtr<FileSystemInterruptSource::CSuspendedChild>(
        __int64 *a1)
{
  __int64 v1; // rcx
  void (*v2)(void); // rax

  v1 = *a1;
  if ( v1 )
  {
    v2 = *(void (**)(void))(*(_QWORD *)v1 + 16LL);
    if ( (char *)v2 == (char *)CTRefBase<FileSystemInterruptSource::CSuspendedChild,IUnknown,CTRefBase_NoModuleLifetimePolicy>::Release )
      CTRefBase<FileSystemInterruptSource::CSuspendedChild,IUnknown,CTRefBase_NoModuleLifetimePolicy>::Release(v1);
    else
      v2();
  }
}
