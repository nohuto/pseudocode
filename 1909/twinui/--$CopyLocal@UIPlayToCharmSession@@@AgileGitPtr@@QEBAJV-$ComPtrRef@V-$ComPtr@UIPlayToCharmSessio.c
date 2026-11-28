/*
 * XREFs of ??$CopyLocal@UIPlayToCharmSession@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPlayToCharmSession@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180456714
 * Callers:
 *     ?_InitPlayToList@DevicesUI@@AEAAXXZ @ 0x180458AA8 (-_InitPlayToList@DevicesUI@@AEAAXXZ.c)
 *     ?_WriteCharmActionSqm@DevicesUI@@AEAAXW4DEVICES_CHARM_ACTION@@@Z @ 0x18045AD10 (-_WriteCharmActionSqm@DevicesUI@@AEAAXW4DEVICES_CHARM_ACTION@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800843F0 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall AgileGitPtr::CopyLocal<IPlayToCharmSession>(Microsoft::WRL::AgileRef *this, void **a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a2);
  if ( *(_QWORD *)this )
    return Microsoft::WRL::AgileRef::InternalResolve(this, &GUID_ec84fdde_4f88_426f_822b_845a414b6ba7, a2);
  *a2 = 0LL;
  return 2147942487LL;
}
