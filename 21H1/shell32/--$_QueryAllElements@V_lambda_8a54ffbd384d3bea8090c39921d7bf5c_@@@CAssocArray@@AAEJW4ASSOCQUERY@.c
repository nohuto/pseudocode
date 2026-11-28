/*
 * XREFs of ??$_QueryAllElements@V_lambda_8a54ffbd384d3bea8090c39921d7bf5c_@@@CAssocArray@@AAEJW4ASSOCQUERY@@PBGABV_lambda_8a54ffbd384d3bea8090c39921d7bf5c_@@@Z @ 0x69C1AF38
 * Callers:
 *     ?GetString@CAssocArray@@UAGJKW4ASSOCSTR@@PBGPAGPAK@Z @ 0x69C1B870 (-GetString@CAssocArray@@UAGJKW4ASSOCSTR@@PBGPAGPAK@Z.c)
 *     ?QueryString@CAssocArray@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x69C1BC80 (-QueryString@CAssocArray@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CacheVerb@CAssocArray@@AAEHW4ASSOCQUERY@@@Z @ 0x69C1BCFE (-_CacheVerb@CAssocArray@@AAEHW4ASSOCQUERY@@@Z.c)
 *     ?_GetVerbElement@CAssocArray@@AAEJPBGPAPAUIAssociationElement@@1@Z @ 0x69C1BE77 (-_GetVerbElement@CAssocArray@@AAEJPBGPAPAUIAssociationElement@@1@Z.c)
 */

int __thiscall CAssocArray::_QueryAllElements<_lambda_8a54ffbd384d3bea8090c39921d7bf5c_>(
        CAssocArray *this,
        unsigned int a2,
        int a3,
        _DWORD *a4)
{
  int VerbElement; // edi
  const unsigned __int16 *v5; // edx
  int v6; // eax
  struct IAssociationElement *v8; // [esp+14h] [ebp-Ch] BYREF
  struct IAssociationElement *v9; // [esp+18h] [ebp-8h] BYREF

  VerbElement = -2147023741;
  if ( (a2 & 0x6000000) != 0 && CAssocArray::_CacheVerb(a2) )
  {
    VerbElement = CAssocArray::_GetVerbElement(this, v5, &v8, &v9);
    if ( VerbElement >= 0 )
    {
      if ( (a2 & 0x4000000) != 0 )
        v6 = (*(int (__thiscall **)(_DWORD, struct IAssociationElement *, unsigned int, int, _DWORD))(*(_DWORD *)v9 + 12))(
               *(_DWORD *)(*(_DWORD *)v9 + 12),
               v9,
               a2,
               a3,
               *a4);
      else
        v6 = (*(int (__thiscall **)(_DWORD, struct IAssociationElement *, unsigned int, _DWORD, _DWORD))(*(_DWORD *)v8 + 12))(
               *(_DWORD *)(*(_DWORD *)v8 + 12),
               v8,
               a2,
               0,
               *a4);
      VerbElement = v6;
      (*(void (__thiscall **)(_DWORD, struct IAssociationElement *))(*(_DWORD *)v8 + 8))(
        *(_DWORD *)(*(_DWORD *)v8 + 8),
        v8);
      (*(void (__thiscall **)(_DWORD, struct IAssociationElement *))(*(_DWORD *)v9 + 8))(
        *(_DWORD *)(*(_DWORD *)v9 + 8),
        v9);
    }
  }
  else if ( (*(int (__thiscall **)(_DWORD, _DWORD *, struct IAssociationElement **))(**((_DWORD **)this + 4) + 12))(
              *(_DWORD *)(**((_DWORD **)this + 4) + 12),
              *((_DWORD **)this + 4),
              &v9) >= 0 )
  {
    while ( !(*(int (__thiscall **)(_DWORD, struct IAssociationElement *))(*(_DWORD *)v9 + 12))(
               *(_DWORD *)(*(_DWORD *)v9 + 12),
               v9) )
    {
      if ( (*(int (__thiscall **)(_DWORD, struct IAssociationElement *, GUID *, struct IAssociationElement **))(*(_DWORD *)v9 + 16))(
             *(_DWORD *)(*(_DWORD *)v9 + 16),
             v9,
             &_GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
             &v8) >= 0 )
      {
        VerbElement = (*(int (__thiscall **)(_DWORD, struct IAssociationElement *, unsigned int, int, _DWORD))(*(_DWORD *)v8 + 12))(
                        *(_DWORD *)(*(_DWORD *)v8 + 12),
                        v8,
                        a2,
                        a3,
                        *a4);
        (*(void (__thiscall **)(_DWORD, struct IAssociationElement *))(*(_DWORD *)v8 + 8))(
          *(_DWORD *)(*(_DWORD *)v8 + 8),
          v8);
        if ( VerbElement >= 0 )
          break;
      }
    }
    (*(void (__thiscall **)(_DWORD, struct IAssociationElement *))(*(_DWORD *)v9 + 8))(
      *(_DWORD *)(*(_DWORD *)v9 + 8),
      v9);
  }
  return VerbElement;
}
