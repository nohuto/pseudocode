/*
 * XREFs of ?KeyShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@1PEA_N@Z @ 0x18034F364
 * Callers:
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@1PEA_N@Z @ 0x18034F214 (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@1P.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N@Z @ 0x180350D8C (-RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_.c)
 */

__int64 __fastcall NamespaceRestrictionHelper::KeyShouldAllowAccessToKnownFolder(
        NamespaceRestrictionHelper *this,
        const _GUID *kfid,
        HKEY__ **allowKey,
        HKEY__ **blockKey,
        bool *shouldAllow)
{
  bool *v5; // r14
  char v6; // bl
  HRESULT v10; // edi
  unsigned int v11; // edx
  bool onBlockList; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  v5 = shouldAllow;
  v6 = 0;
  LOBYTE(shouldAllow) = 0;
  onBlockList = 0;
  *v5 = 0;
  v10 = NamespaceRestrictionHelper::RestrictionAppliesToKnownFolder(this, kfid, allowKey, (bool *)&shouldAllow);
  if ( v10 < 0 )
  {
    v11 = 659;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      "internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
      v10);
    return (unsigned int)v10;
  }
  if ( *blockKey )
  {
    v10 = NamespaceRestrictionHelper::RestrictionAppliesToKnownFolder(this, kfid, blockKey, &onBlockList);
    if ( v10 < 0 )
    {
      v11 = 662;
      goto LABEL_3;
    }
  }
  if ( (_BYTE)shouldAllow )
  {
    if ( !onBlockList )
      v6 = 1;
  }
  *v5 = v6;
  return 0LL;
}
