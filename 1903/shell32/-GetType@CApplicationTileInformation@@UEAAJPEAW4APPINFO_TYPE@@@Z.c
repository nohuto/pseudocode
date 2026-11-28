/*
 * XREFs of ?GetType@CApplicationTileInformation@@UEAAJPEAW4APPINFO_TYPE@@@Z @ 0x1800CDBA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CApplicationTileInformation::GetType(CApplicationTileInformation *this, enum APPINFO_TYPE *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 27);
  return 0LL;
}
