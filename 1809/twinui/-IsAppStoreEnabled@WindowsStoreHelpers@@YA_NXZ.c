/*
 * XREFs of ?IsAppStoreEnabled@WindowsStoreHelpers@@YA_NXZ @ 0x180251600
 * Callers:
 *     ?_EnsureStoreAssocHandler@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180255C3C (-_EnsureStoreAssocHandler@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180080EF8 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

char __fastcall WindowsStoreHelpers::IsAppStoreEnabled(WindowsStoreHelpers *this)
{
  char v1; // bl
  int v3; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  if ( ((int)SHRegGetBOOLWithREGSAM(
               HKEY_LOCAL_MACHINE,
               (const WCHAR *)L"Software\\Policies\\Microsoft\\WindowsStore",
               (const WCHAR *)L"RemoveWindowsStore",
               0,
               &v3) < 0
     || !v3)
    && ((int)SHRegGetBOOLWithREGSAM(
               HKEY_CURRENT_USER,
               (const WCHAR *)L"Software\\Policies\\Microsoft\\WindowsStore",
               (const WCHAR *)L"RemoveWindowsStore",
               0,
               &v3) < 0
     || !v3) )
  {
    return 1;
  }
  return v1;
}
