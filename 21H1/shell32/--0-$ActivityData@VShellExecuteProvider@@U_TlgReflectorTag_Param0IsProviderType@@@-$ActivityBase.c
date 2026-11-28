/*
 * XREFs of ??0?$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD@Z @ 0x69906A51
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QAEXPAU_SHELLEXECUTEINFOW@@@Z @ 0x69906A8D (-ExecuteNormal@CShellExecute@@QAEXPAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     ??0StoredFailureInfo@wil@@QAE@XZ @ 0x6991057E (--0StoredFailureInfo@wil@@QAE@XZ.c)
 */

char *__thiscall wil::ActivityBase<ShellExecuteProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ShellExecuteProvider,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ShellExecuteProvider,_TlgReflectorTag_Param0IsProviderType>(
        char *this,
        int a2)
{
  *(_DWORD *)this = 0;
  this[4] = 0;
  this[52] = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = "ShellExecuteNormal";
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 14) = 1;
  *((_DWORD *)this + 15) = 0;
  wil::StoredFailureInfo::StoredFailureInfo((wil::StoredFailureInfo *)(this + 64));
  *((_DWORD *)this + 38) = 0;
  return this;
}
