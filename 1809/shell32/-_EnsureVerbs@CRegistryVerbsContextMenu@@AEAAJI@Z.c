/*
 * XREFs of ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x180034A18
 * Callers:
 *     ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z @ 0x180033A00 (-_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z.c)
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180033D40 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1800348A0 (-GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?_GetVerb@CRegistryVerbsContextMenu@@AEAAPEBGI@Z @ 0x1800B2DD4 (-_GetVerb@CRegistryVerbsContextMenu@@AEAAPEBGI@Z.c)
 *     ?_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ @ 0x1800BDFF0 (-_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ.c)
 * Callees:
 *     ?DeleteItem@CRegistryVerbArray@@QEAAHH@Z @ 0x18001E950 (-DeleteItem@CRegistryVerbArray@@QEAAHH@Z.c)
 *     ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x180033BE8 (-_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@PEBG@Z @ 0x1800675B8 (-GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@P.c)
 *     IsExplorerModeBrowser @ 0x180067A14 (IsExplorerModeBrowser.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ @ 0x1800BE560 (-_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_EnsureVerbs(CRegistryVerbsContextMenu *this, unsigned int a2)
{
  CRegistryVerbArray *v2; // r14
  unsigned int v3; // ebx
  unsigned int *v4; // rax
  __int64 result; // rax
  int v8; // eax
  unsigned int v9; // esi
  int v10; // eax
  const unsigned __int16 *v11; // rcx
  unsigned int v12; // esi
  int v13; // esi
  int v14; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (CRegistryVerbsContextMenu *)((char *)this + 128);
  v3 = 0;
  v4 = (unsigned int *)*((_QWORD *)this + 16);
  if ( v4 )
  {
LABEL_2:
    v3 = *v4;
    return a2 >= v3 ? 0x80004005 : 0;
  }
  if ( !*((_QWORD *)this + 15) )
  {
LABEL_20:
    if ( !v4 )
      return a2 >= v3 ? 0x80004005 : 0;
    goto LABEL_2;
  }
  v8 = CRegistryVerbsContextMenu::_EnsureAssocObject(this);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x199,
      (unsigned int)"shell\\shell32\\assocmenu.cpp",
      (const char *)(unsigned int)v8,
      v14);
    return v9;
  }
  v10 = *((_DWORD *)this + 43) & 4;
  if ( !v10 )
  {
    v10 = IsExplorerModeBrowser(*((_QWORD *)this + 9));
    if ( v10 )
      *((_DWORD *)this + 43) |= 4u;
  }
  v11 = L"Explore open";
  if ( !v10 )
    v11 = L"open";
  result = CRegistryVerbArray::GetRegistryVerbs(
             v2,
             a2,
             (struct IUnknown *)this + 3,
             *((struct IAssociationElement **)this + 14),
             *((HKEY *)this + 15),
             v11);
  if ( (int)result >= 0 )
  {
    v4 = *(unsigned int **)v2;
    if ( *(_QWORD *)v2 )
      v12 = *v4;
    else
      v12 = 0;
    v13 = v12 - 1;
    if ( v13 >= 0 )
    {
      do
      {
        if ( (unsigned int)CRegistryVerbsContextMenu::_ShouldRemoveVerb(this, v13) )
          CRegistryVerbArray::DeleteItem((HDSA *)v2, v13);
        --v13;
      }
      while ( v13 >= 0 );
      v4 = *(unsigned int **)v2;
    }
    goto LABEL_20;
  }
  return result;
}
