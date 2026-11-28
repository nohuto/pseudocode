/*
 * XREFs of s_GetLibraryPinnedState @ 0x1804C8E20
 * Callers:
 *     ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180020B10 (-GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804C8230 (-Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall s_GetLibraryPinnedState(__int64 *a1, char *a2)
{
  __int64 v2; // rax
  int v4; // ebx
  char v5; // al
  _BYTE v7[8]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF

  v2 = *a1;
  v8 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, const GUID *, GUID *, __int64 *))(v2 + 24))(
         a1,
         0LL,
         &BHID_SFObject,
         &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
         &v8);
  if ( v4 >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v8 + 80LL))(v8, v7) < 0 || (v5 = 1, (v7[0] & 1) == 0) )
      v5 = 0;
    *a2 = v5;
  }
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  return (unsigned int)v4;
}
