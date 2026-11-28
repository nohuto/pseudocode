/*
 * XREFs of ?Search@?$CDSA_Base@UPATHTOAPPID@CControlPanelFolder@@@@QEBAHPEBUPATHTOAPPID@CControlPanelFolder@@HP6AH00_J@Z1I@Z @ 0x1800CAA18
 * Callers:
 *     ?_GetTemporaryAppIdForApplet@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x1800CA134 (-_GetTemporaryAppIdForApplet@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 *     ?_GetAppletPathForTemporaryAppId@CControlPanelFolder@@AEAAJPEBGPEAGI@Z @ 0x18031C4AC (-_GetAppletPathForTemporaryAppId@CControlPanelFolder@@AEAAJPEBGPEAGI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDSA_Base<CControlPanelFolder::PATHTOAPPID>::Search(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int (__fastcall *a4)(_QWORD, PVOID, __int64),
        __int64 a5)
{
  struct _DSA *v5; // rcx
  int v7; // edi
  unsigned int v8; // ebx
  PVOID ItemPtr; // rax

  v5 = CControlPanelFolder::s_dsaTemporaryAppId;
  if ( CControlPanelFolder::s_dsaTemporaryAppId )
    v7 = *(_DWORD *)CControlPanelFolder::s_dsaTemporaryAppId;
  else
    v7 = 0;
  v8 = 0;
  if ( v7 <= 0 )
    return 0xFFFFFFFFLL;
  while ( 1 )
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(v5, v8);
    if ( !a4(0LL, ItemPtr, a5) )
      break;
    if ( (int)++v8 >= v7 )
      return 0xFFFFFFFFLL;
    v5 = CControlPanelFolder::s_dsaTemporaryAppId;
  }
  return v8;
}
