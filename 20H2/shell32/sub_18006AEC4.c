/*
 * XREFs of sub_18006AEC4 @ 0x18006AEC4
 * Callers:
 *     sub_18005B5F0 @ 0x18005B5F0 (sub_18005B5F0.c)
 * Callees:
 *     sub_18003FF74 @ 0x18003FF74 (sub_18003FF74.c)
 *     sub_180067C8C @ 0x180067C8C (sub_180067C8C.c)
 *     sub_180069400 @ 0x180069400 (sub_180069400.c)
 *     sub_18006AFCC @ 0x18006AFCC (sub_18006AFCC.c)
 *     sub_180092DE0 @ 0x180092DE0 (sub_180092DE0.c)
 *     sub_180093358 @ 0x180093358 (sub_180093358.c)
 *     sub_180095960 @ 0x180095960 (sub_180095960.c)
 *     sub_1800BA6A0 @ 0x1800BA6A0 (sub_1800BA6A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804DF214 @ 0x1804DF214 (sub_1804DF214.c)
 *     sub_1804DF490 @ 0x1804DF490 (sub_1804DF490.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_18006AEC4(__int64 a1)
{
  char v2; // si
  int v3; // r15d
  int v4; // ebp
  int **v5; // rdi
  __int64 v6; // rax
  _QWORD *v7; // rax
  _QWORD *v8; // rdi
  void *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // r8
  _BYTE v13[528]; // [rsp+40h] [rbp-238h] BYREF

  v2 = 0;
  v3 = 1;
  if ( *(_QWORD *)(a1 + 16) )
  {
    v2 = sub_18006AFCC();
    v3 = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 320LL);
  }
  else
  {
    v7 = (_QWORD *)sub_1801119B0(328LL, &unk_1806D9678);
    v8 = v7;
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
    if ( v8 && (int)sub_180092DE0(v8, 0LL) < 0 )
    {
      v9 = *(void **)(a1 + 16);
      if ( v9 )
        sub_180095960(v9);
      *(_QWORD *)(a1 + 16) = 0LL;
    }
  }
  v4 = 1;
  v5 = *(int ***)(a1 + 16);
  if ( v5 )
  {
    sub_1800BA6A0(*v5, sub_1800C0B60, 0LL);
    sub_180069400((__int64)(v5 + 1));
    sub_180067C8C(v5, (_BYTE *)(a1 + 59));
    v4 = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 320LL);
    v6 = *(_QWORD *)(a1 + 8);
    if ( v6 && *(_BYTE *)(v6 + 1477) )
      *(_BYTE *)(a1 + 59) = 1;
    if ( v2 && !(unsigned __int8)sub_18006AFCC() )
    {
      LOBYTE(v10) = 1;
      v11 = sub_1804DF214(*(_QWORD *)(a1 + 16), v10);
      if ( v11 && (int)sub_1804DF490(v11, v13, 260LL) >= 0 )
      {
        LOBYTE(v12) = 1;
        (*(void (__fastcall **)(_QWORD, _BYTE *, __int64, _QWORD, char))(**(_QWORD **)(a1 + 8) + 8LL))(
          *(_QWORD *)(a1 + 8),
          v13,
          v12,
          0LL,
          1);
      }
      if ( !GetSystemMetrics(4096) && !GetSystemMetrics(8193) )
        sub_180093358(*(_QWORD *)(a1 + 16));
    }
  }
  sub_18003FF74(a1, v3 != v4, 0);
}
