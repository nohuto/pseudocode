/*
 * XREFs of sub_180551470 @ 0x180551470
 * Callers:
 *     <none>
 * Callees:
 *     ILCloneFirst @ 0x1800A35D0 (ILCloneFirst.c)
 *     sub_18053EA60 @ 0x18053EA60 (sub_18053EA60.c)
 *     sub_18054099C @ 0x18054099C (sub_18054099C.c)
 *     sub_1805427E0 @ 0x1805427E0 (sub_1805427E0.c)
 *     sub_18054B344 @ 0x18054B344 (sub_18054B344.c)
 */

__int64 __fastcall sub_180551470(IUnknown *punk, unsigned int a2, int a3)
{
  __int64 v3; // r14
  unsigned int v6; // ebx
  __int64 v7; // rax
  __int64 v8; // rdi
  const ITEMIDLIST **v9; // rax
  const ITEMIDLIST *v10; // rcx
  LPITEMIDLIST v11; // rax
  LPITEMIDLIST v12; // rsi

  v3 = a3;
  v6 = -2147467259;
  v7 = sub_18054099C((__int64)punk, a2, 0LL);
  v8 = v7;
  if ( v7 )
  {
    v9 = *(const ITEMIDLIST ***)(v7 + 24);
    if ( v9 )
      v10 = *v9;
    else
      v10 = 0LL;
    v11 = ILCloneFirst(v10);
    v12 = v11;
    if ( v11 )
    {
      v6 = sub_18054B344((__int64)punk, v11, 0x45u, v3, 0LL);
      CoTaskMemFree(v12);
    }
    sub_18053EA60(v8);
    if ( v6 == 1 )
      return (unsigned int)sub_1805427E0(punk, a2, v3);
  }
  return v6;
}
