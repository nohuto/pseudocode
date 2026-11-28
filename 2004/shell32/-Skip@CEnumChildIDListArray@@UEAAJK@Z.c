/*
 * XREFs of ?Skip@CEnumChildIDListArray@@UEAAJK@Z @ 0x1801F0DD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEnumChildIDListArray::Skip(CEnumChildIDListArray *this, int a2)
{
  unsigned int v2; // eax

  v2 = *((_DWORD *)this + 8);
  if ( v2 >= a2 + *((_DWORD *)this + 9) )
    v2 = a2 + *((_DWORD *)this + 9);
  *((_DWORD *)this + 9) = v2;
  return 0LL;
}
