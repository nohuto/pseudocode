/*
 * XREFs of ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x18003E2B0
 * Callers:
 *     ?GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x18003CE80 (-GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?_GetVerb@CRegistryVerbsContextMenu@@AEAAPEBGI@Z @ 0x18003D2F8 (-_GetVerb@CRegistryVerbsContextMenu@@AEAAPEBGI@Z.c)
 *     ?_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ @ 0x18003D82C (-_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ.c)
 *     ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z @ 0x18003DA88 (-_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z.c)
 * Callees:
 *     ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18003DDC4 (-_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ @ 0x18003E6E0 (-_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ.c)
 *     ?GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@PEBG@Z @ 0x18003E7CC (-GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@P.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z @ 0x1800694A0 (-_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x180095620 (DSA_DeleteItem.c)
 *     IsExplorerModeBrowser @ 0x1800A8840 (IsExplorerModeBrowser.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_EnsureVerbs(CRegistryVerbsContextMenu *this, unsigned int a2)
{
  CRegistryVerbArray *v2; // r14
  unsigned int v3; // ebx
  _DWORD *v4; // rax
  __int64 result; // rax
  int v8; // eax
  unsigned int v9; // esi
  int v10; // eax
  const unsigned __int16 *v11; // rcx
  unsigned int v12; // esi
  int v13; // esi
  PVOID ItemPtr; // rax
  int v15; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (CRegistryVerbsContextMenu *)((char *)this + 128);
  v3 = 0;
  v4 = (_DWORD *)*((_QWORD *)this + 16);
  if ( v4 )
  {
LABEL_2:
    v3 = *v4;
    return a2 >= v3 ? 0x80004005 : 0;
  }
  if ( !*((_QWORD *)this + 15) )
  {
LABEL_19:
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
      (void *)0x197,
      (unsigned int)"shell\\shell32\\assocmenu.cpp",
      (const char *)(unsigned int)v8,
      v15);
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
    v4 = *(_DWORD **)v2;
    if ( *(_QWORD *)v2 )
      v12 = *v4;
    else
      v12 = 0;
    v13 = v12 - 1;
    if ( v13 >= 0 )
    {
      do
      {
        if ( (unsigned int)CRegistryVerbsContextMenu::_ShouldRemoveVerb((IUnknown **)this, v13) )
        {
          ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)v2, v13);
          if ( ItemPtr )
          {
            CRegistryVerbArray::_ReleaseItem(ItemPtr, 0LL);
            g_pfn_DSA_DeleteItem(*(HDSA *)v2, v13);
          }
        }
        --v13;
      }
      while ( v13 >= 0 );
      v4 = *(_DWORD **)v2;
    }
    goto LABEL_19;
  }
  return result;
}
