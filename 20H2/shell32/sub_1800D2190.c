/*
 * XREFs of sub_1800D2190 @ 0x1800D2190
 * Callers:
 *     sub_1800D1A3C @ 0x1800D1A3C (sub_1800D1A3C.c)
 *     sub_1800D1EB0 @ 0x1800D1EB0 (sub_1800D1EB0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800D2190(DWORD grfMode, IStream **a2)
{
  IStream *v3; // rax

  v3 = SHOpenRegStream2W(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Modules\\NavPane",
         L"ExpandedState",
         grfMode);
  *a2 = v3;
  return v3 == 0LL ? 0x80004005 : 0;
}
