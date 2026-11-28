/*
 * XREFs of ?Skip@CEnumChildIDListArray@@UEAAJK@Z @ 0x180186E60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEnumChildIDListArray::Skip(CEnumChildIDListArray *this, int a2)
{
  unsigned int v2; // edx
  unsigned int v3; // eax

  v2 = *((_DWORD *)this + 9) + a2;
  v3 = *((_DWORD *)this + 8);
  if ( v3 >= v2 )
    v3 = v2;
  *((_DWORD *)this + 9) = v3;
  return 0LL;
}
