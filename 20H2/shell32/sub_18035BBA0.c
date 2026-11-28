/*
 * XREFs of sub_18035BBA0 @ 0x18035BBA0
 * Callers:
 *     sub_18035AF60 @ 0x18035AF60 (sub_18035AF60.c)
 *     sub_18035AF80 @ 0x18035AF80 (sub_18035AF80.c)
 * Callees:
 *     ILCloneFirst @ 0x1800A35D0 (ILCloneFirst.c)
 *     sub_18035BCA4 @ 0x18035BCA4 (sub_18035BCA4.c)
 *     sub_1803612B4 @ 0x1803612B4 (sub_1803612B4.c)
 *     sub_180364780 @ 0x180364780 (sub_180364780.c)
 *     sub_1803654D0 @ 0x1803654D0 (sub_1803654D0.c)
 */

__int64 __fastcall sub_18035BBA0(__int64 a1, const ITEMIDLIST *a2, int *a3, int a4)
{
  int v8; // ebx
  unsigned int v9; // ebp
  int v10; // eax
  __int64 v11; // rdi
  LPITEMIDLIST v12; // rsi
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF
  __int64 v15; // [rsp+48h] [rbp-20h] BYREF

  v8 = -1;
  v9 = -2147024882;
  if ( (int)sub_1803654D0(a1, (_DWORD)a2, 0, 0, 0LL, (__int64)&pv, (__int64)&v15) >= 0 )
  {
    v10 = sub_18035BCA4(a1, a2);
    v11 = v15;
    if ( !v10 || (sub_180364780(v15), v8 = *(_DWORD *)(v11 + 1100), v8 == -1) )
    {
      v12 = ILCloneFirst(a2);
      if ( v12 )
      {
        sub_180364780(v11);
        v8 = *(_DWORD *)(v11 + 1096);
        if ( v8 == -1 )
          v8 = sub_1803612B4(v11, pv);
        CoTaskMemFree(v12);
      }
    }
    CoTaskMemFree(pv);
  }
  if ( v8 != -1 )
  {
    if ( a4 != 1 )
      v8 <<= 8;
    v9 = 0;
    *a3 = v8;
  }
  return v9;
}
