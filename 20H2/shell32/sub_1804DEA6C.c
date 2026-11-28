/*
 * XREFs of sub_1804DEA6C @ 0x1804DEA6C
 * Callers:
 *     sub_1804AFB60 @ 0x1804AFB60 (sub_1804AFB60.c)
 * Callees:
 *     sub_18006E244 @ 0x18006E244 (sub_18006E244.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804DF490 @ 0x1804DF490 (sub_1804DF490.c)
 *     sub_1804DF594 @ 0x1804DF594 (sub_1804DF594.c)
 */

__int64 __fastcall sub_1804DEA6C(__int64 a1, __int64 a2)
{
  const WCHAR *v4; // r12
  char *v5; // r15
  char v6; // r14
  _WORD *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rax
  _QWORD *v10; // rcx
  int v11; // edx
  int v12; // edi
  int v13; // edi
  bool v14; // bp
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  char *v19; // [rsp+50h] [rbp+8h]

  *(_DWORD *)(a2 + 4) = 0;
  v4 = 0LL;
  *(_BYTE *)(a2 + 8) = 0;
  v5 = 0LL;
  v19 = 0LL;
  v6 = 1;
  if ( *(int *)a2 > 0 )
  {
    v7 = *(_WORD **)(a1 + 8);
    if ( v7 )
    {
      if ( v7[20] )
      {
        (*(void (__fastcall **)(_WORD *, __int64, __int64))(*(_QWORD *)v7 + 32LL))(
          v7,
          *(_QWORD *)(a2 + 16) + 10LL,
          260LL);
        v8 = *(int *)(a2 + 4);
        v9 = *(_QWORD *)(a2 + 16);
        v4 = (const WCHAR *)(532 * v8 + v9 + 10);
        v5 = (char *)(532 * v8 + v9 + 9);
        v19 = v5;
        *(_DWORD *)(a2 + 4) = v8 + 1;
      }
    }
  }
  v10 = *(_QWORD **)(a1 + 16);
  if ( v10 )
  {
    v11 = *(_DWORD *)(a1 + 24);
    if ( ((v11 - 1) & 0xFFFFFFFB) != 0 && (!*(_BYTE *)(a1 + 56) || (unsigned int)(v11 - 3) > 1) )
    {
      v6 = 0;
      v12 = *v10 ? *(_DWORD *)*v10 : 0;
      v13 = v12 - 1;
      if ( v13 >= 0 )
      {
        while ( 1 )
        {
          if ( *(_DWORD *)(a2 + 4) >= *(_DWORD *)a2 )
          {
LABEL_28:
            v5 = v19;
            break;
          }
          v14 = 0;
          v15 = sub_1800A7B40(**(int ***)(a1 + 16), v13);
          if ( v15 && *(_WORD *)(v15 + 40) )
          {
            if ( (int)sub_1804DF490(v15, *(_QWORD *)(a2 + 16) + 10LL + 532LL * *(int *)(a2 + 4), 260LL) >= 0 )
            {
              *(_BYTE *)(532LL * *(int *)(a2 + 4) + *(_QWORD *)(a2 + 16) + 9) = sub_1804DF594(
                                                                                  *(_QWORD *)(a1 + 16),
                                                                                  (unsigned int)v13);
              v16 = 532LL * *(int *)(a2 + 4);
              v17 = *(_QWORD *)(a2 + 16);
              if ( *(_BYTE *)(v16 + v17 + 9) && v4 )
                v14 = sub_18006E244(v4, (const WCHAR *)(v16 + v17 + 10));
              ++*(_DWORD *)(a2 + 4);
              goto LABEL_23;
            }
          }
          else if ( (unsigned __int8)sub_1804DF594(*(_QWORD *)(a1 + 16), (unsigned int)v13) )
          {
            v14 = 1;
LABEL_23:
            if ( v14 )
            {
              if ( v6 )
                *(_BYTE *)(a2 + 8) = 1;
              v6 = 1;
            }
          }
          if ( --v13 < 0 )
            goto LABEL_28;
        }
      }
    }
  }
  if ( v5 )
    *v5 = v6;
  return 0LL;
}
