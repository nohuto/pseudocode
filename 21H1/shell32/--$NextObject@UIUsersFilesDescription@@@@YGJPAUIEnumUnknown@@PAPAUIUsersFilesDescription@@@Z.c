/*
 * XREFs of ??$NextObject@UIUsersFilesDescription@@@@YGJPAUIEnumUnknown@@PAPAUIUsersFilesDescription@@@Z @ 0x69B681ED
 * Callers:
 *     ?_GetNextItem@CHomeGroupEnumeratorBase@@AAEJPAPAU_ITEMID_CHILD@@@Z @ 0x69B6A5BF (-_GetNextItem@CHomeGroupEnumeratorBase@@AAEJPAPAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall NextObject<IUsersFilesDescription>(void *a1, _DWORD *a2)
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
           &_GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
           a2);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return v3;
}
