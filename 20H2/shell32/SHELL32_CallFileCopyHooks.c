/*
 * XREFs of SHELL32_CallFileCopyHooks @ 0x1802A9CF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802331AC @ 0x1802331AC (sub_1802331AC.c)
 */

__int64 __fastcall SHELL32_CallFileCopyHooks(
        __int64 a1,
        unsigned int a2,
        unsigned __int16 a3,
        const WCHAR *a4,
        int a5,
        const WCHAR *a6,
        int a7)
{
  return sub_1802331AC(
           (volatile signed __int64 *)&qword_1806D6910,
           L"Directory\\shellex\\CopyHookHandlers",
           a1,
           a2,
           a3,
           a4,
           a5,
           a6,
           a7);
}
