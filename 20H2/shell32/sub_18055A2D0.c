/*
 * XREFs of sub_18055A2D0 @ 0x18055A2D0
 * Callers:
 *     sub_180363A48 @ 0x180363A48 (sub_180363A48.c)
 *     sub_1803B9730 @ 0x1803B9730 (sub_1803B9730.c)
 *     sub_1803B98F0 @ 0x1803B98F0 (sub_1803B98F0.c)
 *     sub_18053E7AC @ 0x18053E7AC (sub_18053E7AC.c)
 * Callees:
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A6310 @ 0x1800A6310 (sub_1800A6310.c)
 *     sub_1800A6DA0 @ 0x1800A6DA0 (sub_1800A6DA0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18055A2D0(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 (__fastcall *a4)(__int64, _QWORD, __int64),
        void (__fastcall *a5)(__int64, __int64, _QWORD, __int64),
        __int64 a6)
{
  unsigned int v6; // ebp
  int v10; // ebx
  int v11; // edi
  _QWORD *v12; // rsi
  __int64 *v13; // r14
  int v14; // eax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax

  v6 = 0;
  if ( !a2 || !a1 || !a4 || !a5 )
    return v6;
  v6 = 1;
  if ( (a3 & 1) == 0 )
  {
    sub_1800A6DA0((int *)a2, (__int64)a4, a6);
    sub_1800A6DA0((int *)a1, (__int64)a4, a6);
  }
  v10 = *(_DWORD *)a2 - 1;
  v11 = *(_DWORD *)a1 - 1;
  v12 = (_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL * v10);
  v13 = (__int64 *)(*(_QWORD *)(a1 + 8) + 8LL * v11);
  while ( v10 >= 0 && v11 >= 0 )
  {
    v14 = a4(*v13, *v12, a6);
    if ( v14 )
    {
      if ( v14 > 0 )
      {
        if ( (a3 & 8) != 0 )
        {
          v16 = sub_1800A6310(a1, v11);
          a5(2LL, v16, 0LL, a6);
          v13 = (__int64 *)(*(_QWORD *)(a1 + 8) + 8LL * v11);
        }
        goto LABEL_15;
      }
      if ( (a3 & 4) != 0 )
      {
        v17 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64))a5)(3LL, *v12, 0LL, a6);
        if ( !v17 )
        {
LABEL_22:
          v6 = 0;
          break;
        }
        sub_18009ED20(a1, v11 + 1, v17);
        v13 = (__int64 *)(*(_QWORD *)(a1 + 8) + 8LL * v11);
      }
      --v10;
      --v12;
    }
    else
    {
      v15 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64))a5)(1LL, *v13, *v12, a6);
      if ( !v15 )
        goto LABEL_22;
      --v10;
      *v13 = v15;
      --v12;
LABEL_15:
      --v11;
      --v13;
    }
  }
  if ( (a3 & 4) != 0 && v10 >= 0 )
  {
    while ( 1 )
    {
      v18 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64))a5)(3LL, *v12, 0LL, a6);
      if ( !v18 )
        break;
      sub_18009ED20(a1, 0, v18);
      --v12;
      if ( --v10 < 0 )
        return v6;
    }
    return 0;
  }
  return v6;
}
