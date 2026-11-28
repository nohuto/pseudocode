/*
 * XREFs of sub_18051CEB8 @ 0x18051CEB8
 * Callers:
 *     sub_18051CB34 @ 0x18051CB34 (sub_18051CB34.c)
 * Callees:
 *     sub_1800C20B8 @ 0x1800C20B8 (sub_1800C20B8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804851A4 @ 0x1804851A4 (sub_1804851A4.c)
 *     sub_180485CE8 @ 0x180485CE8 (sub_180485CE8.c)
 *     sub_180520880 @ 0x180520880 (sub_180520880.c)
 */

__int64 __fastcall sub_18051CEB8(void *a1, __int64 a2, __int64 a3, __int64 a4, HBITMAP *a5)
{
  HBITMAP *v5; // r15
  unsigned int v6; // edi
  char v7; // si
  unsigned int v8; // ebx
  int v10; // ebp
  __int64 v11; // r9
  __int64 v12; // rbx
  __int64 v14[5]; // [rsp+30h] [rbp-28h] BYREF

  v5 = a5;
  v6 = 1;
  v7 = a4;
  v8 = a3;
  *a5 = 0LL;
  if ( (a4 & 1) != 0 )
  {
    v10 = sub_1800C20B8(a1, a2, a3, &a5);
    if ( v10 >= 0 )
    {
      if ( (v7 & 2) == 0 )
        v6 = (v7 & 4) != 0 ? 4 : 2;
      v10 = sub_180520880(a1, a5, v6, v8, v14);
      if ( v10 >= 0 )
      {
        v12 = v14[0];
        v10 = sub_1804851A4(a1, v14[0], v5, v11);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      (*((void (__fastcall **)(HBITMAP *))*a5 + 2))(a5);
    }
  }
  else
  {
    return (unsigned int)sub_180485CE8(a1, a2, a3, a4, v5);
  }
  return (unsigned int)v10;
}
