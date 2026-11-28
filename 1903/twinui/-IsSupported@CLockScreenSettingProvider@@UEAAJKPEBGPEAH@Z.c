/*
 * XREFs of ?IsSupported@CLockScreenSettingProvider@@UEAAJKPEBGPEAH@Z @ 0x180378C70
 * Callers:
 *     <none>
 * Callees:
 *     ?IsRunningInImmersiveSimulator@@YA_NXZ @ 0x1802C03B4 (-IsRunningInImmersiveSimulator@@YA_NXZ.c)
 *     ?_CheckLockScreenCapable@CLockScreenSettingProvider@@AEAAJPEBGPEAH@Z @ 0x180378D4C (-_CheckLockScreenCapable@CLockScreenSettingProvider@@AEAAJPEBGPEAH@Z.c)
 */

__int64 __fastcall CLockScreenSettingProvider::IsSupported(
        CLockScreenSettingProvider *this,
        unsigned int __formal,
        const wchar_t *pszAppId,
        int *pfSupported)
{
  unsigned int v6; // ebx
  bool v7; // al
  _BOOL8 v8; // rcx

  v6 = 0;
  v7 = IsRunningInImmersiveSimulator();
  v8 = !v7;
  *pfSupported = v8;
  if ( !v7 )
    return (unsigned int)CLockScreenSettingProvider::_CheckLockScreenCapable(
                           (CLockScreenSettingProvider *)v8,
                           pszAppId,
                           pfSupported);
  return v6;
}
