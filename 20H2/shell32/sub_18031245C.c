/*
 * XREFs of sub_18031245C @ 0x18031245C
 * Callers:
 *     sub_1803125B0 @ 0x1803125B0 (sub_1803125B0.c)
 * Callees:
 *     sub_18006F2FC @ 0x18006F2FC (sub_18006F2FC.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18028D3C8 @ 0x18028D3C8 (sub_18028D3C8.c)
 *     sub_180300F34 @ 0x180300F34 (sub_180300F34.c)
 *     sub_180309C00 @ 0x180309C00 (sub_180309C00.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall sub_18031245C(__int64 a1)
{
  __int64 v2; // rdi
  __int64 *v3; // r14
  __int64 v4; // rbx
  __int64 v5; // [rsp+20h] [rbp-50h] BYREF
  _BYTE v6[8]; // [rsp+28h] [rbp-48h] BYREF
  DirectUI::Element *v7; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v8; // [rsp+38h] [rbp-38h] BYREF
  __int64 *v9; // [rsp+40h] [rbp-30h] BYREF
  __int64 v10; // [rsp+48h] [rbp-28h]
  __int64 v11; // [rsp+50h] [rbp-20h]
  __int64 v12; // [rsp+58h] [rbp-18h]

  v7 = *(DirectUI::Element **)(a1 + 232);
  v8 = 0;
  DirectUI::Element::StartDefer(v7, &v8);
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  if ( (int)sub_180300F34((_QWORD *)(a1 + 144), &v9) >= 0 )
  {
    v2 = v10;
    if ( v10 )
    {
      v3 = v9;
      do
      {
        sub_18028D3C8(&v5, v3);
        v4 = v5;
        if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v5 + 208LL))(v5, v6) < 0 || v6[0] )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 136LL))(v4);
        else
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 304LL))(v4);
        sub_1800E2310(&v5);
        ++v3;
        --v2;
      }
      while ( v2 );
    }
  }
  if ( *(_DWORD *)(a1 + 276) < 2u )
    *(_DWORD *)(a1 + 276) = 2;
  sub_180309C00((__int64)&v9);
  sub_18006F2FC((__int64)&v7);
}
