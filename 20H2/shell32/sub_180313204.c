/*
 * XREFs of sub_180313204 @ 0x180313204
 * Callers:
 *     sub_180305860 @ 0x180305860 (sub_180305860.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800AA5A0 @ 0x1800AA5A0 (sub_1800AA5A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18030B27C @ 0x18030B27C (sub_18030B27C.c)
 *     sub_180315204 @ 0x180315204 (sub_180315204.c)
 */

void __fastcall sub_180313204(__int64 a1, __int64 a2)
{
  int *v3; // rax
  char v4; // bp
  int v5; // esi
  int i; // edi
  _DWORD *v7; // rax
  unsigned int *v8; // rax
  int v9; // [rsp+20h] [rbp-28h] BYREF

  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 72LL))(a2, &v9) >= 0 )
  {
    v3 = *(int **)(a1 + 208);
    v4 = 0;
    if ( v3 )
      v5 = *v3;
    else
      v5 = 0;
    for ( i = 0; i < v5; ++i )
    {
      if ( v4 )
        break;
      v7 = (_DWORD *)sub_1800A0920(*(_QWORD *)(a1 + 208), i);
      if ( v7 && *v7 == v9 )
      {
        sub_1800AA5A0(*(int **)(a1 + 208), i);
        v4 = 1;
        if ( i )
        {
          *(_BYTE *)(a1 + 246) = 0;
        }
        else if ( *(_BYTE *)(a1 + 246) )
        {
          if ( v5 > 1 )
          {
            v8 = (unsigned int *)sub_1800A0920(*(_QWORD *)(a1 + 208), 0);
            sub_180315204(a1, *v8);
          }
        }
      }
    }
    sub_18030B27C(a1);
  }
}
