/*
 * XREFs of sub_1803E6790 @ 0x1803E6790
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18011D88C @ 0x18011D88C (sub_18011D88C.c)
 *     sub_1801E371C @ 0x1801E371C (sub_1801E371C.c)
 *     sub_1802CA7C0 @ 0x1802CA7C0 (sub_1802CA7C0.c)
 *     sub_1802CAC40 @ 0x1802CAC40 (sub_1802CAC40.c)
 *     sub_1803E6E14 @ 0x1803E6E14 (sub_1803E6E14.c)
 *     sub_1803E7024 @ 0x1803E7024 (sub_1803E7024.c)
 */

__int64 __fastcall sub_1803E6790(int *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rbx
  void *v9; // rax
  int v10; // edi
  __int64 v11; // rax
  int v12; // eax
  void *v14; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  v9 = sub_1801119B0(0x60uLL);
  v14 = v9;
  if ( v9 )
  {
    v11 = sub_1803E6E14(v9);
    v6 = v11;
    if ( v11 )
      sub_1802CA7C0(v11);
    if ( v6 )
      sub_1802CAC40(v6);
    v10 = sub_1803E7024(v6, a3, a4);
    if ( v10 >= 0 )
    {
      v12 = *a1;
      if ( (*a1 & 4) == 0 )
      {
        sub_18011D88C((volatile signed __int32 *)(v6 + 68));
        v12 = *a1;
      }
      *(_DWORD *)(v6 + 88) = v12;
      *(_QWORD *)(v6 + 80) = a2;
      v6 = 0LL;
      v10 = 0;
    }
  }
  else
  {
    sub_1801E371C(&v14);
    v10 = -2147024882;
  }
  if ( v6 )
    sub_1802CAC40(v6);
  return (unsigned int)v10;
}
