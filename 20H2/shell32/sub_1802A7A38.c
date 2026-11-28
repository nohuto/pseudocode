/*
 * XREFs of sub_1802A7A38 @ 0x1802A7A38
 * Callers:
 *     sub_1802A5FE0 @ 0x1802A5FE0 (sub_1802A5FE0.c)
 *     sub_1802A7730 @ 0x1802A7730 (sub_1802A7730.c)
 * Callees:
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A6310 @ 0x1800A6310 (sub_1800A6310.c)
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     sub_180124C1C @ 0x180124C1C (sub_180124C1C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802A7948 @ 0x1802A7948 (sub_1802A7948.c)
 */

__int64 __fastcall sub_1802A7A38(__int64 a1, int (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  _QWORD *v2; // rax
  unsigned int v3; // esi
  __int64 v6; // rcx
  int v8; // eax
  unsigned int v9; // edx
  unsigned int v10; // ecx
  int v11; // eax
  __int64 v12; // rcx
  int (__fastcall ***v13)(_QWORD, void *, __int64 *); // rbx
  __int64 v14; // rcx

  v2 = *(_QWORD **)(a1 + 56);
  v3 = 0;
  if ( (v2 || (v2 = sub_1800A86B0(10), (*(_QWORD *)(a1 + 56) = v2) != 0LL))
    && (unsigned int)sub_18009ED20((__int64)v2, 0x7FFFFFFF, (__int64)a2) != -1 )
  {
    v8 = sub_1802A7948(v6, a2);
    v9 = *(_DWORD *)(a1 + 68);
    v10 = v8 + v9;
    v11 = -1;
    if ( v10 >= v9 )
      v11 = v10;
    *(_DWORD *)(a1 + 68) = v11;
    if ( v10 >= v9 )
    {
      while ( ((int)sub_180124C1C(a1) > 32 || *(_DWORD *)(a1 + 68) > 0x1312D00u) && (int)sub_180124C1C(v12) > 1 )
      {
        v13 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_1800A6310(*(_QWORD *)(a1 + 56), 0);
        *(_DWORD *)(a1 + 68) -= sub_1802A7948(v14, v13);
        ((void (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *)))(*v13)[2])(v13);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
