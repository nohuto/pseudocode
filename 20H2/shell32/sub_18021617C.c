/*
 * XREFs of sub_18021617C @ 0x18021617C
 * Callers:
 *     sub_180212074 @ 0x180212074 (sub_180212074.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C0080 @ 0x1801C0080 (sub_1801C0080.c)
 *     sub_180212074 @ 0x180212074 (sub_180212074.c)
 */

__int64 __fastcall sub_18021617C(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rbx
  BOOL v7; // edi
  BOOL v8; // ecx
  BOOL v9; // edi
  __int64 (__fastcall ***v11)(_QWORD, const IID *, __int64 *); // [rsp+20h] [rbp-30h] BYREF
  int (__fastcall ***v12)(_QWORD, const IID *, __int64 *); // [rsp+28h] [rbp-28h] BYREF
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF

  v5 = 0;
  if ( (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a1 + 72LL))(a1, &stru_18060E100, &v14) < 0 )
    return v5;
  if ( (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a2 + 72LL))(a2, &stru_18060E100, &v13) < 0 )
    goto LABEL_12;
  while ( 1 )
  {
    v6 = v13;
    v7 = (int)sub_1801C0080(v14, (__int64)&stru_1805FABD0, &v12) >= 0;
    v8 = (int)sub_1801C0080(v6, (__int64)&stru_1805FABD0, &v11) >= 0;
    if ( !v7 )
      break;
    if ( !v8 )
      goto LABEL_7;
    v5 = sub_180212074(v12, v11, a3);
    v9 = v5 == 0;
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*v12)[2])(v12);
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*v11)[2])(v11);
LABEL_8:
    if ( v9 )
      goto LABEL_11;
  }
  if ( v8 )
  {
LABEL_7:
    sub_180071A98((__int64 *)&v11);
    sub_180071A98((__int64 *)&v12);
    v5 = 0;
    v9 = 1;
    goto LABEL_8;
  }
  v5 = 1;
LABEL_11:
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
LABEL_12:
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  return v5;
}
