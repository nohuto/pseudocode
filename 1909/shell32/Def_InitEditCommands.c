/*
 * XREFs of Def_InitEditCommands @ 0x180003AE0
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180086950 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x1801DB60C (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1804101B0 (-_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_DisableRemoveMenuItem@@YAXPEAUHMENU__@@IHHPEAPEAUHBITMAP__@@@Z @ 0x180003C24 (-_DisableRemoveMenuItem@@YAXPEAUHMENU__@@IHHPEAPEAUHBITMAP__@@@Z.c)
 *     ?_InitEditUndoRedo@@YAXPEAUHMENU__@@IIH@Z @ 0x180003C94 (-_InitEditUndoRedo@@YAXPEAUHMENU__@@IIH@Z.c)
 *     Def_IsPasteAvailable @ 0x180004380 (Def_IsPasteAvailable.c)
 */

void __fastcall Def_InitEditCommands(char a1, HMENU a2, int a3, __int64 a4, unsigned int a5, __int64 a6)
{
  unsigned int v6; // ebp
  unsigned int v10; // r14d
  int v11; // edi
  int v12; // r15d
  int IsPasteAvailable; // eax
  int v14; // [rsp+60h] [rbp+8h] BYREF

  v6 = a5;
  v14 = 0;
  v10 = a3 - 28672;
  _InitEditUndoRedo(a2, a3 - 28672, a5, 1);
  _InitEditUndoRedo(a2, v10, v6, 0);
  v11 = a1 & 2;
  _DisableRemoveMenuItem(a2, v10 + 28696, v11, v6, 0LL);
  v12 = a1 & 1;
  _DisableRemoveMenuItem(a2, v10 + 28697, v12, v6, 0LL);
  IsPasteAvailable = Def_IsPasteAvailable(a4, &v14, a6);
  _DisableRemoveMenuItem(a2, v10 + 28698, IsPasteAvailable, v6 & 2, 0LL);
  _DisableRemoveMenuItem(a2, v10 + 28700, v14 & 4, v6 & 2, 0LL);
  _DisableRemoveMenuItem(a2, v10 + 28703, v11, v6, 0LL);
  _DisableRemoveMenuItem(a2, v10 + 28702, v12, v6, 0LL);
}
