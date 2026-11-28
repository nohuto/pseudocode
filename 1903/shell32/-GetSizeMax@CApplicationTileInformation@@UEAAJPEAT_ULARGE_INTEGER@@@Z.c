/*
 * XREFs of ?GetSizeMax@CApplicationTileInformation@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x1800CE070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CApplicationTileInformation::GetSizeMax(
        CApplicationTileInformation *this,
        union _ULARGE_INTEGER *a2)
{
  __int64 result; // rax

  a2->LowPart = 0;
  result = 2147500033LL;
  a2->HighPart = 0;
  return result;
}
