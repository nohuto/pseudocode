/*
 * XREFs of sub_180095570 @ 0x180095570
 * Callers:
 *     sub_1800950D8 @ 0x1800950D8 (sub_1800950D8.c)
 *     sub_1804E2930 @ 0x1804E2930 (sub_1804E2930.c)
 * Callees:
 *     sub_180030C84 @ 0x180030C84 (sub_180030C84.c)
 *     sub_180031374 @ 0x180031374 (sub_180031374.c)
 *     sub_1800313D4 @ 0x1800313D4 (sub_1800313D4.c)
 *     sub_180069400 @ 0x180069400 (sub_180069400.c)
 *     sub_18006AC44 @ 0x18006AC44 (sub_18006AC44.c)
 *     sub_18006DF8C @ 0x18006DF8C (sub_18006DF8C.c)
 *     sub_180092DE0 @ 0x180092DE0 (sub_180092DE0.c)
 *     sub_180095960 @ 0x180095960 (sub_180095960.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180095570(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 *v7; // rax
  __int64 *v8; // rbx
  __int64 *v9; // rax
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 result; // rax
  void *v14; // rcx
  __int64 *v15; // [rsp+20h] [rbp-28h] BYREF

  if ( !GetSystemMetrics(67) )
  {
    v4 = sub_1801119B0(1480LL, &unk_1806D9678);
    v15 = (__int64 *)v4;
    if ( v4 )
      v4 = sub_1800313D4(v4);
    *(_QWORD *)(a1 + 8) = v4;
    v5 = sub_1801119B0(632LL, &unk_1806D9678);
    v15 = (__int64 *)v5;
    if ( v5 )
    {
      sub_180031374(v5);
      *(_QWORD *)v6 = &off_180591678;
      *(_DWORD *)(v6 + 624) = 4;
    }
    else
    {
      v6 = 0LL;
    }
    *(_QWORD *)(a1 + 64) = v6;
    if ( a1 != -59 )
      *(_BYTE *)(a1 + 59) = 0;
    v7 = (__int64 *)sub_1801119B0(328LL, &unk_1806D9678);
    v8 = v7;
    v15 = v7;
    if ( v7 )
    {
      *v7 = 0LL;
      v7[4] = 0LL;
      sub_180069400((__int64)(v7 + 1));
    }
    else
    {
      v8 = 0LL;
    }
    *(_QWORD *)(a1 + 16) = v8;
    if ( v8 && (int)sub_180092DE0(v8, (_BYTE *)(a1 + 59)) < 0 )
    {
      v14 = *(void **)(a1 + 16);
      if ( v14 )
        sub_180095960(v14);
      *(_QWORD *)(a1 + 16) = 0LL;
    }
    v9 = (__int64 *)sub_1801119B0(20LL, &unk_1806D9678);
    v15 = v9;
    if ( v9 )
      v9 = (__int64 *)sub_18006DF8C(v9);
    *(_QWORD *)a1 = v9;
    v10 = sub_1801119B0(80LL, &unk_1806D9678);
    v11 = v10;
    v15 = (__int64 *)v10;
    if ( v10 )
    {
      *(_BYTE *)(v10 + 56) = 0;
      *(_DWORD *)(v10 + 60) = 0;
      *(_DWORD *)(v10 + 64) = 0;
      *(_DWORD *)(v10 + 68) = 4;
      *(_QWORD *)(v10 + 72) = 0LL;
      InitializeCriticalSection((LPCRITICAL_SECTION)v10);
      SetRectEmpty((LPRECT)(v11 + 40));
    }
    else
    {
      v11 = 0LL;
    }
    *(_QWORD *)(a1 + 80) = v11;
  }
  if ( !(unsigned int)sub_180030C84((int *)&v15) )
    sub_18006AC44(&v15, v12);
  result = (unsigned int)v15;
  *(_DWORD *)(a1 + 24) = (_DWORD)v15;
  *(_QWORD *)(a1 + 32) = a2;
  return result;
}
