/*
 * XREFs of ?OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x18003CBEC
 * Callers:
 *     GetPackageFullName @ 0x1800081B0 (GetPackageFullName.c)
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x18000AE70 (-Initialize@Globals@ARI@@SAJXZ.c)
 *     GetPackageFamilyName @ 0x18003E250 (GetPackageFamilyName.c)
 * Callees:
 *     ?OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x18003CB38 (-OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PE.c)
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x18003CC3C (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 */

__int64 __fastcall ARI::ProcessToken::AutoSysAppId::OpenProcessIfPackaged(
        const UNICODE_STRING **this,
        HANDLE ProcessHandle)
{
  __int64 result; // rax
  struct _TOKEN_SECURITY_ATTRIBUTE_V1 *v5; // [rsp+30h] [rbp+8h] BYREF

  ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)this);
  LOBYTE(v5) = 0;
  result = ARI::ProcessToken::SysAppId::OpenProcess(
             ProcessHandle,
             this,
             this + 1,
             (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **)&v5);
  if ( !(_DWORD)result && !(_BYTE)v5 )
  {
    ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)this);
    return 15700LL;
  }
  return result;
}
