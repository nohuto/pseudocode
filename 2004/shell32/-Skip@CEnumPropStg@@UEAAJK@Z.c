/*
 * XREFs of ?Skip@CEnumPropStg@@UEAAJK@Z @ 0x1803B97F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CEnumPropStg::Skip(CEnumPropStg *this, unsigned int a2)
{
  int v2; // eax
  int v3; // r9d

  v2 = *((_DWORD *)this + 7);
  v3 = v2 + a2;
  if ( v2 + a2 >= *((_DWORD *)this + 8) )
    v3 = *((_DWORD *)this + 8);
  *((_DWORD *)this + 7) = v3;
  return v3 - v2 < a2;
}
