/*
 * XREFs of ?GetClassID@CByValueConfirmationInterrupt@@UEAAJPEAU_GUID@@@Z @ 0x1800A9D20
 * Callers:
 *     ?GetClassID@CByValueConfirmationInterrupt@@W7EAAJPEAU_GUID@@@Z @ 0x1800F4DD0 (-GetClassID@CByValueConfirmationInterrupt@@W7EAAJPEAU_GUID@@@Z.c)
 *     ?GetClassID@CByValueConfirmationInterrupt@@WCI@EAAJPEAU_GUID@@@Z @ 0x1800F4DE0 (-GetClassID@CByValueConfirmationInterrupt@@WCI@EAAJPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CByValueConfirmationInterrupt::GetClassID(CByValueConfirmationInterrupt *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_ByValueConfirmationInterrupt;
  return result;
}
