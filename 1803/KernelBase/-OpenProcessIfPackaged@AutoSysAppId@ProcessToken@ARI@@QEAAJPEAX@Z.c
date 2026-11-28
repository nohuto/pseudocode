/*
 * XREFs of ?OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x18002751C
 * Callers:
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x180023534 (-Initialize@Globals@ARI@@SAJXZ.c)
 *     GetPackageFullName @ 0x180026AA0 (GetPackageFullName.c)
 *     GetPackageFamilyName @ 0x180027450 (GetPackageFamilyName.c)
 * Callees:
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x1800274F0 (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     ?OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x1800275B0 (-OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PE.c)
 */

int __fastcall ARI::ProcessToken::AutoSysAppId::OpenProcessIfPackaged(
        ARI::ProcessToken::AutoSysAppId *this,
        ARI::ProcessToken::SysAppId *a2)
{
  int result; // eax
  void *v5; // rdx
  bool *v6; // [rsp+20h] [rbp-8h]
  struct _TOKEN_SECURITY_ATTRIBUTE_V1 *v7; // [rsp+30h] [rbp+8h] BYREF

  ARI::ProcessToken::AutoSysAppId::Close((ARI **)this, a2);
  LOBYTE(v7) = 0;
  result = ARI::ProcessToken::SysAppId::OpenProcess(
             a2,
             this,
             (struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION **)this + 1,
             (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **)&v7,
             v6);
  if ( !result && !(_BYTE)v7 )
  {
    ARI::ProcessToken::AutoSysAppId::Close((ARI **)this, v5);
    return 15700;
  }
  return result;
}
