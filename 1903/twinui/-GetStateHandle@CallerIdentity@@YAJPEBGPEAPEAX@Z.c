/*
 * XREFs of ?GetStateHandle@CallerIdentity@@YAJPEBGPEAPEAX@Z @ 0x180052E48
 * Callers:
 *     _lambda_017b2ffdbfd84a00dcd5802344e3553d_::operator() @ 0x180052E88 (_lambda_017b2ffdbfd84a00dcd5802344e3553d_--operator().c)
 *     ?_GetStateHandle@CPickerStatePersistence@@AEAAJPEAPEAX@Z @ 0x180356404 (-_GetStateHandle@CPickerStatePersistence@@AEAAJPEAPEAX@Z.c)
 *     ?GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z @ 0x1804325F4 (-GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CallerIdentity::GetStateHandle(const wchar_t *pszPackageFamilyName, void **phState)
{
  void *v3; // rax
  unsigned int v4; // ecx

  v3 = (void *)OpenStateExplicit(-6LL, pszPackageFamilyName);
  v4 = 0;
  *phState = v3;
  if ( !v3 )
    return (unsigned int)ResultFromKnownLastError();
  return v4;
}
