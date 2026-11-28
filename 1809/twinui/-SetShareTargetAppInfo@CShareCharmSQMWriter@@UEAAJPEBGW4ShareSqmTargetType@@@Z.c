/*
 * XREFs of ?SetShareTargetAppInfo@CShareCharmSQMWriter@@UEAAJPEBGW4ShareSqmTargetType@@@Z @ 0x18038A310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShareCharmSQMWriter::SetShareTargetAppInfo(__int64 a1)
{
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           a1 + 64,
           (const unsigned __int16 *)&word_1804A8493[1],
           0xFFFFFFFFFFFFFFFFuLL);
}
