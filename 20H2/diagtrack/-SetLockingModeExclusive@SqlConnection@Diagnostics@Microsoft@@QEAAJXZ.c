/*
 * XREFs of ?SetLockingModeExclusive@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x180269858
 * Callers:
 *     ?Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18008DAB8 (-Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     ??R_lambda_cc7570ffc6eefebeebd867927e828776_@@QEBA@XZ @ 0x180269110 (--R_lambda_cc7570ffc6eefebeebd867927e828776_@@QEBA@XZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqlConnection::SetLockingModeExclusive(
        Microsoft::Diagnostics::SqlConnection *this)
{
  __int64 v1; // rcx
  int v2; // eax
  unsigned int v3; // ebx
  __int64 *v5; // [rsp+30h] [rbp-18h] BYREF
  char v6; // [rsp+38h] [rbp-10h]
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_QWORD *)this;
  v7 = 0LL;
  v5 = &v7;
  v2 = sqlite3_exec(v1, "PRAGMA locking_mode=EXCLUSIVE;", 0LL, 0LL, &v7);
  v3 = v2;
  if ( v2 > 0 )
    v3 = (unsigned __int16)v2 | 0x87AF0000;
  v6 = 0;
  _lambda_cc7570ffc6eefebeebd867927e828776_::operator()(&v5);
  return v3;
}
