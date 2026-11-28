/*
 * XREFs of ?Reset@InputTracker@@EEAAXXZ @ 0x1803BD2B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall InputTracker::Reset(InputTracker *this)
{
  this->m_lastCommitedInputType = None;
  this->m_trackingInputType = None;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_trackingView);
}
