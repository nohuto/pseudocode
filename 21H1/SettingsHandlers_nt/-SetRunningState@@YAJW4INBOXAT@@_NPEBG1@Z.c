/*
 * XREFs of ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x1801E05A8
 * Callers:
 *     ?SetValue@WindowsSpeechRecognitionEnabled@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x18005F240 (-SetValue@WindowsSpeechRecognitionEnabled@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?Invoke@CNarratorLaunchQuickStartLinkSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800777B0 (-Invoke@CNarratorLaunchQuickStartLinkSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CNarratorKeyboardRemapLinkSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800778C0 (-Invoke@CNarratorKeyboardRemapLinkSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CNarratorLaunchNarratorHomeLinkSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180077950 (-Invoke@CNarratorLaunchNarratorHomeLinkSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?DoSetValue@CInboxATRunningStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18007B980 (-DoSetValue@CInboxATRunningStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?DoSetValue@CInboxATPersistentRunStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18007BA60 (-DoSetValue@CInboxATPersistentRunStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001315C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetRunningState@@YAJW4INBOXAT@@PEAH@Z @ 0x1801E0870 (-GetRunningState@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ??_GAccommodation@@QEAAPEAXI@Z @ 0x1801E0EA4 (--_GAccommodation@@QEAAPEAXI@Z.c)
 *     ??$swprintf_s@$0BAE@@@YAHAEAY0BAE@GPEBGZZ @ 0x1801E156C (--$swprintf_s@$0BAE@@@YAHAEAY0BAE@GPEBGZZ.c)
 *     ??0ATManager@@QEAA@H@Z @ 0x1801E1ACC (--0ATManager@@QEAA@H@Z.c)
 *     ??1ATManager@@QEAA@XZ @ 0x1801E1B14 (--1ATManager@@QEAA@XZ.c)
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x1801E1DC0 (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1801E2D9C (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 *     ?CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z @ 0x1801E4780 (-CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z.c)
 *     ?IsInteractiveUser@CATUtils@@SAHXZ @ 0x1801E8664 (-IsInteractiveUser@CATUtils@@SAHXZ.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     wcscmp_0 @ 0x18023A172 (wcscmp_0.c)
 */

// Hidden C++ exception states: #wind=2
HRESULT __fastcall SetRunningState(unsigned int a1, unsigned __int8 a2, const WCHAR *a3, char a4)
{
  int v6; // esi
  int RunningState; // edi
  wchar_t *v9; // r8
  const unsigned __int16 *v10; // rdx
  struct Accommodation *v11; // rbx
  void *v12; // r8
  int ATProcess; // eax
  struct Accommodation *v14; // rax
  struct Accommodation *v15; // rdi
  StartList *v16; // rcx
  int v17; // r9d
  HRESULT result; // eax
  _QWORD v19[2]; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR pszPath[264]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 v21[256]; // [rsp+258h] [rbp+150h] BYREF
  WCHAR File[264]; // [rsp+458h] [rbp+350h] BYREF

  v19[1] = -2LL;
  v6 = a2;
  v21[0] = 0;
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
        v9 = (wchar_t *)L"colorfiltering";
        break;
      case 4u:
        v9 = L"cursorindicator";
        break;
      case 5u:
        v9 = L"speechreco";
        break;
      default:
        return -2147024809;
    }
  }
  else
  {
    v9 = (wchar_t *)L"narrator";
  }
  RunningState = StringCchCopyW((char *)v21, 256LL, (char *)v9);
  if ( RunningState < 0 )
    return RunningState;
  if ( !CATUtils::IsInteractiveUser() )
    return -2147467259;
  LODWORD(v19[0]) = 0;
  RunningState = GetRunningState(a1, v19);
  if ( RunningState >= 0 && (v6 != (LODWORD(v19[0]) != 0) || (_BYTE)v6 && a4) )
  {
    ATManager::ATManager((ATManager *)pszPath, 1);
    v11 = Accommodation::Open(v21);
    v19[0] = v11;
    if ( v11 )
    {
      if ( (_BYTE)v6 )
      {
        if ( a3 && !a1 )
        {
          if ( lstrcmpiW(a3, L"/launchquickstart") )
          {
            if ( !lstrcmpiW(a3, L"/launchnarratorhome") )
              *((_BYTE *)v11 + 86) = 1;
          }
          else
          {
            *((_BYTE *)v11 + 85) = 1;
          }
        }
        ATProcess = StartList::Start((StartList *)pszPath, v11, v12, 1, 0);
        goto LABEL_34;
      }
      v14 = Accommodation::Open(v21);
      v15 = v14;
      if ( !v14 )
      {
        RunningState = -2147024882;
LABEL_36:
        if ( v11 )
          Accommodation::`scalar deleting destructor'(v11, (unsigned int)v10);
        ATManager::~ATManager((ATManager *)pszPath);
        return RunningState;
      }
      if ( wcscmp_0(*((const wchar_t **)v14 + 5), L"SystemSetting") )
      {
        v10 = (const unsigned __int16 *)*((_QWORD *)v15 + 3);
        if ( v10 )
        {
          *((_BYTE *)v15 + 84) = 1;
          ATProcess = StartList::CreateATProcess(v16, v10, v15, v17);
LABEL_34:
          RunningState = ATProcess;
          goto LABEL_36;
        }
      }
    }
    RunningState = -2147467259;
    goto LABEL_36;
  }
  if ( a1 == 5 && !(_BYTE)v6 )
  {
    result = SHGetFolderPathW(0LL, 36, 0LL, 0, pszPath);
    if ( result < 0 )
      return result;
    swprintf_s<260>(File, L"%s\\Speech\\Common\\sapisvr.exe", pszPath);
    ShellExecuteW(0LL, 0LL, File, L"-Shutdown", 0LL, 5);
  }
  return RunningState;
}
