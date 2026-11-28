/*
 * XREFs of ??1?$SP_HLOCAL@E@@QAE@XZ @ 0x699A4EF3
 * Callers:
 *     ?IsBackupReminderEnabled@CLowDiskSpaceUI@@AAEHXZ @ 0x6998B49C (-IsBackupReminderEnabled@CLowDiskSpaceUI@@AAEHXZ.c)
 * Callees:
 *     <none>
 */

HLOCAL __thiscall SP_HLOCAL<unsigned char>::~SP_HLOCAL<unsigned char>(HLOCAL *this)
{
  HLOCAL result; // eax

  if ( *this )
  {
    result = LocalFree(*this);
    *this = 0;
  }
  return result;
}
