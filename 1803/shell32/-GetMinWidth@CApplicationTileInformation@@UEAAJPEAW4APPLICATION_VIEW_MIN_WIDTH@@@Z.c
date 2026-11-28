/*
 * XREFs of ?GetMinWidth@CApplicationTileInformation@@UEAAJPEAW4APPLICATION_VIEW_MIN_WIDTH@@@Z @ 0x180375E80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CApplicationTileInformation::GetMinWidth(
        CApplicationTileInformation *this,
        enum APPLICATION_VIEW_MIN_WIDTH *a2)
{
  __int64 result; // rax

  *(_DWORD *)a2 = 0;
  result = *((_BYTE *)this + 116) == 0 ? 0x8007139F : 0;
  if ( *((_BYTE *)this + 116) )
    *(_DWORD *)a2 = *((_DWORD *)this + 28);
  return result;
}
