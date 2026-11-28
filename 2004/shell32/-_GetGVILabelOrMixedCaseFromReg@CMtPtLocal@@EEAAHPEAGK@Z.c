/*
 * XREFs of ?_GetGVILabelOrMixedCaseFromReg@CMtPtLocal@@EEAAHPEAGK@Z @ 0x180353120
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_GetLabelFromReg@CMountPoint@@IEAAHPEAGK@Z @ 0x180275AE0 (-_GetLabelFromReg@CMountPoint@@IEAAHPEAGK@Z.c)
 */

__int64 __fastcall CMtPtLocal::_GetGVILabelOrMixedCaseFromReg(CMtPtLocal *this, char *a2, unsigned int a3)
{
  unsigned int v6; // edi
  WCHAR String1[40]; // [rsp+20h] [rbp-88h] BYREF

  *(_WORD *)a2 = 0;
  v6 = (*(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 584LL))(this);
  if ( v6
    && (unsigned int)CMountPoint::_GetLabelFromReg(this, String1, 33)
    && String1[0]
    && !lstrcmpiW(String1, (LPCWSTR)a2) )
  {
    StringCchCopyW(a2, a3, (char *)String1);
  }
  return v6;
}
