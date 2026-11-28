/*
 * XREFs of ?AppendID@CAutoPlayHandlerChooser@@MEAAJPEBGK@Z @ 0x18016E1B0
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x180174530 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 *     ?_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z @ 0x180176DBC (-_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z.c)
 *     ?_OnNewContentType@CAutoplayDialog@@AEAA_JK@Z @ 0x180177858 (-_OnNewContentType@CAutoplayDialog@@AEAA_JK@Z.c)
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z @ 0x180177994 (-_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800534AC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18016FCBC (-Release@CValuePtr@@QEAAXXZ.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::AppendID(
        CAutoPlayHandlerChooser *this,
        const wchar_t *pszAutomationID,
        unsigned int dwContentType)
{
  DirectUI::Value *pv; // rsi
  unsigned int v6; // edx
  int v7; // edi
  wchar_t **p_pszAutomationID; // r15
  unsigned __int64 v9; // rbx
  wchar_t *v10; // rcx
  unsigned __int64 v11; // r9
  unsigned int v12; // edx
  __int64 v13; // rax
  unsigned __int64 v14; // rbx
  int v15; // eax
  __int64 v16; // rax
  __int64 v17; // rcx
  unsigned __int64 v18; // r12
  __int64 v19; // rax
  unsigned int v20; // edx
  void *v21; // rcx
  unsigned __int16 v22; // ax
  struct DirectUI::Element *Descendent; // rax
  _DWORD *Children; // rax
  int v25; // ecx
  DirectUI::Element **v26; // rax
  unsigned __int64 dwFlags; // [rsp+20h] [rbp-40h]
  unsigned __int64 dwFlagsa; // [rsp+20h] [rbp-40h]
  CValuePtr spvValue; // [rsp+30h] [rbp-30h] BYREF
  wchar_t szContentType[12]; // [rsp+38h] [rbp-28h] BYREF

  spvValue._pv = 0LL;
  pv = 0LL;
  if ( _ultow_s(dwContentType, szContentType, 0xBuLL, 10) )
  {
    v7 = -2147467259;
    goto LABEL_41;
  }
  p_pszAutomationID = &this->_pszAutomationID;
  v9 = -1LL;
  v10 = this->_pszAutomationID;
  if ( v10 )
  {
    v16 = -1LL;
    do
      ++v16;
    while ( v10[v16] );
    v17 = -1LL;
    do
      ++v17;
    while ( szContentType[v17] );
    v18 = v16 + v17 + 2;
    if ( pszAutomationID )
    {
      v19 = -1LL;
      do
        ++v19;
      while ( pszAutomationID[v19] );
      v18 += v19 + 1;
    }
    v7 = _AllocStringWorker<CTCoAllocPolicy>(
           (void *)v17,
           (unsigned int)szContentType,
           pszStatus,
           v18,
           dwFlags,
           (wchar_t **)&spvValue);
    if ( v7 >= 0 )
    {
      pv = spvValue._pv;
      if ( pszAutomationID )
      {
        v7 = StringCchPrintfW((wchar_t *)spvValue._pv, v18, (wchar_t *)L"%s;%s", *p_pszAutomationID);
        if ( v7 < 0 )
          goto LABEL_41;
        CoTaskMemFree(*p_pszAutomationID);
        do
          ++v9;
        while ( *((_WORD *)pv + v9) );
        v7 = _AllocStringWorker<CTCoAllocPolicy>(
               v21,
               v20,
               (const wchar_t *)pv,
               v9,
               (unsigned __int64)pszAutomationID,
               &this->_pszAutomationID);
      }
      if ( v7 < 0 )
        goto LABEL_41;
      v15 = StringCchPrintfW((wchar_t *)pv, v18, (wchar_t *)L"%s;%s", *p_pszAutomationID, szContentType);
      goto LABEL_31;
    }
    goto LABEL_40;
  }
  if ( pszAutomationID )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( pszAutomationID[v11] );
    v7 = _AllocStringWorker<CTCoAllocPolicy>(0LL, v6, pszAutomationID, v11, dwFlags, &this->_pszAutomationID);
    if ( v7 < 0 )
      goto LABEL_41;
    v13 = -1LL;
    do
      ++v13;
    while ( (*p_pszAutomationID)[v13] );
    do
      ++v9;
    while ( szContentType[v9] );
    v14 = v13 + v9;
    v7 = _AllocStringWorker<CTCoAllocPolicy>(szContentType, v12, pszStatus, v14 + 2, dwFlagsa, (wchar_t **)&spvValue);
    if ( v7 >= 0 )
    {
      pv = spvValue._pv;
      v15 = StringCchPrintfW((wchar_t *)spvValue._pv, v14 + 2, (wchar_t *)L"%s;%s", *p_pszAutomationID, szContentType);
      goto LABEL_31;
    }
LABEL_40:
    pv = spvValue._pv;
    goto LABEL_41;
  }
  do
    ++v9;
  while ( szContentType[v9] );
  v15 = _AllocStringWorker<CTCoAllocPolicy>(0LL, v6, szContentType, v9, dwFlags, (wchar_t **)&spvValue);
  pv = spvValue._pv;
LABEL_31:
  v7 = v15;
  if ( v15 >= 0 )
  {
    v22 = StrToID(L"eList");
    Descendent = DirectUI::Element::FindDescendent(this->_peRoot, v22);
    if ( Descendent )
    {
      spvValue._pv = 0LL;
      Children = (_DWORD *)DirectUI::Element::GetChildren(Descendent, &spvValue);
      if ( Children )
      {
        v25 = *Children;
        if ( (*Children & 0xFFFFFFF) != 0 )
        {
          v26 = (DirectUI::Element **)(Children + 2);
          if ( (v25 & 0x10000000) != 0 )
            v26 = (DirectUI::Element **)*v26;
          if ( *v26 )
            v7 = DirectUI::Element::SetID(*v26, (const unsigned __int16 *)pv);
        }
      }
      CValuePtr::Release(&spvValue);
    }
  }
LABEL_41:
  CoTaskMemFree(pv);
  return (unsigned int)v7;
}
