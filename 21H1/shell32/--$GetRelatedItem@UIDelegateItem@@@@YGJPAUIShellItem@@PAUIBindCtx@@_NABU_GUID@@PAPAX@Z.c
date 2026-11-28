/*
 * XREFs of ??$GetRelatedItem@UIDelegateItem@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z @ 0x69BC5EC2
 * Callers:
 *     ?_GetDelegateItem@@YGJPAUIItem@@PAPAUIShellItem@@@Z @ 0x69BCCC1A (-_GetDelegateItem@@YGJPAUIItem@@PAPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall GetRelatedItem<IDelegateItem>(_DWORD **this, int a2, int a3, _DWORD *a4)
{
  int v5; // edi
  void *v7; // [esp+10h] [ebp-Ch] BYREF
  void *v8; // [esp+14h] [ebp-8h] BYREF

  *a4 = 0;
  if ( ((int (__thiscall *)(_DWORD, _DWORD **, _DWORD, const GUID *, GUID *, void **))(*this)[3])(
         (*this)[3],
         this,
         0,
         &BHID_SFObject,
         &_GUID_3c5a1c94_c951_4cb7_bb6d_3b93f30cce93,
         &v7) < 0 )
    return ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**this)(
             **this,
             this,
             &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a4);
  v5 = (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v7 + 16))(*(_DWORD *)(*(_DWORD *)v7 + 16), v7, &v8);
  if ( v5 >= 0 )
  {
    v5 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, _DWORD *))v8)(
           **(_DWORD **)v8,
           v8,
           &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           a4);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  if ( v5 < 0 )
    return ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**this)(
             **this,
             this,
             &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a4);
  return v5;
}
