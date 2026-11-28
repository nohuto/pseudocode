/*
 * XREFs of sub_1803D9A20 @ 0x1803D9A20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18011D88C @ 0x18011D88C (sub_18011D88C.c)
 *     sub_1801E371C @ 0x1801E371C (sub_1801E371C.c)
 *     sub_1803DB2EC @ 0x1803DB2EC (sub_1803DB2EC.c)
 *     sub_1803DCFD0 @ 0x1803DCFD0 (sub_1803DCFD0.c)
 *     sub_1803DD834 @ 0x1803DD834 (sub_1803DD834.c)
 *     sub_1803E1550 @ 0x1803E1550 (sub_1803E1550.c)
 */

__int64 __fastcall sub_1803D9A20(int *a1, __int64 a2, __int64 a3, __int64 a4)
{
  volatile signed __int32 *v6; // rdi
  void *v9; // rax
  volatile signed __int32 *v10; // rbx
  int v11; // esi
  int v12; // eax
  void *v14; // [rsp+20h] [rbp-28h] BYREF

  v6 = 0LL;
  v9 = sub_1801119B0(0x28uLL);
  v14 = v9;
  v10 = (volatile signed __int32 *)v9;
  if ( v9 )
  {
    sub_1803DB2EC(v9);
    *(_QWORD *)v10 = off_1805A99A8;
    sub_1803DCFD0(v10);
    v6 = v10;
    sub_1803E1550(v10);
    v11 = sub_1803DD834(v10, a3, a4);
    if ( v11 >= 0 )
    {
      v12 = *a1;
      if ( (*a1 & 4) == 0 )
      {
        sub_18011D88C(v10 + 3);
        v12 = *a1;
      }
      v6 = 0LL;
      *((_DWORD *)v10 + 8) = v12;
      v11 = 0;
      *((_QWORD *)v10 + 3) = a2;
    }
  }
  else
  {
    sub_1801E371C(&v14);
    v11 = -2147024882;
  }
  if ( v6 )
    sub_1803E1550(v6);
  return (unsigned int)v11;
}
