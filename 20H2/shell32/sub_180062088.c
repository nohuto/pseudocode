/*
 * XREFs of sub_180062088 @ 0x180062088
 * Callers:
 *     sub_18002D17C @ 0x18002D17C (sub_18002D17C.c)
 *     sub_180061F78 @ 0x180061F78 (sub_180061F78.c)
 * Callees:
 *     sub_180063F68 @ 0x180063F68 (sub_180063F68.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180062088(__int64 *a1)
{
  __int64 v2; // rax
  int v4; // eax
  int v5; // ebx
  __int128 v6; // [rsp+28h] [rbp-49h]
  _BYTE v7[8]; // [rsp+40h] [rbp-31h] BYREF
  __int64 (__fastcall **v8)(); // [rsp+48h] [rbp-29h] BYREF
  __int128 v9; // [rsp+50h] [rbp-21h]
  __int64 (__fastcall ***v10)(); // [rsp+B0h] [rbp+3Fh]
  const wchar_t *v11; // [rsp+B8h] [rbp+47h] BYREF
  const wchar_t *v12; // [rsp+C0h] [rbp+4Fh] BYREF
  void *retaddr; // [rsp+D0h] [rbp+5Fh]

  *a1 = 0LL;
  v2 = qword_1806D7FD8;
  if ( qword_1806D7FD8 )
    goto LABEL_2;
  AcquireSRWLockExclusive(&stru_1806D7FE0);
  if ( qword_1806D7FD8 )
    goto LABEL_7;
  v12 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SyncRootManager";
  v11 = L"FESyncRootManager";
  *(_QWORD *)&v6 = &v11;
  *((_QWORD *)&v6 + 1) = &v12;
  v8 = off_18058F3E8;
  v9 = v6;
  v10 = &v8;
  v4 = sub_180063F68(&qword_1806D7FD8, v7);
  v5 = v4;
  if ( v4 < 0 )
    sub_18006CA9C(retaddr, 23LL, "onecoreuap\\internal\\shell\\inc\\private\\StateSepUtil.h", (unsigned int)v4);
  else
    v5 = 0;
  if ( v5 >= 0 )
  {
LABEL_7:
    ReleaseSRWLockExclusive(&stru_1806D7FE0);
    v2 = qword_1806D7FD8;
LABEL_2:
    *a1 = v2;
    return 0LL;
  }
  sub_18006CA9C(retaddr, 43LL, "onecoreuap\\internal\\shell\\inc\\private\\StateSepUtil.h", (unsigned int)v5);
  ReleaseSRWLockExclusive(&stru_1806D7FE0);
  return (unsigned int)v5;
}
