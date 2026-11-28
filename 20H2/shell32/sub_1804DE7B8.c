/*
 * XREFs of sub_1804DE7B8 @ 0x1804DE7B8
 * Callers:
 *     sub_1804AFB60 @ 0x1804AFB60 (sub_1804AFB60.c)
 * Callees:
 *     sub_18006AFCC @ 0x18006AFCC (sub_18006AFCC.c)
 *     sub_18006E244 @ 0x18006E244 (sub_18006E244.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800C3614 @ 0x1800C3614 (sub_1800C3614.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804DF490 @ 0x1804DF490 (sub_1804DF490.c)
 *     sub_1804DFEB4 @ 0x1804DFEB4 (sub_1804DFEB4.c)
 */

__int64 __fastcall sub_1804DE7B8(__int64 a1, __int64 a2)
{
  int **v3; // rcx
  int v5; // edi
  int v6; // edi
  __int64 v7; // rbp
  __int64 v8; // rax
  int v9; // r15d
  __int64 v10; // r14
  __int64 v11; // rdx
  int *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rax
  _BYTE *v15; // rcx
  int v16; // edi
  __int64 i; // rbp
  WCHAR v19[264]; // [rsp+20h] [rbp-248h] BYREF

  v3 = *(int ***)(a1 + 16);
  if ( v3 )
  {
    if ( *v3 )
      v5 = **v3;
    else
      v5 = 0;
    v6 = v5 - 1;
    if ( v6 >= 0 )
    {
      v7 = v6;
      do
      {
        v8 = sub_1800A7B40(**(int ***)(a1 + 16), v7);
        if ( v8 && *(_WORD *)(v8 + 40) )
        {
          if ( a2 )
          {
            if ( (int)sub_1804DF490(v8, v19, 260LL) >= 0 )
            {
              v9 = 0;
              if ( *(int *)(a2 + 4) > 0 )
              {
                v10 = 0LL;
                do
                {
                  if ( sub_18006E244(v19, (const WCHAR *)(532LL * v9 + *(_QWORD *)(a2 + 16) + 10LL)) )
                  {
                    v11 = *(_QWORD *)(a2 + 16);
                    if ( *(_BYTE *)(v10 + v11 + 8) )
                    {
                      v12 = **(int ***)(a1 + 16);
                      if ( *(_BYTE *)(v10 + v11 + 9) )
                      {
                        v13 = sub_1800A7B40(v12, v7);
                        if ( v13 )
                          *(_BYTE *)(v13 + 584) = 1;
                      }
                      else
                      {
                        v14 = sub_1800A7B40(v12, v7);
                        sub_1800C3614(v14);
                      }
                    }
                  }
                  ++v9;
                  v10 += 532LL;
                }
                while ( v9 < *(_DWORD *)(a2 + 4) );
              }
            }
          }
          else
          {
            *(_BYTE *)(v8 + 584) = 1;
          }
        }
        --v7;
        --v6;
      }
      while ( v6 >= 0 );
      v3 = *(int ***)(a1 + 16);
    }
    if ( !sub_18006AFCC(v3) )
      sub_1804DFEB4(a1, 0xFFFFFFFFLL);
  }
  v15 = *(_BYTE **)(a1 + 8);
  if ( v15 )
  {
    if ( a2 )
    {
      if ( (*(int (__fastcall **)(_BYTE *, WCHAR *, __int64))(*(_QWORD *)v15 + 32LL))(v15, v19, 260LL) >= 0 )
      {
        v16 = 0;
        if ( *(int *)(a2 + 4) > 0 )
        {
          for ( i = 0LL;
                !sub_18006E244(v19, (const WCHAR *)(532LL * v16 + *(_QWORD *)(a2 + 16) + 10LL))
             || !*(_BYTE *)(*(_QWORD *)(a2 + 16) + i + 8);
                i += 532LL )
          {
            if ( ++v16 >= *(_DWORD *)(a2 + 4) )
              return 0LL;
          }
          *(_BYTE *)(*(_QWORD *)(a1 + 8) + 584LL) = 1;
        }
      }
    }
    else
    {
      v15[584] = 1;
    }
  }
  return 0LL;
}
