/*
 * XREFs of ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x1800415E4
 * Callers:
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x18003F640 (-OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x180040DD8 (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     RemovePackageFromFamilyXref @ 0x180083C20 (RemovePackageFromFamilyXref.c)
 *     AddPackageToFamilyXref @ 0x180083EA0 (AddPackageToFamilyXref.c)
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEAG@Z @ 0x180088894 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEA.c)
 *     _lambda_086a4c36dfebb25f64c9c35c8a30669d_::operator() @ 0x180088BC8 (_lambda_086a4c36dfebb25f64c9c35c8a30669d_--operator().c)
 * Callees:
 *     ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x18003872C (-GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041F40 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Common::SidHelper::GetCurrentUserSid(void **a1)
{
  int UserSidFromToken; // eax
  unsigned int v2; // ebx
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  UserSidFromToken = Common::SidHelper::GetUserSidFromToken((HANDLE)0xFFFFFFFFFFFFFFFALL, a1);
  v2 = UserSidFromToken;
  if ( UserSidFromToken < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5F,
      (unsigned int)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
      (const char *)(unsigned int)UserSidFromToken,
      v4);
  return v2;
}
