/*
 * XREFs of ??$NextObject@UIPropertyStore@@@@YGJPAUIEnumUnknown@@PAPAUIPropertyStore@@@Z @ 0x69B4871A
 * Callers:
 *     ?_GetConnectedSids@@YGJW4_IdentityType@@PAPAPAGPAK@Z @ 0x69B4B734 (-_GetConnectedSids@@YGJW4_IdentityType@@PAPAPAGPAK@Z.c)
 *     ?GetPropStoreForConnectedUser@@YGJPBGABU_GUID@@PAPAX@Z @ 0x69CF596F (-GetPropStoreForConnectedUser@@YGJPBGABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall NextObject<IPropertyStore>(void *a1, _DWORD *a2)
{
  int v3; // edi
  void *v5; // [esp+Ch] [ebp-Ch] BYREF
  _BYTE v6[4]; // [esp+10h] [ebp-8h] BYREF

  *a2 = 0;
  v3 = (*(int (__thiscall **)(_DWORD, void *, int, void **, _BYTE *))(*(_DWORD *)a1 + 12))(
         *(_DWORD *)(*(_DWORD *)a1 + 12),
         a1,
         1,
         &v5,
         v6);
  if ( !v3 )
  {
    v3 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, _DWORD *))v5)(
           **(_DWORD **)v5,
           v5,
           &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           a2);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return v3;
}
