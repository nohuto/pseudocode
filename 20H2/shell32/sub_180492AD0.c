/*
 * XREFs of sub_180492AD0 @ 0x180492AD0
 * Callers:
 *     sub_18048FA98 @ 0x18048FA98 (sub_18048FA98.c)
 *     sub_18048FB58 @ 0x18048FB58 (sub_18048FB58.c)
 *     sub_1804935E8 @ 0x1804935E8 (sub_1804935E8.c)
 * Callees:
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A6310 @ 0x1800A6310 (sub_1800A6310.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180492AD0(__int64 a1, __int64 a2)
{
  int *v2; // rax
  int v5; // edi
  int i; // ebx
  _DWORD *v7; // r14
  int v8; // ebx
  _QWORD *v9; // rax
  _DWORD *v10; // rcx
  int v11; // eax
  void (__fastcall ***v12)(_QWORD, __int64); // rdi

  v2 = *(int **)(a2 + 24);
  if ( v2 )
    v5 = *v2;
  else
    v5 = 0;
  for ( i = v5 - 1; i >= 0; --i )
  {
    v7 = (_DWORD *)sub_1800A7B40(*(int **)(a2 + 24), i);
    if ( (*(unsigned int (__fastcall **)(_DWORD *))(*(_QWORD *)v7 + 8LL))(v7) != 1 )
      break;
    if ( v7[2] != 8 )
      break;
  }
  v8 = i + 1;
  if ( v8 < v5 )
  {
    if ( *(_QWORD *)(a1 + 8) || (v9 = sub_1800A86B0(8), (*(_QWORD *)(a1 + 8) = v9) != 0LL) )
    {
      while ( 1 )
      {
        v10 = *(_DWORD **)(a2 + 24);
        v11 = v10 ? *v10 : 0;
        if ( v8 >= v11 )
          break;
        v12 = (void (__fastcall ***)(_QWORD, __int64))sub_1800A6310((__int64)v10, v8);
        if ( (unsigned int)sub_18009ED20(*(_QWORD *)(a1 + 8), 0x7FFFFFFF, (__int64)v12) == -1 )
        {
          if ( v12 )
            (**v12)(v12, 1LL);
        }
      }
    }
  }
  return 0LL;
}
