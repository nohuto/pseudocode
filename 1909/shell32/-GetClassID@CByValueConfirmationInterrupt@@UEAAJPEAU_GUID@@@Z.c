/*
 * XREFs of ?GetClassID@CByValueConfirmationInterrupt@@UEAAJPEAU_GUID@@@Z @ 0x1800D0220
 * Callers:
 *     ?GetClassID@CByValueConfirmationInterrupt@@W7EAAJPEAU_GUID@@@Z @ 0x180120C80 (-GetClassID@CByValueConfirmationInterrupt@@W7EAAJPEAU_GUID@@@Z.c)
 *     ?GetClassID@CByValueConfirmationInterrupt@@WCI@EAAJPEAU_GUID@@@Z @ 0x180120C90 (-GetClassID@CByValueConfirmationInterrupt@@WCI@EAAJPEAU_GUID@@@Z.c)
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
