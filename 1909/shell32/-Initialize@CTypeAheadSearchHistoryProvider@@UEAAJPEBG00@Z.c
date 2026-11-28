/*
 * XREFs of ?Initialize@CTypeAheadSearchHistoryProvider@@UEAAJPEBG00@Z @ 0x1804D9F10
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeAppId@@YAJPEBG00PEAPEAG11@Z @ 0x1804DEEE4 (-InitializeAppId@@YAJPEBG00PEAPEAG11@Z.c)
 */

__int64 __fastcall CTypeAheadSearchHistoryProvider::Initialize(
        LPVOID *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  unsigned __int16 **v4; // rsi

  v4 = (unsigned __int16 **)(this + 5);
  CoTaskMemFree(this[5]);
  CoTaskMemFree(this[4]);
  CoTaskMemFree(this[3]);
  return InitializeAppId(a2, a3, a4, (unsigned __int16 **)this + 3, (unsigned __int16 **)this + 4, v4);
}
