/*
 * XREFs of ?BitLockerRequiresAdmin@CMtPtLocal@@UEAAHXZ @ 0x1802B99B0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800B0C74 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 */

__int64 __fastcall CMtPtLocal::BitLockerRequiresAdmin(CMtPtLocal *this)
{
  __int64 v1; // rax
  unsigned int v2; // ebx

  v1 = *((_QWORD *)this + 72);
  v2 = 0;
  if ( v1 && ((*(_DWORD *)(v1 + 80) & 0x400000) == 0 || (unsigned int)IsOS_OS_ANYSERVER()) )
    return 1;
  return v2;
}
