/*
 * XREFs of sub_1800D1C40 @ 0x1800D1C40
 * Callers:
 *     sub_180065098 @ 0x180065098 (sub_180065098.c)
 *     sub_180065180 @ 0x180065180 (sub_180065180.c)
 *     sub_1800D0D48 @ 0x1800D0D48 (sub_1800D0D48.c)
 *     sub_1800D1960 @ 0x1800D1960 (sub_1800D1960.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     SHGetTemporaryPropertyForItem @ 0x1800D1DF0 (SHGetTemporaryPropertyForItem.c)
 *     SHSetTemporaryPropertyForItem @ 0x1800D20D0 (SHSetTemporaryPropertyForItem.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall sub_1800D1C40(__int64 a1, __int64 a2)
{
  IShellItem *v4; // rbx
  char v5; // r15
  unsigned int v6; // r14d
  __int64 v7; // rsi
  int (__fastcall *v8)(__int64, _QWORD, const IID *, IShellItem **); // rdi
  IShellItem *v10; // [rsp+30h] [rbp-40h] BYREF
  IShellItem *psi; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v12; // [rsp+40h] [rbp-30h] BYREF
  PROPVARIANT propvar; // [rsp+48h] [rbp-28h] BYREF
  _BYTE v14[8]; // [rsp+60h] [rbp-10h] BYREF

  v4 = (IShellItem *)a2;
  v10 = (IShellItem *)a2;
  sub_180021C14((__int64 *)&v10);
  v5 = 0;
  if ( (*(int (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 496) + 24LL))(*(_QWORD *)(a1 + 496), &v12) < 0 )
  {
LABEL_8:
    if ( v4 )
    {
      propvar.vt = 11;
      propvar.iVal = 0;
      SHSetTemporaryPropertyForItem(v4, &propkey, &propvar);
      (*(void (__fastcall **)(_QWORD, IShellItem *))(**(_QWORD **)(a1 + 496) + 40LL))(*(_QWORD *)(a1 + 496), v4);
    }
  }
  else
  {
    v6 = 0;
    while ( v4 )
    {
      if ( v6 >= v12 )
        goto LABEL_8;
      psi = 0LL;
      v7 = *(_QWORD *)(a1 + 496);
      v8 = *(int (__fastcall **)(__int64, _QWORD, const IID *, IShellItem **))(*(_QWORD *)v7 + 32LL);
      sub_18001DEC0((__int64 *)&psi);
      if ( v8(v7, v6, &stru_1805F46A0, &psi) >= 0
        && !((unsigned int (__fastcall *)(IShellItem *, __int64, __int64, _BYTE *))psi->lpVtbl->Compare)(
              psi,
              a2,
              0x10000000LL,
              v14) )
      {
        sub_18001DEC0((__int64 *)&v10);
        propvar.vt = 0;
        if ( SHGetTemporaryPropertyForItem(psi, &propkey, &propvar) < 0
          || propvar.vt != 11
          || (v5 = 1, propvar.iVal != -1) )
        {
          v5 = 0;
        }
        PropVariantClear(&propvar);
        v4 = v10;
      }
      sub_18001DEC0((__int64 *)&psi);
      ++v6;
    }
  }
  sub_18001DEC0((__int64 *)&v10);
  return v5;
}
