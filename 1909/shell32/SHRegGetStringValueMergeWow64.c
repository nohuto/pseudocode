/*
 * XREFs of SHRegGetStringValueMergeWow64 @ 0x180003898
 * Callers:
 *     ?_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1800036B8 (-_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18003D964 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     SHRegOpenKeyMergeWow64 @ 0x180099B04 (SHRegOpenKeyMergeWow64.c)
 */

__int64 __fastcall SHRegGetStringValueMergeWow64(
        HKEY a1,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  int String; // ebx
  HKEY hKey; // [rsp+58h] [rbp+20h]

  *a4 = 0;
  String = SHRegOpenKeyMergeWow64(a1, a2);
  if ( String >= 0 )
  {
    String = SHRegGetStringEx(hKey, 0LL, a3, 2, a4, a5);
    RegCloseKey(hKey);
  }
  return (unsigned int)String;
}
