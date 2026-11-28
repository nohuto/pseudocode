/*
 * XREFs of ?OpenExpandedState@@YAJKPEAPEAUIStream@@@Z @ 0x18008B1AC
 * Callers:
 *     ?_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ @ 0x18008AFA8 (-_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ.c)
 *     ?_SaveExpandedState@CProperTreeHost@@AEAAJXZ @ 0x1800CB7F0 (-_SaveExpandedState@CProperTreeHost@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OpenExpandedState(DWORD grfMode, struct IStream **a2)
{
  struct IStream *v3; // rax

  v3 = SHOpenRegStream2W(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Modules\\NavPane",
         L"ExpandedState",
         grfMode);
  *a2 = v3;
  return v3 == 0LL ? 0x80004005 : 0;
}
