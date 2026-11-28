/*
 * XREFs of ??0CopyableHString@ExperienceManagerUtils@@QEAA@AEBV01@@Z @ 0x18020C280
 * Callers:
 *     ?Launch@CSingleViewShellExperience@@QEAAJXZ @ 0x18020D0AC (-Launch@CSingleViewShellExperience@@QEAAJXZ.c)
 *     _lambda_5b180c0ca92e82d68f6c8a12cad9fd8b_::_lambda_5b180c0ca92e82d68f6c8a12cad9fd8b_ @ 0x180210D88 (_lambda_5b180c0ca92e82d68f6c8a12cad9fd8b_--_lambda_5b180c0ca92e82d68f6c8a12cad9fd8b_.c)
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180055EC8 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 */

ExperienceManagerUtils::CopyableHString *__fastcall ExperienceManagerUtils::CopyableHString::CopyableHString(
        ExperienceManagerUtils::CopyableHString *this,
        const struct ExperienceManagerUtils::CopyableHString *a2)
{
  int v3; // eax
  HSTRING v5; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = 0LL;
  v3 = *((_DWORD *)a2 + 2);
  *((_DWORD *)this + 2) = v3;
  if ( v3 >= 0 )
  {
    v5 = *(HSTRING *)a2;
    *((_DWORD *)this + 2) = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this, &v5);
  }
  return this;
}
