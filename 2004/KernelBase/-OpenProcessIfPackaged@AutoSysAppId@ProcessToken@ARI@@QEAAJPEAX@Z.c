/*
 * XREFs of ?OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x18003AD54
 * Callers:
 *     GetPackageFamilyName @ 0x18003ACB0 (GetPackageFamilyName.c)
 *     GetPackageFullName @ 0x18005D9A0 (GetPackageFullName.c)
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x18005F408 (-Initialize@Globals@ARI@@SAJXZ.c)
 * Callees:
 *     ?OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x18003ADA4 (-OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PE.c)
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x18003B06C (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 */

__int64 __fastcall ARI::ProcessToken::AutoSysAppId::OpenProcessIfPackaged(
        struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION **this,
        HANDLE ProcessHandle)
{
  __int64 result; // rax
  bool *v5; // [rsp+20h] [rbp-8h]
  struct _TOKEN_SECURITY_ATTRIBUTE_V1 *v6; // [rsp+30h] [rbp+8h] BYREF

  ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)this);
  LOBYTE(v6) = 0;
  result = ARI::ProcessToken::SysAppId::OpenProcess(
             ProcessHandle,
             this,
             this + 1,
             (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **)&v6,
             v5);
  if ( !(_DWORD)result && !(_BYTE)v6 )
  {
    ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)this);
    return 15700LL;
  }
  return result;
}
