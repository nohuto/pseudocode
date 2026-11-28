/*
 * XREFs of ?IsBitLockerLocked@CMtPtLocal@@QEAAHXZ @ 0x1802BB4B4
 * Callers:
 *     ?HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z @ 0x1801B216C (-HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z.c)
 *     ?GetBitLockerState@CMtPtLocal@@UEAAHXZ @ 0x1802BA300 (-GetBitLockerState@CMtPtLocal@@UEAAHXZ.c)
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z @ 0x1802BA8A0 (-GetIcon@CMtPtLocal@@UEAAIPEAGK@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CMtPtLocal::IsBitLockerLocked(CMtPtLocal *this)
{
  __int64 v1; // rdx
  _BOOL8 result; // rax

  v1 = *((_QWORD *)this + 72);
  result = 0LL;
  if ( v1 )
    return (*(_DWORD *)(v1 + 80) & 0x800) != 0;
  return result;
}
