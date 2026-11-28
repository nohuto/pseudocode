/*
 * XREFs of ??A?$CSimpleArray@I@ATL@@QBEAAIH@Z @ 0x69AA74C4
 * Callers:
 *     ?_GetCurrentItem@CPCSettingsEnum@@AAEJIPAPAUIItem@@@Z @ 0x69AA9BAA (-_GetCurrentItem@CPCSettingsEnum@@AAEJIPAPAUIItem@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall ATL::CSimpleArray<unsigned int>::operator[](_DWORD *this, int a2)
{
  if ( a2 < 0 || a2 >= this[1] )
  {
    RaiseException(0xC000008C, 1u, 0, 0);
    JUMPOUT(0x69AA74EF);
  }
  return *this + 4 * a2;
}
