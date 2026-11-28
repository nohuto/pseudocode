/*
 * XREFs of ??1?$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@MAE@XZ @ 0x69CBA42D
 * Callers:
 *     ??1CDelegateFolderBaseNoUI@@MAE@XZ @ 0x69CBA44D (--1CDelegateFolderBaseNoUI@@MAE@XZ.c)
 *     ??_E?$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@MAEPAXI@Z @ 0x69CBA480 (--_E-$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@MAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CItemIDFactory<DELEGATEBASEITEM,597942229>::~CItemIDFactory<DELEGATEBASEITEM,597942229>(_DWORD *this)
{
  int v1; // ecx
  int result; // eax

  *this = &CItemIDFactory<DELEGATEBASEITEM,597942229>::`vftable';
  v1 = this[1];
  if ( v1 )
    return (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v1 + 8))(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  return result;
}
