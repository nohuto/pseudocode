/*
 * XREFs of SHELL32_FilePlaceholder_CreateInstance @ 0x18027A9C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SHELL32_FilePlaceholder_CreateInstance(
        Windows::Internal::FilePlaceholderHelper *a1,
        const struct _GUID *a2,
        void **a3)
{
  return Windows::Internal::FilePlaceholderHelper::FilePlaceholder_CreateInstance(a1, a2, a3);
}
