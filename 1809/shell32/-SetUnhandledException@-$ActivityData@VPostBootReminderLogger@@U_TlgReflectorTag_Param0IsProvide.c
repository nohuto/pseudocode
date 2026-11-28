/*
 * XREFs of ?SetUnhandledException@?$ActivityData@VPostBootReminderLogger@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAJXZ @ 0x1801BBB40
 * Callers:
 *     ShellExecuteExW @ 0x180045B90 (ShellExecuteExW.c)
 *     ?Destroy@?$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18031E86C (-Destroy@-$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0Is.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x180198DDC (-WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 */

__int64 __fastcall wil::ActivityBase<PostBootReminderLogger,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PostBootReminderLogger,_TlgReflectorTag_Param0IsProviderType>::SetUnhandledException(
        _DWORD *a1)
{
  int v2; // ecx
  int v3; // r8d
  const struct wil::FailureInfo *v4; // rdx
  int v5; // edx
  _BYTE v7[144]; // [rsp+20h] [rbp-A8h] BYREF

  v2 = -2147024322;
  v3 = a1[18];
  if ( (int)a1[21] < 0 )
    v2 = a1[21];
  if ( v3 < 1 )
  {
    memset_0(v7, 0, sizeof(v7));
    wil::details::WilFailFast((wil::details *)v7, v4);
  }
  v5 = a1[19];
  if ( v5 >= 0 )
  {
    a1[19] = v2;
    v5 = v2;
  }
  a1[18] = v3 - 1;
  return (unsigned int)v5;
}
