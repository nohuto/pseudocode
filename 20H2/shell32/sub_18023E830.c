/*
 * XREFs of sub_18023E830 @ 0x18023E830
 * Callers:
 *     sub_18023FAF0 @ 0x18023FAF0 (sub_18023FAF0.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802402DC @ 0x1802402DC (sub_1802402DC.c)
 *     sub_180242F6C @ 0x180242F6C (sub_180242F6C.c)
 */

__int64 __fastcall sub_18023E830(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  int *v4; // rax
  int v9; // esi
  int v10; // ebp
  int v11; // ebx
  _QWORD *v12; // rax
  _QWORD *v13; // rdi
  __int64 v14; // rax
  _QWORD *v15; // rbx

  v4 = *(int **)(a1 + 40);
  v9 = -2147467262;
  if ( v4 )
  {
    v10 = *v4;
    v11 = 0;
    if ( *v4 > 0 )
    {
      while ( 1 )
      {
        v12 = (_QWORD *)sub_1800A0920(*(_QWORD *)(a1 + 40), v11);
        v13 = v12;
        if ( v12 )
        {
          v14 = *v12 - *a2;
          if ( !v14 )
            v14 = v13[1] - a2[1];
          if ( !v14 )
            break;
        }
        if ( ++v11 >= v10 )
          return (unsigned int)v9;
      }
      v15 = v13 + 5;
      if ( !v13[5] )
      {
        v9 = sub_180242F6C(a1, a2, a3, v13 + 5);
        if ( v9 >= 0 )
          sub_1802402DC(*v15, v13 + 2);
      }
      if ( *v15 )
        return (unsigned int)(**(__int64 (__fastcall ***)(_QWORD, __int64, __int64))*v15)(*v15, a3, a4);
    }
  }
  return (unsigned int)v9;
}
