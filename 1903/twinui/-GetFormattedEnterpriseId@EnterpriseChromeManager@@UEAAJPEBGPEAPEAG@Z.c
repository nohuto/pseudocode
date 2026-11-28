/*
 * XREFs of ?GetFormattedEnterpriseId@EnterpriseChromeManager@@UEAAJPEBGPEAPEAG@Z @ 0x1801FC870
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetFormattedEnterpriseId@BadgeWindowUtils@@YAJPEBGPEAPEAG@Z @ 0x180201F10 (-GetFormattedEnterpriseId@BadgeWindowUtils@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall EnterpriseChromeManager::GetFormattedEnterpriseId(
        EnterpriseChromeManager *this,
        const wchar_t *enterpriseId,
        wchar_t **formattedEnterpriseId)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *formattedEnterpriseId = 0LL;
  v3 = BadgeWindowUtils::GetFormattedEnterpriseId(enterpriseId, formattedEnterpriseId);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0xDBu,
    "shell\\twinui\\enterprisechrome\\lib\\enterprisechromemanager.cpp",
    v3);
  return v4;
}
