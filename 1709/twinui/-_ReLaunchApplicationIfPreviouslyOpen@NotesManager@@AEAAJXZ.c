/*
 * XREFs of ?_ReLaunchApplicationIfPreviouslyOpen@NotesManager@@AEAAJXZ @ 0x180074A74
 * Callers:
 *     ?PerformDelayedInitialization@NotesManager@@EEAAJXZ @ 0x180074C50 (-PerformDelayedInitialization@NotesManager@@EEAAJXZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800749CC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StartActivity@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAAXXZ @ 0x1800A6944 (-StartActivity@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?Stop@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAAX_N@Z @ 0x1800A69FC (-Stop@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAAX_N@Z.c)
 *     ??1ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAA@XZ @ 0x1800A6B18 (--1ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A6B74 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??$LaunchApplication@_N@NotesManagerTelemetry@@SAX$$QEA_N@Z @ 0x180314A94 (--$LaunchApplication@_N@NotesManagerTelemetry@@SAX$$QEA_N@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3cfc16bba909c517cbff8c21b4572efa___ @ 0x1803150F0 (Windows--Internal--ComTaskPool--QueueTask__lambda_3cfc16bba909c517cbff8c21b4572efa___.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_ReLaunchApplicationIfPreviouslyOpen(NotesManager *this, __int64 a2, bool a3)
{
  HRESULT v4; // ebx
  bool v5; // di
  wchar_t *pszStringData; // rax
  wchar_t *v8; // rbx
  Windows::Internal::TaskApartment v9; // ecx
  bool isRelaunch; // [rsp+20h] [rbp-178h] BYREF
  unsigned int pdwData[2]; // [rsp+28h] [rbp-170h] BYREF
  __int64 v12; // [rsp+30h] [rbp-168h]
  NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen activity; // [rsp+40h] [rbp-158h] BYREF
  void *retaddr; // [rsp+198h] [rbp+0h]

  v12 = -2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "ReLaunchApplicationIfPreviouslyOpen",
    a3);
  activity.__vftable = (NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen_vtbl *)NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen::`vftable';
  NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen::StartActivity(&activity);
  v4 = 0;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace\\Notes",
         L"LaunchOnNextUserSession",
         pdwData) >= 0
    && pdwData[0] )
  {
    v5 = 0;
    pszStringData = this->m_applicationName._pszStringData;
    if ( pszStringData && *pszStringData )
    {
      v5 = 1;
      v8 = this->m_applicationName._pszStringData;
      isRelaunch = 1;
      NotesManagerTelemetry::LaunchApplication<bool>(&isRelaunch);
      *(_QWORD *)pdwData = v8;
      v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_3cfc16bba909c517cbff8c21b4572efa___(
             v9,
             (NotesManager::_ReLaunchApplicationIfPreviouslyOpen::__l12::<lambda_3cfc16bba909c517cbff8c21b4572efa> *)pdwData);
    }
  }
  else
  {
    v5 = 0;
  }
  NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen::Stop(&activity, v5);
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0xF8Fu, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v4);
  NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen::~ReLaunchApplicationIfPreviouslyOpen(&activity);
  return (unsigned int)v4;
}
