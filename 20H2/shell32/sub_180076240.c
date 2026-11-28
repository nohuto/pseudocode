/*
 * XREFs of sub_180076240 @ 0x180076240
 * Callers:
 *     sub_180075FD4 @ 0x180075FD4 (sub_180075FD4.c)
 *     sub_1800761F0 @ 0x1800761F0 (sub_1800761F0.c)
 *     sub_1800C4AD4 @ 0x1800C4AD4 (sub_1800C4AD4.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180069338 @ 0x180069338 (sub_180069338.c)
 *     sub_180069370 @ 0x180069370 (sub_180069370.c)
 *     sub_180088E94 @ 0x180088E94 (sub_180088E94.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800AA5A0 @ 0x1800AA5A0 (sub_1800AA5A0.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     sub_18010375C @ 0x18010375C (sub_18010375C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801F15B4 @ 0x1801F15B4 (sub_1801F15B4.c)
 *     sub_1801F6988 @ 0x1801F6988 (sub_1801F6988.c)
 *     sub_1801F9170 @ 0x1801F9170 (sub_1801F9170.c)
 *     sub_180201500 @ 0x180201500 (sub_180201500.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_180076240(__int64 a1, int a2)
{
  _DWORD *v4; // rax
  int v5; // eax
  int v6; // esi
  int (__fastcall ***v7)(_QWORD, void *, __int64 *); // r14
  int (__fastcall *v8)(_QWORD, void *, __int64 *); // rbx
  unsigned int i; // ebx
  _DWORD *v10; // rcx
  int v11; // eax
  _QWORD *v12; // rax
  _QWORD *v13; // r14
  _DWORD *v14; // rax
  __int64 v15; // rbx
  _BYTE v16[16]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v17; // [rsp+30h] [rbp-20h] BYREF
  int v18; // [rsp+38h] [rbp-18h]

  if ( (*(_DWORD *)(a1 + 800) & 0x40000) != 0 )
  {
    v4 = *(_DWORD **)(a1 + 856);
    if ( v4 )
      LODWORD(v4) = *v4;
    if ( (int)v4 > 0 && !(unsigned int)sub_180088E94() )
    {
      v5 = *(_DWORD *)(a1 + 800);
      if ( (v5 & 0x8000000) == 0 )
      {
        *(_DWORD *)(a1 + 800) = v5 | 0x8000000;
        v6 = 0;
        sub_180069370((__int64)v16, 0LL, 0);
        if ( (*(_DWORD *)(a1 + 800) & 0x10000000) != 0 )
        {
          v17 = 0LL;
          v7 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 1216);
          if ( v7 )
          {
            v8 = **v7;
            sub_18001D3AC(&v17);
            if ( v8(v7, &unk_1805F58D8, &v17) >= 0 )
              sub_1801F15B4(v16, v17, 0LL);
          }
          sub_18001D3AC(&v17);
        }
        for ( i = 0; ; ++i )
        {
          v10 = *(_DWORD **)(a1 + 856);
          v11 = v10 ? *v10 : 0;
          if ( (int)i >= v11 )
            break;
          v12 = (_QWORD *)sub_1800A0920(v10, i);
          v13 = v12;
          if ( v12 )
          {
            if ( *v12 )
            {
              if ( (int)sub_1801F9170(a1, *v12, &v17) < 0 )
              {
                if ( a2 )
                  break;
              }
              else
              {
                sub_18010375C(
                  a1,
                  &v17,
                  *((unsigned int *)v13 + 2),
                  (unsigned __int64)(v13 + 2) & -(__int64)(*((_DWORD *)v13 + 3) != 0));
                ++v6;
                sub_180201500(v13, 0LL);
                sub_1800DE7B0(&v17);
                v18 = -1;
              }
            }
            else
            {
              ++v6;
            }
          }
        }
        *(_DWORD *)(a1 + 800) &= ~0x8000000u;
        if ( !a2 )
          goto LABEL_33;
        v14 = *(_DWORD **)(a1 + 856);
        if ( v14 )
          LODWORD(v14) = *v14;
        if ( v6 < (int)v14 )
        {
          if ( v6 > 0 )
          {
            v15 = (unsigned int)v6;
            do
            {
              sub_1800AA5A0(*(_QWORD *)(a1 + 856), 0LL);
              --v15;
            }
            while ( v15 );
          }
        }
        else
        {
LABEL_33:
          sub_1801F6988(a1);
        }
        sub_180069338((__int64)v16);
      }
    }
  }
}
