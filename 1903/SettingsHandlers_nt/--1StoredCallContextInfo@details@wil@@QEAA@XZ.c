/*
 * XREFs of ??1StoredCallContextInfo@details@wil@@QEAA@XZ @ 0x180119FBC
 * Callers:
 *     ??1?$ActivityData@VCoCreateInstanceAsSystemLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180087400 (--1-$ActivityData@VCoCreateInstanceAsSystemLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$A.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180087454 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall wil::details::StoredCallContextInfo::~StoredCallContextInfo(wil::details::StoredCallContextInfo *this)
{
  wil::details::StoredCallContextInfo::ClearMessage(this);
}
