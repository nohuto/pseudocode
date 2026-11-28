/*
 * XREFs of ??1?$com_ptr_t@VCShellDriveProps@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1802B0844
 * Callers:
 *     _CShellDriveProps_CreateInstance_::_1_::dtor$0 @ 0x1802B116A (_CShellDriveProps_CreateInstance_--_1_--dtor$0.c)
 *     _CDrivesCleanUpCommand::GetState_::_1_::dtor$0 @ 0x1802B2882 (_CDrivesCleanUpCommand--GetState_--_1_--dtor$0.c)
 *     _CDrivesCleanUpCommand::Invoke_::_1_::dtor$0 @ 0x1802B2EBA (_CDrivesCleanUpCommand--Invoke_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@CDriveProps@@QEAAKXZ @ 0x1802B3020 (-Release@CDriveProps@@QEAAKXZ.c)
 */

unsigned int __fastcall wil::com_ptr_t<CShellDriveProps,wil::err_returncode_policy>::~com_ptr_t<CShellDriveProps,wil::err_returncode_policy>(
        CDriveProps **a1)
{
  CDriveProps *v1; // rcx
  unsigned int result; // eax

  v1 = *a1;
  if ( v1 )
    return CDriveProps::Release(v1);
  return result;
}
