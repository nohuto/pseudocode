/*
 * XREFs of ??$_tlgWriteActivityAutoStop@$0IAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x14006E938
 * Callers:
 *     ??1?$ActivityData@VWinlogonProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x14003C084 (--1-$ActivityData@VWinlogonProvider@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VWi.c)
 * Callees:
 *     __security_check_cookie @ 0x140038B20 (__security_check_cookie.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x14005E9D8 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 */

int __fastcall _tlgWriteActivityAutoStop<140737488355328,5>(__int64 a1, const GUID *a2)
{
  __int64 v2; // rax
  _BYTE v4[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( *(_DWORD *)a1 > 5u && (*(_QWORD *)(a1 + 16) & 0x800000000000LL) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 24) & 0x800000000000LL;
    if ( v2 == *(_QWORD *)(a1 + 24) )
      LODWORD(v2) = tlgWriteTransfer_EtwEventWriteTransfer(
                      a1,
                      (unsigned __int8 *)dword_1400A95FA,
                      a2,
                      0LL,
                      2u,
                      (PEVENT_DATA_DESCRIPTOR)v4);
  }
  return v2;
}
