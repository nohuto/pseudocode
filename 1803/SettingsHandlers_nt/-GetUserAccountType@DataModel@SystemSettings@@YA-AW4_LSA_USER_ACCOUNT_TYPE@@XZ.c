/*
 * XREFs of ?GetUserAccountType@DataModel@SystemSettings@@YA?AW4_LSA_USER_ACCOUNT_TYPE@@XZ @ 0x1800711C0
 * Callers:
 *     ?IsUserMsaCapable@DataModel@SystemSettings@@YA_NXZ @ 0x1800718A0 (-IsUserMsaCapable@DataModel@SystemSettings@@YA_NXZ.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001ED08 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 SystemSettings::DataModel::GetUserAccountType()
{
  __int64 result; // rax
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  result = (unsigned int)dword_18046D480;
  if ( !dword_18046D480 )
  {
    v1 = LsaLookupUserAccountType(0LL, &dword_18046D480) | 0x10000000;
    if ( v1 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        32LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
        (const char *)(unsigned int)v1);
      JUMPOUT(0x180071208LL);
    }
    return (unsigned int)dword_18046D480;
  }
  return result;
}
