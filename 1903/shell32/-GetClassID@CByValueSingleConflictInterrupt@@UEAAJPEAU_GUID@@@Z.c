/*
 * XREFs of ?GetClassID@CByValueSingleConflictInterrupt@@UEAAJPEAU_GUID@@@Z @ 0x1800CFEF0
 * Callers:
 *     ?GetClassID@CByValueSingleConflictInterrupt@@W7EAAJPEAU_GUID@@@Z @ 0x180121870 (-GetClassID@CByValueSingleConflictInterrupt@@W7EAAJPEAU_GUID@@@Z.c)
 *     ?GetClassID@CByValueSingleConflictInterrupt@@WCI@EAAJPEAU_GUID@@@Z @ 0x180121880 (-GetClassID@CByValueSingleConflictInterrupt@@WCI@EAAJPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CByValueSingleConflictInterrupt::GetClassID(CByValueSingleConflictInterrupt *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_ByValueConflictInterrupt;
  return result;
}
