/*
 * XREFs of sub_180318DB8 @ 0x180318DB8
 * Callers:
 *     sub_1803127F4 @ 0x1803127F4 (sub_1803127F4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180300F34 @ 0x180300F34 (sub_180300F34.c)
 *     sub_180309C00 @ 0x180309C00 (sub_180309C00.c)
 *     sub_18030A9D0 @ 0x18030A9D0 (sub_18030A9D0.c)
 *     sub_180311E84 @ 0x180311E84 (sub_180311E84.c)
 *     sub_180316D90 @ 0x180316D90 (sub_180316D90.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_180318DB8(__int64 a1)
{
  char v2; // bl
  char v3; // al
  unsigned __int64 v4; // rdi
  BOOL v5; // esi
  __int64 v6; // r15
  __int64 v7; // rcx
  char v8; // [rsp+20h] [rbp-30h] BYREF
  _BYTE v9[7]; // [rsp+21h] [rbp-2Fh] BYREF
  __int64 v10; // [rsp+28h] [rbp-28h] BYREF
  unsigned __int64 v11; // [rsp+30h] [rbp-20h]
  __int64 v12; // [rsp+38h] [rbp-18h]
  __int64 v13; // [rsp+40h] [rbp-10h]

  v2 = 0;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  if ( (int)sub_180300F34((_QWORD *)(a1 + 144), &v10) >= 0 )
  {
    v9[0] = 0;
    v3 = 0;
    v8 = 0;
    v4 = 0LL;
    v5 = 1;
    if ( v11 )
    {
      v6 = v10;
      do
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v6 + 8 * v4) + 112LL))(*(_QWORD *)(v6 + 8 * v4));
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v6 + 8 * v4) + 248LL))(*(_QWORD *)(v6 + 8 * v4));
        if ( !v9[0] )
          (*(void (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(v6 + 8 * v4) + 256LL))(*(_QWORD *)(v6 + 8 * v4), v9);
        v3 = v8;
        if ( !v8 )
        {
          (*(void (__fastcall **)(_QWORD, char *))(**(_QWORD **)(v6 + 8 * v4) + 128LL))(*(_QWORD *)(v6 + 8 * v4), &v8);
          v3 = v8;
        }
        ++v4;
      }
      while ( v4 < v11 );
    }
    v7 = *(_QWORD *)(a1 + 248);
    if ( v3 )
    {
      if ( v9[0] )
        v2 = 1;
      else
        v5 = *(_BYTE *)(*(_QWORD *)(a1 + 248) + 13LL) != 0;
      *(_BYTE *)(v7 + 14) = v2;
      sub_180316D90(v7, v5);
    }
    else
    {
      sub_180311E84(v7);
    }
  }
  sub_18030A9D0(a1 + 56);
  sub_180309C00((__int64)&v10);
}
