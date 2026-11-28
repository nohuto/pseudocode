/*
 * XREFs of SHELL32_SetPlaceholderReparsePointAttribute2 @ 0x1802746E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SHELL32_SetPlaceholderReparsePointAttribute2(
        Windows::Internal::FilePlaceholderHelper *a1,
        const unsigned __int16 *a2,
        bool a3,
        unsigned int a4)
{
  LOBYTE(a2) = (_DWORD)a2 != 0;
  return Windows::Internal::FilePlaceholderHelper::SetPlaceholderReparsePointAttribute(a1, a2, a3, a4);
}
