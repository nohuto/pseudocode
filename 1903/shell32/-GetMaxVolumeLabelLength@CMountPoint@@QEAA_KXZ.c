/*
 * XREFs of ?GetMaxVolumeLabelLength@CMountPoint@@QEAA_KXZ @ 0x18024F2B0
 * Callers:
 *     ?GetVolumeLabel@CFileSystemDriveProps@@UEAAJPEAGHPEAHPEAI@Z @ 0x1802833B0 (-GetVolumeLabel@CFileSystemDriveProps@@UEAAJPEAGHPEAHPEAI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?GetMaxVolumeLabelLength@@YA_KPEBG@Z @ 0x1801FBC20 (-GetMaxVolumeLabelLength@@YA_KPEBG@Z.c)
 */

unsigned __int64 __fastcall CMountPoint::GetMaxVolumeLabelLength(CMountPoint *this)
{
  __int64 v1; // rbx
  unsigned __int64 MaxVolumeLabelLength; // rax
  WCHAR pszStr2[32]; // [rsp+20h] [rbp-58h] BYREF

  v1 = 11LL;
  if ( (*(unsigned int (__fastcall **)(CMountPoint *, WCHAR *, __int64))(*(_QWORD *)this + 160LL))(this, pszStr2, 30LL) )
  {
    MaxVolumeLabelLength = GetMaxVolumeLabelLength(pszStr2);
    if ( !MaxVolumeLabelLength )
      return 11LL;
    return MaxVolumeLabelLength;
  }
  return v1;
}
