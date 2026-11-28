/*
 * XREFs of ?SetShareSourceAppInfo@CShareCharmSQMWriter@@UEAAJPEBG@Z @ 0x18038A2F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShareCharmSQMWriter::SetShareSourceAppInfo(CShareCharmSQMWriter *this, const unsigned __int16 *a2)
{
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)this + 16,
           (const unsigned __int16 *)&word_1804A8493[1],
           0xFFFFFFFFFFFFFFFFuLL);
}
