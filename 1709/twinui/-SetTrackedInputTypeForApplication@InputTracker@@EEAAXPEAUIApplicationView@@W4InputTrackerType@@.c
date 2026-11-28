/*
 * XREFs of ?SetTrackedInputTypeForApplication@InputTracker@@EEAAXPEAUIApplicationView@@W4InputTrackerType@@@Z @ 0x1803EEEE0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z @ 0x180009B2C (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z.c)
 */

void __fastcall InputTracker::SetTrackedInputTypeForApplication(
        InputTracker *this,
        IAppLayoutItem *view,
        InputTrackerType type)
{
  Microsoft::WRL::ComPtr<IApplicationView>::operator=(&this->m_trackingView, view);
  this->m_trackingInputType = type;
}
