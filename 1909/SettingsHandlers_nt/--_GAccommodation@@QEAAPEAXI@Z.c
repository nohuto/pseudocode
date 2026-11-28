/*
 * XREFs of ??_GAccommodation@@QEAAPEAXI@Z @ 0x1801F5318
 * Callers:
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x18008A618 (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 *     ??1?$CAutoPtr@VAccommodation@@@ATL@@QEAA@XZ @ 0x1801F5224 (--1-$CAutoPtr@VAccommodation@@@ATL@@QEAA@XZ.c)
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z @ 0x1801F58B8 (-GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x1801F645C (-SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z.c)
 *     ??1ATManager@@QEAA@XZ @ 0x1801F6AB4 (--1ATManager@@QEAA@XZ.c)
 * Callees:
 *     ??1Accommodation@@QEAA@XZ @ 0x1801F6E20 (--1Accommodation@@QEAA@XZ.c)
 */

Accommodation *__fastcall Accommodation::`scalar deleting destructor'(Accommodation *this)
{
  Accommodation::~Accommodation(this);
  operator delete(this);
  return this;
}
