/*
 * XREFs of ?IsScreenLocked@NotesManager@@EEAAJPEAH@Z @ 0x1802E1E10
 * Callers:
 *     ?MoveIntoPenWorkspace@NotesManager@@EEAAJUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x1802E2130 (-MoveIntoPenWorkspace@NotesManager@@EEAAJUtagPOINT@@PEAPEAUHMONITOR__@@@Z.c)
 *     ?_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1803026FC (-_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802DD500 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1IsScreenLocked@NotesManagerTelemetry@@QEAA@XZ @ 0x1802DDE5C (--1IsScreenLocked@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@IsScreenLocked@NotesManagerTelemetry@@QEAAXXZ @ 0x1802E6024 (-StartActivity@IsScreenLocked@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@IsScreenLocked@NotesManagerTelemetry@@QEAAXH@Z @ 0x1802EA310 (-Stop@IsScreenLocked@NotesManagerTelemetry@@QEAAXH@Z.c)
 */

__int64 __fastcall NotesManager::IsScreenLocked(NotesManager *this, int *pValue, bool a3)
{
  BOOL v5; // edx
  NotesManagerTelemetry::IsScreenLocked activity; // [rsp+20h] [rbp-158h] BYREF

  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "IsScreenLocked",
    a3);
  activity.__vftable = (NotesManagerTelemetry::IsScreenLocked_vtbl *)NotesManagerTelemetry::IsScreenLocked::`vftable';
  NotesManagerTelemetry::IsScreenLocked::StartActivity(&activity);
  v5 = BYTE4(this->_rgPublish._celemCapacity) != 0;
  *pValue = v5;
  NotesManagerTelemetry::IsScreenLocked::Stop(&activity, v5);
  NotesManagerTelemetry::IsScreenLocked::~IsScreenLocked(&activity);
  return 0LL;
}
