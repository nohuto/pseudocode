/*
 * XREFs of sub_180069160 @ 0x180069160
 * Callers:
 *     sub_180065DEC @ 0x180065DEC (sub_180065DEC.c)
 *     sub_1801EE3B0 @ 0x1801EE3B0 (sub_1801EE3B0.c)
 *     sub_1804328F4 @ 0x1804328F4 (sub_1804328F4.c)
 * Callees:
 *     ILFindLastID @ 0x18004FBE0 (ILFindLastID.c)
 *     sub_1800691AC @ 0x1800691AC (sub_1800691AC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801FACA0 @ 0x1801FACA0 (sub_1801FACA0.c)
 */

__int64 __fastcall sub_180069160(const ITEMIDLIST *a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  LPITEMIDLIST ID; // rax
  void (*v7)(void); // rax
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  if ( a2 )
  {
    if ( (int)sub_1801FACA0(a1, a3, 0LL, &v8) < 0 )
      return v3;
    v7 = *(void (**)(void))(*(_QWORD *)v8 + 16LL);
LABEL_7:
    v3 = 1;
    v7();
    return v3;
  }
  ID = ILFindLastID(a1);
  if ( (int)sub_1800691AC(ID, a3, &v8) >= 0 )
  {
    v7 = *(void (**)(void))(*(_QWORD *)v8 + 16LL);
    goto LABEL_7;
  }
  return v3;
}
