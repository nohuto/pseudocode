/*
 * XREFs of ??$NextObject@UICondition@@@@YGJPAUIEnumUnknown@@PAPAUICondition@@@Z @ 0x69A5C1F6
 * Callers:
 *     ?_DoesConditionContainValue@@YGHPAUICondition@@ABUtagPROPVARIANT@@@Z @ 0x69A84344 (-_DoesConditionContainValue@@YGHPAUICondition@@ABUtagPROPVARIANT@@@Z.c)
 *     ?_GetFilterCondPropVars@CEnumeratedDropListControl@@AAEJPAUIFilterCondition@@PAUtagPROPVARIANT@@1@Z @ 0x69B0E778 (-_GetFilterCondPropVars@CEnumeratedDropListControl@@AAEJPAUIFilterCondition@@PAUtagPROPVARIANT@@.c)
 *     ?_RemoveKeysFromCondition@CSuggestFilterWorker@@AAEJPAUICondition@@PAPAU2@@Z @ 0x69B43C25 (-_RemoveKeysFromCondition@CSuggestFilterWorker@@AAEJPAUICondition@@PAPAU2@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall NextObject<ICondition>(void *a1, _DWORD *a2)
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
           &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
           a2);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return v3;
}
