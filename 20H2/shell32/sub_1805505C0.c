/*
 * XREFs of sub_1805505C0 @ 0x1805505C0
 * Callers:
 *     <none>
 * Callees:
 *     ILCloneFirst @ 0x1800A35D0 (ILCloneFirst.c)
 *     sub_18053EA60 @ 0x18053EA60 (sub_18053EA60.c)
 *     sub_18054099C @ 0x18054099C (sub_18054099C.c)
 *     sub_18054B344 @ 0x18054B344 (sub_18054B344.c)
 *     sub_1805510B0 @ 0x1805510B0 (sub_1805510B0.c)
 */

__int64 __fastcall sub_1805505C0(__int64 a1, unsigned int a2)
{
  __int64 v2; // r14
  __int64 v5; // rax
  __int64 v6; // rsi
  unsigned int v7; // ebp
  _QWORD *v8; // rax
  const ITEMIDLIST *v9; // rcx
  LPITEMIDLIST v10; // rax
  LPITEMIDLIST v11; // rdi
  int v13[12]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v14; // [rsp+70h] [rbp-28h]
  LPITEMIDLIST v15; // [rsp+78h] [rbp-20h]

  v2 = a1 - 376;
  v5 = sub_18054099C(a1 - 376, a2, 0LL);
  v6 = v5;
  v7 = -2147467259;
  if ( v5 )
  {
    if ( (*(_BYTE *)(a1 + 120) & 8) == 0 && a2 != *(_DWORD *)(a1 + 60) && a2 != *(_DWORD *)(a1 + 160) )
    {
      v8 = *(_QWORD **)(v5 + 24);
      v9 = v8 ? (const ITEMIDLIST *)*v8 : 0LL;
      v10 = ILCloneFirst(v9);
      v11 = v10;
      if ( v10 )
      {
        v14 = *(_QWORD *)(a1 - 168);
        v13[0] = 1;
        v15 = v10;
        sub_1805510B0(a1, v13, 160LL);
        v7 = sub_18054B344(v2, v11, 9u, 0LL, 0LL);
        if ( v7 == 1 )
          v7 = ColorAdjustLuma(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 256LL), v2 != 0 ? a1 + 8 : 0, *(_QWORD *)(a1 - 160));
        CoTaskMemFree(v11);
      }
    }
    sub_18053EA60(v6);
  }
  return v7;
}
