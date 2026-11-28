/*
 * XREFs of ??1AutoNoImpersonateDuringScope@Common@@QEAA@XZ @ 0x1800907D8
 * Callers:
 *     ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x180008930 (-Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z.c)
 * Callees:
 *     CloseHandle @ 0x18002AE50 (CloseHandle.c)
 *     ?ChangeThreadToken@AutoNoImpersonateDuringScope@Common@@AEAAJPEAX@Z @ 0x180090B24 (-ChangeThreadToken@AutoNoImpersonateDuringScope@Common@@AEAAJPEAX@Z.c)
 */

void __fastcall Common::AutoNoImpersonateDuringScope::~AutoNoImpersonateDuringScope(
        Common::AutoNoImpersonateDuringScope *this)
{
  if ( *(_QWORD *)this )
  {
    Common::AutoNoImpersonateDuringScope::ChangeThreadToken(this, *(void **)this);
    if ( (unsigned __int64)(*(_QWORD *)this - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(*(HANDLE *)this);
    *(_QWORD *)this = 0LL;
  }
}
