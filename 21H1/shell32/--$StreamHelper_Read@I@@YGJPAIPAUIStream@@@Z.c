/*
 * XREFs of ??$StreamHelper_Read@I@@YGJPAIPAUIStream@@@Z @ 0x699535A2
 * Callers:
 *     ?ReadIcons@WorkspaceData@@AAEJPAUIStream@@@Z @ 0x6994CAE0 (-ReadIcons@WorkspaceData@@AAEJPAUIStream@@@Z.c)
 *     ?Deserialize@DesktopDictionary@@UAGJPAUIStream@@@Z @ 0x69952E60 (-Deserialize@DesktopDictionary@@UAGJPAUIStream@@@Z.c)
 *     ?ReadWorkspaces@DesktopData@@AAEJPAUIStream@@@Z @ 0x69952F1C (-ReadWorkspaces@DesktopData@@AAEJPAUIStream@@@Z.c)
 *     ?Deserialize@WorkspaceData@@UAGJPAUIStream@@@Z @ 0x699530E0 (-Deserialize@WorkspaceData@@UAGJPAUIStream@@@Z.c)
 *     ?Deserialize@IconNameTable@@UAGJPAUIStream@@@Z @ 0x699532E0 (-Deserialize@IconNameTable@@UAGJPAUIStream@@@Z.c)
 *     ?ReadIcons@IconNameTable@@AAEJPAUIStream@@@Z @ 0x6995334A (-ReadIcons@IconNameTable@@AAEJPAUIStream@@@Z.c)
 *     ?StreamHelper_ReadString@@YGJPAUIStream@@PAPAG@Z @ 0x699534A0 (-StreamHelper_ReadString@@YGJPAUIStream@@PAPAG@Z.c)
 *     ?Deserialize@DesktopData@@UAGJPAUIStream@@@Z @ 0x69953710 (-Deserialize@DesktopData@@UAGJPAUIStream@@@Z.c)
 *     ?ReadDesktops@DesktopDictionary@@AAEJPAUIStream@@@Z @ 0x699537AA (-ReadDesktops@DesktopDictionary@@AAEJPAUIStream@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void *__fastcall StreamHelper_Read<unsigned int>(unsigned int a1, void *a2)
{
  void *v2; // eax
  void *v3; // esi
  unsigned int v5; // [esp+0h] [ebp-Ch]
  const char *v6[2]; // [esp+4h] [ebp-8h] BYREF

  v2 = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int, int, const char **))(*(_DWORD *)a2 + 12))(
                 *(_DWORD *)(*(_DWORD *)a2 + 12),
                 a2,
                 a1,
                 4,
                 v6);
  v3 = v2;
  if ( (int)v2 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
    v2,
    v5,
    v6[0],
    (int)v6[1]);
  return v3;
}
