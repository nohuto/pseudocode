/*
 * XREFs of ?_GetLabelFromReg@CMountPoint@@IEAAHPEAGK@Z @ 0x18024F60C
 * Callers:
 *     ?GetLabel@CMtPtLocal@@UEAAJPEAGKPEAH@Z @ 0x18031E6C0 (-GetLabel@CMtPtLocal@@UEAAJPEAGKPEAH@Z.c)
 *     ?_GetGVILabelOrMixedCaseFromReg@CMtPtLocal@@EEAAHPEAGK@Z @ 0x180320850 (-_GetGVILabelOrMixedCaseFromReg@CMtPtLocal@@EEAAHPEAGK@Z.c)
 *     ?GetLabel@CMtPtRemote@@UEAAJPEAGKPEAH@Z @ 0x18046F3E0 (-GetLabel@CMtPtRemote@@UEAAJPEAGKPEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMountPoint::_GetLabelFromReg(CMountPoint *this, unsigned __int16 *a2, int a3)
{
  unsigned int v4; // ebx
  int v6; // [rsp+30h] [rbp-18h] BYREF

  v6 = 2 * a3;
  v4 = 0;
  *a2 = 0;
  if ( (*(unsigned int (__fastcall **)(CMountPoint *, _QWORD, const unsigned __int16 *, unsigned __int16 *, int *))(*(_QWORD *)this + 88LL))(
         this,
         0LL,
         L"_LabelFromReg",
         a2,
         &v6) )
  {
    return *a2 != 0;
  }
  return v4;
}
