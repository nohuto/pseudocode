/*
 * XREFs of ??1CFDFolderNotifySource@@AAE@XZ @ 0x69B88F5E
 * Callers:
 *     ?Release@CFDFolderNotifySource@@QAEKXZ @ 0x69B8CC34 (-Release@CFDFolderNotifySource@@QAEKXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CFDFolderNotifySource::~CFDFolderNotifySource(HANDLE *this)
{
  HANDLE v2; // eax

  if ( this[1] )
  {
    UnregisterWaitEx(this[1], (HANDLE)0xFFFFFFFF);
    this[1] = 0;
  }
  v2 = this[2];
  if ( v2 && v2 != (HANDLE)-1 )
  {
    CloseHandle(this[2]);
    this[2] = 0;
  }
  LocalFree(this[3]);
  if ( this[4] )
    SHQueueUserWorkItem(CFDFolderNotifySource::s_CleanUpThreadProc, this[4], 0, 0, 0, 0, 0);
}
