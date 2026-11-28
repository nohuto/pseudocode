/*
 * XREFs of ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x180077858
 * Callers:
 *     ?SetValue@WindowsSpeechRecognitionEnabled@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x18002C210 (-SetValue@WindowsSpeechRecognitionEnabled@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?DoSetValue@OnScreenKeyboardActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18002E960 (-DoSetValue@OnScreenKeyboardActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?Invoke@CNarratorLaunchQuickStartLinkSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180032AE0 (-Invoke@CNarratorLaunchQuickStartLinkSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?DoSetValue@CInboxATRunningStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800CBF70 (-DoSetValue@CInboxATRunningStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     _anonymous_namespace_::MakeExceptionForShuttingDownSpeechReco @ 0x1800777A8 (_anonymous_namespace_--MakeExceptionForShuttingDownSpeechReco.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180093A44 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??_GAccommodation@@QEAAPEAXI@Z @ 0x180222234 (--_GAccommodation@@QEAAPEAXI@Z.c)
 *     ?GetRunningState@@YAJW4INBOXAT@@PEAH@Z @ 0x180222A3C (-GetRunningState@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ??0ATManager@@QEAA@H@Z @ 0x180223930 (--0ATManager@@QEAA@H@Z.c)
 *     ??1ATManager@@QEAA@XZ @ 0x1802239C4 (--1ATManager@@QEAA@XZ.c)
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x180224224 (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 *     ?IsInteractiveUser@StartList@@SAHXZ @ 0x180225F0C (-IsInteractiveUser@StartList@@SAHXZ.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@HH@Z @ 0x180226F08 (-Start@StartList@@QEAAJPEAVAccommodation@@HH@Z.c)
 *     ?StartProcess@StartList@@QEAAJPEBG_N@Z @ 0x1802272D0 (-StartProcess@StartList@@QEAAJPEBG_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
HRESULT __fastcall SetRunningState(unsigned int a1, char a2, const WCHAR *a3, char a4)
{
  int RunningState; // edi
  const unsigned __int16 *v9; // r8
  unsigned int v10; // edx
  StartList *v11; // rcx
  struct Accommodation *v12; // rbx
  bool v13; // r8
  int v14; // r9d
  int started; // eax
  HRESULT result; // eax
  _QWORD v17[2]; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE v18[304]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 v19[256]; // [rsp+168h] [rbp+60h] BYREF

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
      case 4u:
        v9 = L"speechreco";
        break;
      default:
        return -2147024809;
    }
  }
  else
  {
    v9 = L"narrator";
  }
  RunningState = StringCchCopyW(v19, 0x100uLL, v9);
  if ( RunningState < 0 )
    return RunningState;
  if ( !StartList::IsInteractiveUser() )
    return -2147467259;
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
        if ( a3 && !a1 && !lstrcmpiW(a3, L"/launchquickstart") )
          *((_BYTE *)v12 + 81) = 1;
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
    return RunningState;
  }
  result = anonymous_namespace_::MakeExceptionForShuttingDownSpeechReco(a1, a2);
  if ( result >= 0 )
    return RunningState;
  return result;
}
