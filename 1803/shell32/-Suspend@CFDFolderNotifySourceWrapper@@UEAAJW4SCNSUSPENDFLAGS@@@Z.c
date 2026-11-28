/*
 * XREFs of ?Suspend@CFDFolderNotifySourceWrapper@@UEAAJW4SCNSUSPENDFLAGS@@@Z @ 0x1802F9E70
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CFDFolderNotifySource@@QEAAJXZ @ 0x1802F7B88 (-Initialize@CFDFolderNotifySource@@QEAAJXZ.c)
 */

__int64 __fastcall CFDFolderNotifySourceWrapper::Suspend(__int64 a1, int a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( (a2 & 1) != 0 && (a2 & 4) == 0 )
    return CFDFolderNotifySource::Suspend(*(CFDFolderNotifySource **)(a1 + 32));
  if ( !a2 )
    return CFDFolderNotifySource::Initialize(*(CFDFolderNotifySource **)(a1 + 32));
  return result;
}
