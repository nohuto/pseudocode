/*
 * XREFs of ?ResumeNotificationsAndFireUpdateDir@CCachedFolderPath@@UEAAJH@Z @ 0x1803E0F50
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x18004EDE0 (SHChangeNotify.c)
 *     SHChangeNotifySuspendResume @ 0x1802599A0 (SHChangeNotifySuspendResume.c)
 */

__int64 __fastcall CCachedFolderPath::ResumeNotificationsAndFireUpdateDir(
        const struct _ITEMIDLIST_ABSOLUTE **this,
        int a2)
{
  if ( *((_BYTE *)this + 48) )
  {
    SHChangeNotifySuspendResume(0, this[5], 1);
    SHChangeNotify(4096, a2 != 0 ? 0x23000 : 0, this[5], 0LL);
    *((_BYTE *)this + 48) = 0;
  }
  return 0LL;
}
