/*
 * XREFs of ?GetMaxVolumeLabelLength@CMountPoint@@QEAA_KXZ @ 0x180248CD8
 * Callers:
 *     ?GetVolumeLabel@CFileSystemDriveProps@@UEAAJPEAGHPEAHPEAI@Z @ 0x18027C2A0 (-GetVolumeLabel@CFileSystemDriveProps@@UEAAJPEAGHPEAHPEAI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?GetMaxVolumeLabelLength@@YA_KPEBG@Z @ 0x1801F88F0 (-GetMaxVolumeLabelLength@@YA_KPEBG@Z.c)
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
