/*
 * XREFs of ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x180089E40
 * Callers:
 *     ?DoSetValue@OnScreenKeyboardActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18003CC90 (-DoSetValue@OnScreenKeyboardActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?Invoke@CNarratorKeyboardRemapLinkSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180042630 (-Invoke@CNarratorKeyboardRemapLinkSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CNarratorLaunchNarratorHomeLinkSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800426C0 (-Invoke@CNarratorLaunchNarratorHomeLinkSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CNarratorLaunchQuickStartLinkSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180042710 (-Invoke@CNarratorLaunchQuickStartLinkSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?DoSetValue@CInboxATRunningStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800E8880 (-DoSetValue@CInboxATRunningStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ?IsInteractiveUser@CATUtils@@SAHXZ @ 0x18008C1A0 (-IsInteractiveUser@CATUtils@@SAHXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AD774 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??_GAccommodation@@QEAAPEAXI@Z @ 0x1801F4408 (--_GAccommodation@@QEAAPEAXI@Z.c)
 *     ?GetRunningState@@YAJW4INBOXAT@@PEAH@Z @ 0x1801F4C04 (-GetRunningState@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ??0ATManager@@QEAA@H@Z @ 0x1801F5AF4 (--0ATManager@@QEAA@H@Z.c)
 *     ??1ATManager@@QEAA@XZ @ 0x1801F5B88 (--1ATManager@@QEAA@XZ.c)
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x1801F642C (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@HH@Z @ 0x1801F8A58 (-Start@StartList@@QEAAJPEAVAccommodation@@HH@Z.c)
 *     ?StartProcess@StartList@@QEAAJPEBG_N@Z @ 0x1801F8E24 (-StartProcess@StartList@@QEAAJPEBG_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SetRunningState(unsigned int a1, char a2, const WCHAR *a3, char a4)
{
  int RunningState; // edi
  const unsigned __int16 *v9; // r8
  unsigned int v10; // edx
  StartList *v11; // rcx
  struct Accommodation *v12; // rbx
  bool v13; // r8
  int v14; // r9d
  int started; // eax
  _QWORD v17[2]; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE v18[352]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 v19[256]; // [rsp+198h] [rbp+90h] BYREF

  v17[1] = -2LL;
  v19[0] = 0;
  if ( a1 )
  {
    switch ( a1 )
    {
      case 1u:
        v9 = L"magnifierpane";
        break;
      case 2u:
        v9 = L"osk";
        break;
      case 3u:
        v9 = L"colorfiltering";
        break;
      default:
        return (unsigned int)-2147024809;
    }
  }
  else
  {
    v9 = L"narrator";
  }
  RunningState = StringCchCopyW(v19, 0x100uLL, v9);
  if ( RunningState >= 0 )
  {
    if ( CATUtils::IsInteractiveUser() )
    {
      LODWORD(v17[0]) = 0;
      RunningState = GetRunningState(a1, v17);
      if ( RunningState >= 0 && (a2 != (LODWORD(v17[0]) != 0) || a2 && a4) )
      {
        ATManager::ATManager((ATManager *)v18, 1);
        v12 = Accommodation::Open(v19);
        v17[0] = v12;
        if ( v12 )
        {
          if ( a2 )
          {
            if ( a3 && !a1 )
            {
              if ( lstrcmpiW(a3, L"/launchquickstart") )
              {
                if ( !lstrcmpiW(a3, L"/launchnarratorhome") )
                  *((_BYTE *)v12 + 86) = 1;
              }
              else
              {
                *((_BYTE *)v12 + 85) = 1;
              }
            }
            started = StartList::Start((StartList *)v18, v12, 1, v14);
          }
          else
          {
            started = StartList::StartProcess(v11, v19, v13);
          }
          RunningState = started;
        }
        else
        {
          RunningState = -2147467259;
        }
        if ( v12 )
          Accommodation::`scalar deleting destructor'(v12, v10);
        ATManager::~ATManager((ATManager *)v18);
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)RunningState;
}
