/*
 * XREFs of ??0ATManager@@QEAA@H@Z @ 0x1801E54FC
 * Callers:
 *     ?GetSlateATList@@YAJHPEAPEAGPEAH1@Z @ 0x1801E3594 (-GetSlateATList@@YAJHPEAPEAGPEAH1@Z.c)
 *     ?SetSlateDefaultAT@@YAJPEAG@Z @ 0x1801E39D8 (-SetSlateDefaultAT@@YAJPEAG@Z.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x1801E3FD8 (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x1801E43E0 (-SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z.c)
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z @ 0x1801E45E4 (-GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ?ColorFilteringSettingsChanged@@YAJXZ @ 0x1801E4818 (-ColorFilteringSettingsChanged@@YAJXZ.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1801E67CC (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     ??0StartList@@QEAA@H@Z @ 0x1801E6424 (--0StartList@@QEAA@H@Z.c)
 */

ATManager *__fastcall ATManager::ATManager(ATManager *this, int a2)
{
  __int64 v2; // rcx

  StartList::StartList(this, a2);
  *(_DWORD *)(v2 + 344) = 10;
  *(_QWORD *)(v2 + 304) = 0LL;
  *(_QWORD *)(v2 + 312) = 0LL;
  *(_QWORD *)(v2 + 320) = 0LL;
  *(_QWORD *)(v2 + 328) = 0LL;
  *(_QWORD *)(v2 + 336) = 0LL;
  return (ATManager *)v2;
}
