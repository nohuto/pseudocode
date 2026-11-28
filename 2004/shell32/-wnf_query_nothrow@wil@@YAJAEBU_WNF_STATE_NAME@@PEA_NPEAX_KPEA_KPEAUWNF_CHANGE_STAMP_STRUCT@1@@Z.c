/*
 * XREFs of ?wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAX_KPEA_KPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z @ 0x1802A44D4
 * Callers:
 *     ?PublishDeviceIDWnf@@YAJPEBG0@Z @ 0x18029EFC0 (-PublishDeviceIDWnf@@YAJPEBG0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180212DCC (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::wnf_query_nothrow(wil *this, const struct _WNF_STATE_NAME *a2, bool *a3, void *a4, _QWORD *a5)
{
  NTSTATUS v6; // eax
  ULONG v8; // [rsp+30h] [rbp-18h] BYREF
  ULONG v9; // [rsp+34h] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  LOBYTE(a2->Data[0]) = 0;
  *a5 = 0LL;
  v8 = 1024;
  v6 = NtQueryWnfStateData(&WNF_SHEL_LATEST_CONNECTED_AUTOPLAY_DEVICE, 0LL, 0LL, &v9, a3, &v8);
  if ( v6 < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x2D7,
             (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
             (const char *)(unsigned int)v6);
  LOBYTE(a2->Data[0]) = v9 != 0;
  *a5 = v8;
  return 0LL;
}
