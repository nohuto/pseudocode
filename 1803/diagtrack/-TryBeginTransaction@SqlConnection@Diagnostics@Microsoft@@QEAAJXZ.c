/*
 * XREFs of ?TryBeginTransaction@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x18003F4E0
 * Callers:
 *     ?AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z @ 0x18003D970 (-AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z.c)
 *     ?GetAndDeleteAllData@SqliteEventStore@Diagnostics@Microsoft@@EEAA?AV?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x18003E0E0 (-GetAndDeleteAllData@SqliteEventStore@Diagnostics@Microsoft@@EEAA-AV-$vector@UReadResult@Diagnos.c)
 * Callees:
 *     _lambda_0610ac89089b40fc38a8204d688d1d90_::operator() @ 0x18003D72C (_lambda_0610ac89089b40fc38a8204d688d1d90_--operator().c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqlConnection::TryBeginTransaction(
        Microsoft::Diagnostics::SqlConnection *this)
{
  __int64 result; // rax
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  LPCSTR *v6; // [rsp+30h] [rbp-18h] BYREF
  char v7; // [rsp+38h] [rbp-10h]
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF

  result = sqlite3_get_autocommit(*(_QWORD *)this);
  if ( (_DWORD)result )
  {
    v3 = *(_QWORD *)this;
    v8 = 0LL;
    v6 = (LPCSTR *)&v8;
    v4 = sqlite3_exec(v3, "BEGIN TRANSACTION", 0LL, 0LL, &v8);
    v5 = v4;
    if ( v4 > 0 )
      v5 = (unsigned __int16)v4 | 0x87AF0000;
    v7 = 0;
    lambda_0610ac89089b40fc38a8204d688d1d90_::operator()(&v6);
    return v5;
  }
  return result;
}
