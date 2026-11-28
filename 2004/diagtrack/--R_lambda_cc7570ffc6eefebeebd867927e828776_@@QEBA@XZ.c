/*
 * XREFs of ??R_lambda_cc7570ffc6eefebeebd867927e828776_@@QEBA@XZ @ 0x180267C10
 * Callers:
 *     ?SetLockingModeExclusive@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x180268368 (-SetLockingModeExclusive@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z @ 0x180002FE4 (--$Write@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 */

__int64 __fastcall _lambda_cc7570ffc6eefebeebd867927e828776_::operator()(__int64 **a1)
{
  __int64 *v1; // r9
  __int64 v3; // r8
  __int64 v4; // r8
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v1 = *a1;
  v3 = **a1;
  if ( v3 )
  {
    if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 32LL) )
    {
      v6 = v4;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        (int)&CallbackContext,
        (int)&unk_180332394,
        v4,
        (__int64)v1,
        (const wchar_t **)&v6);
      v1 = *a1;
    }
    v3 = *v1;
  }
  return sqlite3_free(v3);
}
