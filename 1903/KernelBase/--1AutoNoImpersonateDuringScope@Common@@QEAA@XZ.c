/*
 * XREFs of ??1AutoNoImpersonateDuringScope@Common@@QEAA@XZ @ 0x18008E39C
 * Callers:
 *     ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x18008259C (-Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z.c)
 * Callees:
 *     CloseHandle @ 0x18002DCC0 (CloseHandle.c)
 *     ?ChangeThreadToken@AutoNoImpersonateDuringScope@Common@@AEAAJPEAX@Z @ 0x18008E6E8 (-ChangeThreadToken@AutoNoImpersonateDuringScope@Common@@AEAAJPEAX@Z.c)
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
