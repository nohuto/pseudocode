/*
 * XREFs of ?GetLastCommittedInputTypeForApplication@InputTracker@@EEAA?AW4InputTrackerType@@PEAUIApplicationView@@@Z @ 0x1803BD280
 * Callers:
 *     <none>
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18006F6B4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 */

__int64 __fastcall InputTracker::GetLastCommittedInputTypeForApplication(InputTracker *this, IApplicationView *view)
{
  if ( (unsigned int)SHIsSameObject(view, this->m_trackingView.ptr_) )
    return (unsigned int)this->m_lastCommitedInputType;
  else
    return 0LL;
}
