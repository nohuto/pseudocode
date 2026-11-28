/*
 * XREFs of sub_1805400B0 @ 0x1805400B0
 * Callers:
 *     sub_18054DCA0 @ 0x18054DCA0 (sub_18054DCA0.c)
 *     sub_18054F260 @ 0x18054F260 (sub_18054F260.c)
 * Callees:
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18048AB38 @ 0x18048AB38 (sub_18048AB38.c)
 *     sub_18053273C @ 0x18053273C (sub_18053273C.c)
 *     sub_180542228 @ 0x180542228 (sub_180542228.c)
 */

__int64 __fastcall sub_1805400B0(__int64 a1)
{
  __int64 result; // rax
  bool v3; // zf
  _QWORD *v4; // rbx
  __int64 v5; // rax
  int *v6; // rax
  __int64 v7; // rbx
  _QWORD *v8; // rax
  int v9; // esi
  __int64 v10; // rbp
  __int64 v11; // rbx
  __int64 v12; // rcx
  _DWORD *v13; // rax

  result = *(unsigned int *)(a1 + 368);
  if ( (result & 4) != 0 && *(_QWORD *)(a1 + 216) )
  {
    v3 = *(_QWORD *)(a1 + 272) == 0LL;
    *(_DWORD *)(a1 + 368) = result | 8;
    if ( v3 )
    {
      v6 = *(int **)(a1 + 280);
      if ( v6 )
      {
        v7 = *v6;
        v8 = sub_1800A86B0(*v6);
        *(_QWORD *)(a1 + 288) = v8;
        if ( v8 )
        {
          v9 = 0;
          v10 = v7;
          if ( (int)v7 > 0 )
          {
            v11 = 0LL;
            do
            {
              v12 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 280) + 8LL) + 8 * v11);
              v13 = sub_18048AB38(*(_QWORD *)v12, *(_DWORD *)(v12 + 8));
              if ( v13 )
                sub_18009ED20(*(_QWORD *)(a1 + 288), v9, (__int64)v13);
              ++v9;
              ++v11;
            }
            while ( v11 < v10 );
          }
        }
      }
      sub_180542228(a1, *(_QWORD *)(a1 + 288));
    }
    else
    {
      v4 = (_QWORD *)(a1 + 288);
      sub_18053273C((void **)(a1 + 288));
      v5 = *(_QWORD *)(a1 + 272);
      *(_QWORD *)(a1 + 272) = 0LL;
      *v4 = v5;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 48LL))(a1);
    }
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 96LL))(a1, 96LL);
  }
  return result;
}
