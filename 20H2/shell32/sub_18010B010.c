/*
 * XREFs of sub_18010B010 @ 0x18010B010
 * Callers:
 *     <none>
 * Callees:
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     sub_18010D560 @ 0x18010D560 (sub_18010D560.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18010B010(__int64 a1, __int64 a2, _DWORD *a3)
{
  unsigned int v3; // ebx
  _QWORD *v7; // rax
  int i; // edi
  int *v10; // rcx
  int v11; // eax

  v3 = 0;
  *a3 = 0;
  if ( *(_QWORD *)(a1 + 432) )
  {
    for ( i = 0; ; ++i )
    {
      v10 = *(int **)(a1 + 432);
      v11 = v10 ? *v10 : 0;
      if ( i >= v11 )
        break;
      if ( !sub_1800A7B40(v10, i) )
      {
        if ( !(unsigned int)sub_18010D560(*(_QWORD *)(a1 + 432), (unsigned int)i, a2) )
          break;
        goto LABEL_5;
      }
    }
  }
  v7 = *(_QWORD **)(a1 + 432);
  if ( (v7 || (v7 = sub_1800A86B0(5), (*(_QWORD *)(a1 + 432) = v7) != 0LL))
    && (i = sub_18009ED20((__int64)v7, 0x7FFFFFFF, a2), i != -1) )
  {
LABEL_5:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    *a3 = i + 1;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
