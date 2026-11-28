/*
 * XREFs of sub_18027E520 @ 0x18027E520
 * Callers:
 *     sub_18027FC60 @ 0x18027FC60 (sub_18027FC60.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     sub_18027DE04 @ 0x18027DE04 (sub_18027DE04.c)
 *     sub_180280810 @ 0x180280810 (sub_180280810.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18027E520(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v6; // edi
  int v7; // eax
  __int64 v8; // rdx
  _DWORD *v9; // rcx
  int v10; // edx
  int v12; // [rsp+20h] [rbp-18h] BYREF
  __int64 v13[2]; // [rsp+28h] [rbp-10h] BYREF

  *a3 = 0;
  v6 = -2147024882;
  if ( (int)sub_180280810(a1, 8LL) >= 0 )
  {
    v7 = *(_DWORD *)(a1 + 32);
    if ( !v7 )
    {
      *(_DWORD *)(a1 + 32) = 1;
      v7 = 1;
    }
    v12 = v7;
    v13[0] = a2;
    sub_180021C14(v13);
    v6 = 0;
    v8 = *(_QWORD *)(a1 + 8);
    if ( v8 != *(_QWORD *)(a1 + 24) || (v6 = sub_180280810(a1, v8 + 1), v6 >= 0) )
    {
      ++*(_QWORD *)(a1 + 8);
      v9 = (_DWORD *)(*(_QWORD *)a1 - 16LL + 16LL * *(_QWORD *)(a1 + 8));
      if ( v9 )
        sub_18027DE04(v9, (__int64)&v12);
    }
    if ( v6 >= 0 )
    {
      v10 = *(_DWORD *)(a1 + 32);
      *(_DWORD *)(a1 + 32) = v10 + 1;
      *a3 = v10;
    }
    sub_18001D3AC(v13);
  }
  return (unsigned int)v6;
}
