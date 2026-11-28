/*
 * XREFs of ??4ShellExperienceListener@@QEAAAEAU0@$$QEAU0@@Z @ 0x18009BAD8
 * Callers:
 *     wil::ResultFromException__lambda_20a6e40828ebe9c40f2b142b89db0618___ @ 0x18009B0BC (wil--ResultFromException__lambda_20a6e40828ebe9c40f2b142b89db0618___.c)
 *     ??0ShellExperienceListener@@QEAA@$$QEAU0@@Z @ 0x18009B758 (--0ShellExperienceListener@@QEAA@$$QEAU0@@Z.c)
 * Callees:
 *     ??4?$ComPtr@V?$CRefCountedObject@VShellExperienceAppidRegistration@@@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x18009B9F0 (--4-$ComPtr@V-$CRefCountedObject@VShellExperienceAppidRegistration@@@@@WRL@Microsoft@@QEAAAEAV01.c)
 *     ??4CMarshaledInterface@@QEAAAEAV0@$$QEAV0@@Z @ 0x18009BA30 (--4CMarshaledInterface@@QEAAAEAV0@$$QEAV0@@Z.c)
 */

__int64 __fastcall ShellExperienceListener::operator=(__int64 a1, __int64 a2)
{
  if ( a1 != a2 )
  {
    WindowsDeleteString(*(HSTRING *)a1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)a1 = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
    Microsoft::WRL::ComPtr<CRefCountedObject<ShellExperienceAppidRegistration>>::operator=(
      (__int64 *)(a1 + 8),
      (char *)(a2 + 8));
    CMarshaledInterface::operator=((__int64 *)(a1 + 16), (__int64 *)(a2 + 16));
    *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
    *(_BYTE *)(a1 + 32) = *(_BYTE *)(a2 + 32);
  }
  return a1;
}
