/*
 * XREFs of ??_GAccommodation@@QEAAPEAXI@Z @ 0x1801F4408
 * Callers:
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x180089E40 (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 *     ??1?$CAutoPtr@VAccommodation@@@ATL@@QEAA@XZ @ 0x1801F4314 (--1-$CAutoPtr@VAccommodation@@@ATL@@QEAA@XZ.c)
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z @ 0x1801F49A8 (-GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x1801F5530 (-SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z.c)
 *     ??1ATManager@@QEAA@XZ @ 0x1801F5B88 (--1ATManager@@QEAA@XZ.c)
 * Callees:
 *     ??1Accommodation@@QEAA@XZ @ 0x1801F5EF4 (--1Accommodation@@QEAA@XZ.c)
 */

Accommodation *__fastcall Accommodation::`scalar deleting destructor'(Accommodation *this)
{
  Accommodation::~Accommodation(this);
  operator delete(this);
  return this;
}
