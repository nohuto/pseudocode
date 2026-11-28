/*
 * XREFs of ??1StoredCallContextInfo@details@wil@@QEAA@XZ @ 0x1800FE740
 * Callers:
 *     ??1?$ActivityData@VCoCreateInstanceAsSystemLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800754E0 (--1-$ActivityData@VCoCreateInstanceAsSystemLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$A.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180075534 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall wil::details::StoredCallContextInfo::~StoredCallContextInfo(wil::details::StoredCallContextInfo *this)
{
  wil::details::StoredCallContextInfo::ClearMessage(this);
}
