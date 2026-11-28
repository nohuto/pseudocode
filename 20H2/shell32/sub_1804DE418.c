/*
 * XREFs of sub_1804DE418 @ 0x1804DE418
 * Callers:
 *     sub_1804AFB60 @ 0x1804AFB60 (sub_1804AFB60.c)
 * Callees:
 *     sub_180030D00 @ 0x180030D00 (sub_180030D00.c)
 *     sub_18003FF74 @ 0x18003FF74 (sub_18003FF74.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_18006AFCC @ 0x18006AFCC (sub_18006AFCC.c)
 *     sub_18006B4C8 @ 0x18006B4C8 (sub_18006B4C8.c)
 *     sub_18006E244 @ 0x18006E244 (sub_18006E244.c)
 *     sub_1800932F8 @ 0x1800932F8 (sub_1800932F8.c)
 *     sub_18009332C @ 0x18009332C (sub_18009332C.c)
 *     sub_180093358 @ 0x180093358 (sub_180093358.c)
 *     sub_180093494 @ 0x180093494 (sub_180093494.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804DE74C @ 0x1804DE74C (sub_1804DE74C.c)
 *     sub_1804DEF50 @ 0x1804DEF50 (sub_1804DEF50.c)
 *     sub_1804DF6E0 @ 0x1804DF6E0 (sub_1804DF6E0.c)
 *     sub_1804DF814 @ 0x1804DF814 (sub_1804DF814.c)
 *     sub_1804DFE54 @ 0x1804DFE54 (sub_1804DFE54.c)
 *     sub_1804E01D0 @ 0x1804E01D0 (sub_1804E01D0.c)
 *     sub_1804E3538 @ 0x1804E3538 (sub_1804E3538.c)
 */

__int64 __fastcall sub_1804DE418(__int64 a1, __int64 a2)
{
  int v4; // esi
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  char v8; // r14
  int v9; // ecx
  int v10; // eax
  __int64 v11; // rcx
  bool v12; // r15
  __int64 v13; // rsi
  __int64 v14; // r8
  __int64 v15; // rcx
  int v16; // esi
  int v17; // ecx
  __int16 *v18; // rax
  __int64 v19; // rdi
  int v21; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v22[3]; // [rsp+34h] [rbp-CCh] BYREF
  _DWORD v23[136]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD pvData[264]; // [rsp+260h] [rbp+160h] BYREF
  WCHAR v25[264]; // [rsp+470h] [rbp+370h] BYREF

  *(_BYTE *)(a1 + 56) = 0;
  v4 = -2147467259;
  if ( *(_QWORD *)(a1 + 8) && a2 && *(int *)a2 > 0 )
  {
    *(_DWORD *)(a2 + 4) = 1;
    *(_BYTE *)(a2 + 9) = 1;
    if ( !sub_180030D00(pvData) )
      sub_180055790(pvData, 260LL, *(_QWORD *)(a2 + 16) + 10LL);
    if ( (int)sub_180093494(v25) >= 0 && (*(_BYTE *)(a1 + 58) || v25[0]) )
    {
      v7 = *(_QWORD *)(a1 + 16);
      v8 = 0;
      *(_BYTE *)(a1 + 58) = 0;
      if ( v7 )
      {
        v9 = *(_DWORD *)(a1 + 24);
        if ( (unsigned int)(v9 - 3) <= 1 && *(_BYTE *)(v7 + 305) )
        {
          sub_1804DF6E0(v7);
          v9 = *(_DWORD *)(a1 + 24);
        }
        if ( ((v9 - 1) & 0xFFFFFFFB) != 0 )
        {
          if ( (unsigned int)(v9 - 3) <= 1
            && (LOBYTE(v5) = 1, (unsigned int)sub_1804DEF50(*(_QWORD *)(a1 + 16), *(_QWORD *)(a2 + 16), v5) == 3) )
          {
            sub_180093358(*(_QWORD *)(a1 + 16));
            *(_BYTE *)(a1 + 56) = 1;
          }
          else
          {
            *(_BYTE *)(a2 + 9) = 0;
            v10 = -1;
            v11 = *(_QWORD *)(a1 + 16);
            if ( v11 )
              v10 = *(_DWORD *)(v11 + 324);
            v12 = v10 == -1;
            if ( *(_BYTE *)(a1 + 57) )
            {
              if ( !sub_18006AFCC((_QWORD *)v11) )
              {
                v13 = *(_QWORD *)(a1 + 8);
                if ( *(_WORD *)(v13 + 40) )
                {
                  if ( !*(_BYTE *)(v13 + 584) )
                  {
                    memset(v23, 0, 0x214uLL);
                    if ( (*(int (__fastcall **)(__int64, char *, __int64))(*(_QWORD *)v13 + 32LL))(
                           v13,
                           (char *)&v23[2] + 2,
                           260LL) >= 0
                      && (*(int (__fastcall **)(_QWORD, int *, _DWORD *))(**(_QWORD **)(a1 + 8) + 16LL))(
                           *(_QWORD *)(a1 + 8),
                           &v21,
                           v22) >= 0 )
                    {
                      v14 = *(unsigned int *)(a1 + 24);
                      LOBYTE(v6) = v12;
                      v15 = *(_QWORD *)(a1 + 16);
                      v23[0] = v21;
                      v23[1] = v22[0];
                      if ( (int)sub_1804E01D0(v15, v23, v14, v6) >= 0 )
                      {
                        v8 = 1;
                        if ( (unsigned __int8)sub_1804DF814(*(_QWORD *)(a1 + 16)) )
                          *(_BYTE *)(a2 + 9) = 1;
                      }
                    }
                  }
                }
              }
            }
            *(_BYTE *)(a1 + 57) = 0;
            v16 = 0;
            while ( !v8 || (unsigned __int8)sub_1804DE74C(*(_QWORD *)(a1 + 16)) )
            {
              LOBYTE(v6) = v12;
              if ( (int)sub_1804E01D0(
                          *(_QWORD *)(a1 + 16),
                          *(_QWORD *)(a2 + 16) + 532LL * v16,
                          *(unsigned int *)(a1 + 24),
                          v6) < 0 )
                break;
              v17 = v16 + 1;
              v8 = 1;
              if ( v16 >= *(_DWORD *)a2 - 1 )
                v17 = v16;
              v16 = v17;
              if ( (unsigned __int8)sub_1804DF814(*(_QWORD *)(a1 + 16)) )
                *(_BYTE *)(a2 + 9) = 1;
            }
            if ( v16 < 1 )
              v16 = 1;
            *(_DWORD *)(a2 + 4) = v16;
          }
        }
        else
        {
          sub_180093358(*(_QWORD *)(a1 + 16));
        }
      }
      v4 = (*(__int64 (__fastcall **)(_QWORD, _WORD *, _QWORD, _QWORD, char))(**(_QWORD **)(a1 + 8) + 8LL))(
             *(_QWORD *)(a1 + 8),
             pvData,
             0LL,
             0LL,
             1);
      if ( !v8 && *(_QWORD *)(a1 + 16) )
        sub_1804DFE54();
      if ( v4 >= 0 )
      {
        sub_18009332C((_QWORD *)a1);
        v18 = sub_1800932F8();
        if ( !sub_18006E244(v25, (const WCHAR *)v18) )
        {
          v19 = *(_QWORD *)a1;
          if ( *(_QWORD *)a1 && sub_18006B4C8() )
            *(_BYTE *)(v19 + 16) = 0;
          sub_1804E3538();
        }
      }
    }
  }
  sub_18003FF74(a1, 1, 0);
  return (unsigned int)v4;
}
