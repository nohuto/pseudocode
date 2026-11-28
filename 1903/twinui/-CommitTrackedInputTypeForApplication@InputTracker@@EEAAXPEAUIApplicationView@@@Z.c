/*
 * XREFs of ?CommitTrackedInputTypeForApplication@InputTracker@@EEAAXPEAUIApplicationView@@@Z @ 0x1803BD240
 * Callers:
 *     <none>
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18006F6B4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 */

void __fastcall InputTracker::CommitTrackedInputTypeForApplication(InputTracker *this, IApplicationView *view)
{
  InputTrackerType m_trackingInputType; // eax

  if ( (unsigned int)SHIsSameObject(view, this->m_trackingView.ptr_) )
  {
    m_trackingInputType = this->m_trackingInputType;
    this->m_trackingInputType = None;
    this->m_lastCommitedInputType = m_trackingInputType;
  }
}
