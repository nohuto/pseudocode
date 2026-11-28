/*
 * XREFs of ?IShellItem_IsAdminShare@@YA_NPEAUIShellItem@@@Z @ 0x180252D40
 * Callers:
 *     ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N@Z @ 0x18025418C (-RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKE.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BFAF0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_eb5a5e79d78d0438caa4f3c1282ad69a_::operator() @ 0x18025189C (_lambda_eb5a5e79d78d0438caa4f3c1282ad69a_--operator().c)
 */

char __fastcall IShellItem_IsAdminShare(struct IShellItem *a1)
{
  int v1; // eax
  _QWORD v3[2]; // [rsp+20h] [rbp-28h] BYREF
  char v4; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct IShellItem *v6; // [rsp+50h] [rbp+8h] BYREF

  v6 = a1;
  v4 = 0;
  v3[0] = &v6;
  v3[1] = &v4;
  v1 = lambda_eb5a5e79d78d0438caa4f3c1282ad69a_::operator()((__int64)v3);
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      399LL,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\itemutil.h",
      (const char *)(unsigned int)v1);
  return v4;
}
