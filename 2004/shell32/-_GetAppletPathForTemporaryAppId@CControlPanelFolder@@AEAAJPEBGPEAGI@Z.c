/*
 * XREFs of ?_GetAppletPathForTemporaryAppId@CControlPanelFolder@@AEAAJPEBGPEAGI@Z @ 0x1803B8080
 * Callers:
 *     ?_GetPidlFromAppletId@CControlPanelFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803B8124 (-_GetPidlFromAppletId@CControlPanelFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     ?Search@?$CDSA_Base@UPATHTOAPPID@CControlPanelFolder@@@@QEBAHPEBUPATHTOAPPID@CControlPanelFolder@@HP6AH00_J@Z1I@Z @ 0x1800E5BC4 (-Search@-$CDSA_Base@UPATHTOAPPID@CControlPanelFolder@@@@QEBAHPEBUPATHTOAPPID@CControlPanelFolder.c)
 */

__int64 __fastcall CControlPanelFolder::_GetAppletPathForTemporaryAppId(
        CControlPanelFolder *this,
        const unsigned __int16 *a2,
        char *a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // eax
  char *ItemPtr; // rax

  v5 = -2147467259;
  AcquireSRWLockShared(&CControlPanelFolder::s_srwTemporaryAppIdLock);
  if ( CControlPanelFolder::s_dsaTemporaryAppId )
  {
    v9 = CDSA_Base<CControlPanelFolder::PATHTOAPPID>::Search(
           v7,
           v6,
           v8,
           (unsigned int (__fastcall *)(_QWORD, PVOID, __int64))CControlPanelFolder::s_DSAFindAppId,
           (__int64)a2);
    if ( v9 >= 0 )
    {
      ItemPtr = (char *)g_pfn_DSA_GetItemPtr(CControlPanelFolder::s_dsaTemporaryAppId, v9);
      if ( ItemPtr )
        v5 = StringCchCopyW(a3, 260LL, ItemPtr);
    }
  }
  ReleaseSRWLockShared(&CControlPanelFolder::s_srwTemporaryAppIdLock);
  return v5;
}
