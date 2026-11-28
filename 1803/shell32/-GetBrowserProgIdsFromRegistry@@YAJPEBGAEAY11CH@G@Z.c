/*
 * XREFs of ?GetBrowserProgIdsFromRegistry@@YAJPEBGAEAY11CH@G@Z @ 0x180083114
 * Callers:
 *     ?EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z @ 0x180041998 (-EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z.c)
 *     ?_SetAppAsDefaultAll@CApplicationAssociationRegistration@@AEAAJPEBG_N@Z @ 0x1801610B8 (-_SetAppAsDefaultAll@CApplicationAssociationRegistration@@AEAAJPEBG_N@Z.c)
 * Callees:
 *     ?_EnumerateBrowserProgIdsFromAppRegPath@@YAJPEAUHKEY__@@PEBGAEAY11CH@G@Z @ 0x180082C00 (-_EnumerateBrowserProgIdsFromAppRegPath@@YAJPEAUHKEY__@@PEBGAEAY11CH@G@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x180099188 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall GetBrowserProgIdsFromRegistry(const unsigned __int16 *a1, unsigned __int16 (*a2)[2][39])
{
  HKEY *v3; // rbx
  __int64 result; // rax
  unsigned int v6; // edi
  unsigned __int16 v7[264]; // [rsp+30h] [rbp-238h] BYREF

  v3 = (HKEY *)&unk_180563BD8;
  result = 2147942402LL;
  v6 = 0;
  do
  {
    if ( v6 >= 2 )
      break;
    result = SHRegGetStringEx(*v3, L"Software\\RegisteredApplications", a1, 2, v7, 0x104u);
    if ( (int)result >= 0 )
      result = _EnumerateBrowserProgIdsFromAppRegPath(*v3, v7, a2);
    ++v6;
    ++v3;
  }
  while ( (int)result < 0 );
  return result;
}
