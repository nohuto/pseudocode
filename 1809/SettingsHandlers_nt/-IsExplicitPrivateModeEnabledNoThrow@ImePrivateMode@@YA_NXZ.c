/*
 * XREFs of ?IsExplicitPrivateModeEnabledNoThrow@ImePrivateMode@@YA_NXZ @ 0x18022AECC
 * Callers:
 *     ?_Initialize@CJapaneseIMEData@@AEAAJXZ @ 0x18016BED4 (-_Initialize@CJapaneseIMEData@@AEAAJXZ.c)
 * Callees:
 *     ?IsExplicitPrivateModeEnabled@ImePrivateMode@@YA_NXZ @ 0x18022AE3C (-IsExplicitPrivateModeEnabled@ImePrivateMode@@YA_NXZ.c)
 */

bool __fastcall ImePrivateMode::IsExplicitPrivateModeEnabledNoThrow(
        ImePrivateMode *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  bool result; // al

  try
  {
    result = ImePrivateMode::IsExplicitPrivateModeEnabled(this, a2, a3, a4);
  }
  catch ( ... )
  {
    return 0;
  }
  return result;
}
