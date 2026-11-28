/*
 * XREFs of ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180255480
 * Callers:
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x18000E6DC (-AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z.c)
 *     ??$ZeroStateDataIfSizeInconsistent@W4SKYDRIVE_NETWORK_STATES@@@details@wil@@YAXPEAW4SKYDRIVE_NETWORK_STATES@@KK@Z @ 0x18011DD04 (--$ZeroStateDataIfSizeInconsistent@W4SKYDRIVE_NETWORK_STATES@@@details@wil@@YAXPEAW4SKYDRIVE_NET.c)
 *     ??$ZeroStateDataIfSizeInconsistent@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@details@wil@@YAXPEAUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@KK@Z @ 0x18011DD50 (--$ZeroStateDataIfSizeInconsistent@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@details@wil@@.c)
 *     ??$InternalCallback@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@?$wnf_subscription_state@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@details@wil@@QEAAXPEBUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@K@Z @ 0x1802F30BC (--$InternalCallback@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@-$wnf_subscription_state@UPI.c)
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x18047A7A8 (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     ?ReportFailure_HrMsg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x180100D90 (-ReportFailure_HrMsg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 */

__int64 wil::details::in1diag3::Log_HrMsg(
        wil::details::in1diag3 *this,
        __int64 a2,
        unsigned int a3,
        const char *a4,
        int a5,
        const char *a6,
        ...)
{
  unsigned int v6; // ebx

  v6 = (unsigned int)a4;
  wil::details::ReportFailure_HrMsg((__int64)this, a2);
  return v6;
}
