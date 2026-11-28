/*
 * XREFs of ?KeyShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@1PEA_N@Z @ 0x18031F098
 * Callers:
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@1PEA_N@Z @ 0x18031EF48 (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@1P.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N@Z @ 0x180320BDC (-RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_.c)
 */

__int64 __fastcall NamespaceRestrictionHelper::KeyShouldAllowAccessToKnownFolder(
        NamespaceRestrictionHelper *this,
        const struct _GUID *a2,
        HKEY *a3,
        HKEY *a4,
        bool *a5)
{
  bool *v5; // r14
  char v6; // bl
  int v10; // edi
  __int64 v11; // rdx
  bool v13; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v5 = a5;
  v6 = 0;
  LOBYTE(a5) = 0;
  v13 = 0;
  *v5 = 0;
  v10 = NamespaceRestrictionHelper::RestrictionAppliesToKnownFolder(this, a2, a3, (bool *)&a5);
  if ( v10 < 0 )
  {
    v11 = 659LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)v10);
    return (unsigned int)v10;
  }
  if ( *a4 )
  {
    v10 = NamespaceRestrictionHelper::RestrictionAppliesToKnownFolder(this, a2, a4, &v13);
    if ( v10 < 0 )
    {
      v11 = 662LL;
      goto LABEL_3;
    }
  }
  if ( (_BYTE)a5 )
  {
    if ( !v13 )
      v6 = 1;
  }
  *v5 = v6;
  return 0LL;
}
