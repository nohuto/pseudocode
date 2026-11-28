/*
 * XREFs of ?HasExistingSplashScreen@CImmersiveWindowFactoryBase@@UEAAJPEAH@Z @ 0x180421960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveWindowFactoryBase::HasExistingSplashScreen(
        CImmersiveWindowFactoryBase *this,
        int *pfHasExistingSplashScreen)
{
  *pfHasExistingSplashScreen = *(_QWORD *)&this->gap58 != 0LL;
  return 0LL;
}
