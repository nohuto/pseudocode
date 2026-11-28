/*
 * XREFs of NlsSetUserLocale @ 0x1800B89C8
 * Callers:
 *     NlsUpdateLocale @ 0x1800AEF60 (NlsUpdateLocale.c)
 * Callees:
 *     CheckGroupPolicyEnabled @ 0x180005360 (CheckGroupPolicyEnabled.c)
 *     GetNamedLocaleHashNode @ 0x18000C740 (GetNamedLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180017D00 (GetCurrentNlsCache.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     NlsGetEtwStringByteSize @ 0x1800AED58 (NlsGetEtwStringByteSize.c)
 *     SetCurrentUserRegValue @ 0x1800AF7B8 (SetCurrentUserRegValue.c)
 *     NlsWriteEtwEvent @ 0x1800B81C0 (NlsWriteEtwEvent.c)
 *     NlsClearAndSpinCache @ 0x1800B8910 (NlsClearAndSpinCache.c)
 */

__int64 __fastcall NlsSetUserLocale(const wchar_t *a1, __int64 *a2)
{
  __int64 NamedLocaleHashNode; // rax
  __int64 v5; // rdi
  __int64 result; // rax
  _WORD *v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  HANDLE *CurrentNlsCache; // rax
  const wchar_t *v12; // [rsp+20h] [rbp-38h] BYREF
  int EtwStringByteSize; // [rsp+28h] [rbp-30h]
  int v14; // [rsp+2Ch] [rbp-2Ch]

  if ( !a1 )
    return 123LL;
  if ( !*a1 )
    return 123LL;
  NamedLocaleHashNode = GetNamedLocaleHashNode(a1, 0);
  v5 = NamedLocaleHashNode;
  if ( !NamedLocaleHashNode || (*(_BYTE *)(NamedLocaleHashNode + 68) & 0x10) != 0 )
    return 123LL;
  if ( (*(_BYTE *)(NamedLocaleHashNode + 68) & 2) != 0 && CheckGroupPolicyEnabled((__int64)L"CustomLocalesNoSelect", 1) )
  {
    v12 = a1;
    EtwStringByteSize = NlsGetEtwStringByteSize((__int64)a1);
    v14 = 0;
    NlsWriteEtwEvent(0LL, &NLS_ETW_EVENT_POLICY_NO_CUSTOM_LOCALES, 1u, (_EVENT_DATA_DESCRIPTOR *)&v12);
    return 1260LL;
  }
  else
  {
    v7 = *(_WORD **)(v5 + 24);
    v8 = -1LL;
    do
      ++v8;
    while ( v7[v8] );
    SetCurrentUserRegValue(L"LocaleName", v7, v8 + 1);
    CurrentNlsCache = GetCurrentNlsCache(v10, v9);
    NlsClearAndSpinCache((__int64)CurrentNlsCache);
    result = 0LL;
    *a2 = v5;
  }
  return result;
}
