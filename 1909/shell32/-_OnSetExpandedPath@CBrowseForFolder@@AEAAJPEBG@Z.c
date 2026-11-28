/*
 * XREFs of ?_OnSetExpandedPath@CBrowseForFolder@@AEAAJPEBG@Z @ 0x180261F60
 * Callers:
 *     ?_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180260874 (-_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x18008F050 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBrowseForFolder::_OnSetExpandedPath(CBrowseForFolder *this, const unsigned __int16 *a2)
{
  HRESULT v3; // ebx
  void *ppv; // [rsp+30h] [rbp-18h] BYREF

  v3 = -2147418113;
  if ( *((_QWORD *)this + 4) )
  {
    v3 = SHCreateItemFromParsingName(a2, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64, __int64))(**((_QWORD **)this + 4) + 88LL))(
             *((_QWORD *)this + 4),
             ppv,
             3LL,
             3LL);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v3;
}
