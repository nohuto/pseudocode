/*
 * XREFs of ?GetClassID@CByValueSingleConflictInterrupt@@UEAAJPEAU_GUID@@@Z @ 0x1800A9D70
 * Callers:
 *     ?GetClassID@CByValueSingleConflictInterrupt@@W7EAAJPEAU_GUID@@@Z @ 0x1800F4DF0 (-GetClassID@CByValueSingleConflictInterrupt@@W7EAAJPEAU_GUID@@@Z.c)
 *     ?GetClassID@CByValueSingleConflictInterrupt@@WCI@EAAJPEAU_GUID@@@Z @ 0x1800F4E00 (-GetClassID@CByValueSingleConflictInterrupt@@WCI@EAAJPEAU_GUID@@@Z.c)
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
