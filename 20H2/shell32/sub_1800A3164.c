/*
 * XREFs of sub_1800A3164 @ 0x1800A3164
 * Callers:
 *     sub_1800A2D5C @ 0x1800A2D5C (sub_1800A2D5C.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800A329C @ 0x1800A329C (sub_1800A329C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18011D860 @ 0x18011D860 (sub_18011D860.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800A3164(char a1, char a2, __int64 a3, _QWORD *a4)
{
  __int64 v6; // rbx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rdi
  __int64 v12; // rax
  unsigned int v13; // esi
  signed __int64 v14; // rax
  int v15; // ecx
  signed __int64 v16; // rtt
  __int64 v18; // [rsp+20h] [rbp-28h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  *a4 = 0LL;
  v6 = 0LL;
  v18 = 0LL;
  v8 = sub_1801119B0(2360LL, &unk_1806D9678);
  v11 = 0LL;
  if ( v8
    && (LOBYTE(v10) = a2, LOBYTE(v9) = a1, v12 = sub_1800A329C(v8, v9, v10), v18 = v12, v6 = v12, (v11 = v12) != 0) )
  {
    *a4 = v12 + 8;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v12 + 8) + 8LL))(v12 + 8);
    v13 = 0;
  }
  else
  {
    v13 = -2147024882;
    sub_18006CA9C(
      (int)retaddr,
      4084,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
      -2147024882);
  }
  if ( v11 )
  {
    v14 = *(_QWORD *)(v6 + 64);
    while ( v14 >= 0 )
    {
      if ( (_DWORD)v14 == 0x7FFFFFFF )
        return v13;
      v15 = v14 - 1;
      v16 = v14;
      v14 = _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 64), v14 - 1, v14);
      if ( v16 == v14 )
        goto LABEL_12;
    }
    v15 = sub_18011D860(2 * v14 + 16);
LABEL_12:
    if ( !v15 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 48LL))(v18, 1LL);
      if ( qword_1806D67F0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 16LL))(qword_1806D67F0);
    }
  }
  return v13;
}
