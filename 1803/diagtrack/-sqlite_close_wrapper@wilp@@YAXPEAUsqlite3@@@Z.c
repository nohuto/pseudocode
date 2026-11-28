/*
 * XREFs of ?sqlite_close_wrapper@wilp@@YAXPEAUsqlite3@@@Z @ 0x180040054
 * Callers:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18003D1AC (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1-sqlite_clos.c)
 *     ??1?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18003D1F0 (--1-$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U-$default_delete@VSqlConnection@Diagnosti.c)
 *     ??1SqliteEventStore@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003D4AC (--1SqliteEventStore@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003E584 (-Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@AEAAXJ@Z @ 0x18003EDDC (-ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@AEAAXJ@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x180038C58 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

void __fastcall wilp::sqlite_close_wrapper(wilp *this, struct sqlite3 *a2)
{
  unsigned int v2; // eax
  const CHAR *v3; // rax
  LPCGUID v4; // r8
  LPCGUID cData; // r9
  unsigned int v6; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v8; // [rsp+60h] [rbp-38h]
  int v9; // [rsp+68h] [rbp-30h]
  int v10; // [rsp+6Ch] [rbp-2Ch]
  _BYTE v11[16]; // [rsp+70h] [rbp-28h] BYREF

  v2 = sqlite3_close(this, a2);
  v6 = v2;
  if ( v2 )
  {
    if ( v2 - 100 > 1 )
    {
      v3 = (const CHAR *)sqlite3_errstr(v2);
      if ( (unsigned int)hProvider > 2 && (qword_1802D0100 & 0x20) != 0 && (qword_1802D0108 & 0x20) == qword_1802D0108 )
      {
        v10 = 0;
        v8 = (int *)&v6;
        v9 = 4;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v11, v3);
        TlgWrite(
          (TraceLoggingHProvider)&hProvider,
          &unk_18022A04F,
          v4,
          cData,
          (UINT32)cData,
          (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
}
