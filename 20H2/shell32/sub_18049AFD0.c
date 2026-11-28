/*
 * XREFs of sub_18049AFD0 @ 0x18049AFD0
 * Callers:
 *     sub_1800ED7F0 @ 0x1800ED7F0 (sub_1800ED7F0.c)
 * Callees:
 *     sub_1800E0648 @ 0x1800E0648 (sub_1800E0648.c)
 *     sub_180210ABC @ 0x180210ABC (sub_180210ABC.c)
 */

__int64 __fastcall sub_18049AFD0(__int64 a1)
{
  unsigned int v2; // ebx
  unsigned __int16 KeyboardLayout; // ax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9

  v2 = -2147024882;
  if ( sub_1800E0648((_QWORD *)(a1 + 24), 5) )
  {
    KeyboardLayout = (unsigned __int16)GetKeyboardLayout(0);
    return (unsigned int)sub_180210ABC(KeyboardLayout, v4, v5, v6, (_QWORD *)(a1 + 16));
  }
  return v2;
}
