/*
 * XREFs of ?SetTrackedInputTypeForApplication@InputTracker@@EEAAXPEAUIApplicationView@@W4InputTrackerType@@@Z @ 0x1803BD2D0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z @ 0x180012230 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z.c)
 */

void __fastcall InputTracker::SetTrackedInputTypeForApplication(
        InputTracker *this,
        IImmersiveApplication *view,
        InputTrackerType type)
{
  Microsoft::WRL::ComPtr<IApplicationView>::operator=(&this->m_trackingView, view);
  this->m_trackingInputType = type;
}
