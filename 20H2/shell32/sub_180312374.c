/*
 * XREFs of sub_180312374 @ 0x180312374
 * Callers:
 *     sub_1803057E0 @ 0x1803057E0 (sub_1803057E0.c)
 * Callees:
 *     sub_1800AD0A0 @ 0x1800AD0A0 (sub_1800AD0A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180300F34 @ 0x180300F34 (sub_180300F34.c)
 *     sub_180309C00 @ 0x180309C00 (sub_180309C00.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_180312374(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  unsigned __int64 v3; // rbx
  __int64 v4; // r14
  int (__fastcall ***v5)(_QWORD, const IID *, __int64 *); // rdi
  _BYTE v6[8]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v7; // [rsp+28h] [rbp-40h] BYREF
  unsigned __int64 v8; // [rsp+30h] [rbp-38h]
  __int64 v9; // [rsp+38h] [rbp-30h]
  __int64 v10; // [rsp+40h] [rbp-28h]

  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  if ( (int)sub_180300F34((_QWORD *)(a1 + 144), &v7) >= 0 )
  {
    v3 = 0LL;
    if ( v8 )
    {
      v4 = v7;
      do
      {
        v5 = *(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(v4 + 8 * v3);
        if ( !(unsigned int)sub_1800AD0A0(v5, a2)
          && ((int (__fastcall *)(int (__fastcall ***)(_QWORD, const IID *, __int64 *), _BYTE *))(*v5)[34])(v5, v6) >= 0
          && v6[0] )
        {
          ((void (__fastcall *)(int (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*v5)[35])(v5);
        }
        ++v3;
      }
      while ( v3 < v8 );
    }
  }
  sub_180309C00((__int64)&v7);
}
