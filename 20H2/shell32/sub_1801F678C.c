/*
 * XREFs of sub_1801F678C @ 0x1801F678C
 * Callers:
 *     sub_1801F4034 @ 0x1801F4034 (sub_1801F4034.c)
 *     sub_1801F6208 @ 0x1801F6208 (sub_1801F6208.c)
 * Callees:
 *     sub_18002C16C @ 0x18002C16C (sub_18002C16C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1801F678C(__int64 a1, const PROPERTYKEY *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF
  int v9; // [rsp+38h] [rbp-20h] BYREF

  v8 = 0LL;
  (*(void (__fastcall **)(_QWORD, _QWORD, void *, __int64 *))(**(_QWORD **)(a1 + 536) + 64LL))(
    *(_QWORD *)(a1 + 536),
    0LL,
    &unk_18060E298,
    &v8);
  (*(void (__fastcall **)(_QWORD, const PROPERTYKEY *, int *))(**(_QWORD **)(a1 + 1304) + 152LL))(
    *(_QWORD *)(a1 + 1304),
    a2,
    &v9);
  v4 = 1;
  v5 = v8;
  if ( v8 )
  {
    if ( (*(unsigned int (__fastcall **)(__int64, const PROPERTYKEY *))(*(_QWORD *)v8 + 24LL))(v8, a2) == 1 )
    {
LABEL_10:
      v5 = v8;
      goto LABEL_11;
    }
    v5 = v8;
  }
  if ( (v9 & 0x40000) != 0 )
  {
LABEL_11:
    v4 = 0;
    goto LABEL_12;
  }
  v6 = *(_QWORD *)&a2->fmtid.Data1 - 0x4A7519369E5E05ACLL;
  if ( *(_QWORD *)&a2->fmtid.Data1 == 0x4A7519369E5E05ACLL )
    v6 = *(_QWORD *)a2->fmtid.Data4 - 0x2319B0B80447F794LL;
  if ( v6 )
  {
    if ( (sub_18002C16C(a2, 8u) & 8) != 0 )
    {
      v5 = v8;
      goto LABEL_12;
    }
    goto LABEL_10;
  }
LABEL_12:
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return v4;
}
