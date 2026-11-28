/*
 * XREFs of sub_1803DA620 @ 0x1803DA620
 * Callers:
 *     sub_1803E2350 @ 0x1803E2350 (sub_1803E2350.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1801E4ED4 @ 0x1801E4ED4 (sub_1801E4ED4.c)
 *     sub_1803DBA00 @ 0x1803DBA00 (sub_1803DBA00.c)
 *     sub_18051E22C @ 0x18051E22C (sub_18051E22C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1803DA620(__int64 *a1, __int64 *a2, int *a3)
{
  LPVOID v6; // rax
  int v7; // edi
  __int64 v8; // rax
  int v9; // edx
  __int64 v10; // rax
  __int64 v11; // rbx
  _DWORD *v13; // [rsp+40h] [rbp+8h] BYREF
  LPVOID v14; // [rsp+58h] [rbp+20h]

  *a1 = 0LL;
  v14 = 0LL;
  v6 = sub_1801119B0(0x78uLL);
  v14 = v6;
  v13 = v6;
  if ( v6 )
  {
    v8 = sub_1803DBA00(v6);
    v13 = 0LL;
    sub_1801E4ED4((__int64 *)&v13, v8);
    v14 = 0LL;
    v9 = *a3;
    v10 = *a2;
    v11 = (__int64)v13;
    v13[28] = v9;
    *(_QWORD *)(v11 + 48) = (v10 + 80) & -(__int64)(v10 != 0);
    *(_BYTE *)(v11 + 109) = (v9 & 1) == 0;
    sub_18001D3AC((__int64 *)(v11 + 56));
    v7 = sub_18051E22C(v11 + 56);
    if ( v7 >= 0 )
    {
      sub_180021C14((__int64 *)&v13);
      *a1 = v11;
      v7 = 0;
    }
    sub_18001D3AC((__int64 *)&v13);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
