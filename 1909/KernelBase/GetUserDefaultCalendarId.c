/*
 * XREFs of GetUserDefaultCalendarId @ 0x180042058
 * Callers:
 *     GetLocaleInfoHelper @ 0x18003F1E0 (GetLocaleInfoHelper.c)
 * Callees:
 *     NlsCheckStaleCache @ 0x1800418CC (NlsCheckStaleCache.c)
 *     GetNlsTebCache @ 0x18004220C (GetNlsTebCache.c)
 *     UpdateNlsInfoCache @ 0x1800447F8 (UpdateNlsInfoCache.c)
 *     NlsInitIsInteractiveUserProcess @ 0x1800720E4 (NlsInitIsInteractiveUserProcess.c)
 */

__int64 __fastcall GetUserDefaultCalendarId(_QWORD *a1)
{
  _QWORD *v1; // rsi
  HANDLE *NlsTebCache; // rbx
  ULONG IsImpersonating; // r8d
  unsigned int v4; // edi
  int IsInteractiveUserProcess; // eax
  unsigned __int16 v6; // cx
  __int16 v7; // ax
  ULONG v9; // r8d
  __int64 v10; // rax
  __int64 v11; // rcx

  v1 = a1;
  NlsTebCache = 0LL;
  IsImpersonating = NtCurrentTeb()->IsImpersonating;
  v4 = 1;
  if ( IsImpersonating )
  {
    v9 = IsImpersonating - 1;
    if ( v9 )
    {
      if ( v9 == 1 )
        NlsTebCache = (HANDLE *)GetNlsTebCache(0LL);
    }
    else
    {
      NlsTebCache = (HANDLE *)GetNlsTebCache(1LL);
      NtCurrentTeb()->IsImpersonating = 2;
    }
  }
  else
  {
    IsInteractiveUserProcess = gInteractiveLogonUserProcess;
    if ( gInteractiveLogonUserProcess == -1 )
      IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess(a1);
    if ( IsInteractiveUserProcess )
    {
      if ( dword_18026D1D4 != *(_DWORD *)(gpServerNlsUserInfo + 1820) )
        word_18026D1DA = 1;
      NlsTebCache = &gNlsProcessLocalCache;
      if ( word_18026D1DA )
        UpdateNlsInfoCache(&gNlsProcessLocalCache, 1LL);
    }
    else
    {
      NlsCheckStaleCache();
      NlsTebCache = &gNlsProcessLocalCache;
    }
  }
  v6 = *((_WORD *)NlsTebCache + 713);
  if ( (unsigned __int16)(v6 - 1) > 0x17u )
    v7 = -1;
  else
    v7 = *((_WORD *)NlsTebCache + 713);
  if ( v7 != -1 && (unsigned __int16)(v6 - 13) > 8u && v6 != 24 )
    return v6;
  if ( !v1 )
    v1 = NlsTebCache[2];
  v10 = v1[5];
  v11 = (unsigned int)(*(_DWORD *)(v1[4] + 124LL) + 1);
  if ( *(_WORD *)(v10 + 2 * v11) )
    return *(unsigned __int16 *)(v10 + 2 * v11);
  return v4;
}
