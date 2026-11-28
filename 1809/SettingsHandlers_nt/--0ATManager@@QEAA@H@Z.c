/*
 * XREFs of ??0ATManager@@QEAA@H@Z @ 0x180223930
 * Callers:
 *     ?ColorFilteringSettingsChanged@@YAJXZ @ 0x1800775F4 (-ColorFilteringSettingsChanged@@YAJXZ.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x180077858 (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z @ 0x1802227D4 (-GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ?GetSlateATList@@YAJHPEAPEAGPEAH1@Z @ 0x180222B7C (-GetSlateATList@@YAJHPEAPEAGPEAH1@Z.c)
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x18022336C (-SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z.c)
 *     ?SetSlateDefaultAT@@YAJPEAG@Z @ 0x1802234BC (-SetSlateDefaultAT@@YAJPEAG@Z.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x180226F24 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     ??0StartList@@QEAA@H@Z @ 0x180224818 (--0StartList@@QEAA@H@Z.c)
 */

ATManager *__fastcall ATManager::ATManager(ATManager *this, int a2)
{
  __int64 v2; // rcx

  StartList::StartList(this, a2);
  *(_DWORD *)(v2 + 296) = 10;
  *(_QWORD *)(v2 + 256) = 0LL;
  *(_QWORD *)(v2 + 264) = 0LL;
  *(_QWORD *)(v2 + 272) = 0LL;
  *(_QWORD *)(v2 + 280) = 0LL;
  *(_QWORD *)(v2 + 288) = 0LL;
  return (ATManager *)v2;
}
