/*
 * XREFs of ?Reset@InputTracker@@EEAAXXZ @ 0x1803884C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall InputTracker::Reset(InputTracker *this)
{
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 4) = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
}
