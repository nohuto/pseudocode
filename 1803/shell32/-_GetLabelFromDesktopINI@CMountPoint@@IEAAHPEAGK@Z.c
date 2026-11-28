/*
 * XREFs of ?_GetLabelFromDesktopINI@CMountPoint@@IEAAHPEAGK@Z @ 0x180200A3C
 * Callers:
 *     ?GetLabel@CMtPtRemote@@UEAAJPEAGKPEAH@Z @ 0x1803FE050 (-GetLabel@CMtPtRemote@@UEAAJPEAGKPEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMountPoint::_GetLabelFromDesktopINI(CMountPoint *this, unsigned __int16 *a2, int a3)
{
  unsigned int v4; // ebx
  int v6; // [rsp+30h] [rbp-18h] BYREF

  v6 = 2 * a3;
  v4 = 0;
  *a2 = 0;
  if ( (*(unsigned int (__fastcall **)(CMountPoint *, _QWORD, const unsigned __int16 *, unsigned __int16 *, int *))(*(_QWORD *)this + 88LL))(
         this,
         0LL,
         L"_LabelFromDesktopINI",
         a2,
         &v6) )
  {
    return *a2 != 0;
  }
  return v4;
}
