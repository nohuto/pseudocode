/*
 * XREFs of ?Skip@CEnumOleUndoUnit@@UEAAJK@Z @ 0x1802A6AF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEnumOleUndoUnit::Skip(CEnumOleUndoUnit *this, int a2)
{
  __int64 result; // rax
  int v3; // r8d

  result = 0LL;
  v3 = *((_DWORD *)this + 4) - a2;
  if ( v3 < 0 && a2 )
    return 2147942487LL;
  *((_DWORD *)this + 4) = v3;
  return result;
}
