/*
 * XREFs of ?SetRunningState@@YAJW4INBOXAT@@H@Z @ 0x180220A80
 * Callers:
 *     ?DoSetValue@OnScreenKeyboardActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18002B940 (-DoSetValue@OnScreenKeyboardActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?DoSetValue@CInboxATRunningStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800C1890 (-DoSetValue@CInboxATRunningStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008E770 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??_GAccommodation@@QEAAPEAXI@Z @ 0x18021F78C (--_GAccommodation@@QEAAPEAXI@Z.c)
 *     ?GetRunningState@@YAJW4INBOXAT@@PEAH@Z @ 0x18021FF04 (-GetRunningState@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ??0ATManager@@QEAA@H@Z @ 0x18022102C (--0ATManager@@QEAA@H@Z.c)
 *     ??1ATManager@@QEAA@XZ @ 0x1802210B4 (--1ATManager@@QEAA@XZ.c)
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x1802217E4 (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 *     ?IsInteractiveUser@StartList@@SAHXZ @ 0x18022338C (-IsInteractiveUser@StartList@@SAHXZ.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x180224354 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 *     ?StartProcess@StartList@@QEAAJPEBG_N@Z @ 0x1802246F4 (-StartProcess@StartList@@QEAAJPEBG_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SetRunningState(int a1, int a2)
{
  int RunningState; // edi
  wchar_t *v5; // r8
  struct Accommodation *v6; // rax
  StartList *v7; // rcx
  void *v8; // r8
  Accommodation *v9; // rbx
  int started; // eax
  _QWORD v12[2]; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v13[304]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 v14[256]; // [rsp+178h] [rbp+70h] BYREF

  v12[1] = -2LL;
  v14[0] = 0;
  if ( a1 )
  {
    switch ( a1 )
    {
      case 1:
        v5 = L"magnifierpane";
        break;
      case 2:
        v5 = L"osk";
        break;
      case 3:
        v5 = (wchar_t *)L"colorfiltering";
        break;
      default:
        return (unsigned int)-2147024809;
    }
  }
  else
  {
    v5 = (wchar_t *)L"narrator";
  }
  RunningState = StringCchCopyW(v14, 0x100uLL, (size_t *)v5);
  if ( RunningState >= 0 )
  {
    if ( StartList::IsInteractiveUser() )
    {
      RunningState = GetRunningState(a1, (int *)v12);
      if ( RunningState >= 0 && (a2 != 0) != (LODWORD(v12[0]) != 0) )
      {
        ATManager::ATManager((ATManager *)v13, 1);
        v6 = Accommodation::Open(v14);
        v9 = v6;
        v12[0] = v6;
        if ( v6 )
        {
          if ( a2 )
            started = StartList::Start((StartList *)v13, v6, v8, 1, 0);
          else
            started = StartList::StartProcess(v7, v14, (bool)v8);
          RunningState = started;
        }
        else
        {
          RunningState = -2147467259;
        }
        if ( v9 )
          Accommodation::`scalar deleting destructor'(v9);
        ATManager::~ATManager((ATManager *)v13);
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)RunningState;
}
