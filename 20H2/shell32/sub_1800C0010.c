/*
 * XREFs of sub_1800C0010 @ 0x1800C0010
 * Callers:
 *     sub_1800BFF80 @ 0x1800BFF80 (sub_1800BFF80.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800C0010(_QWORD *a1)
{
  __int64 v2; // rax
  _DWORD *v3; // rbx
  __int64 v4; // rcx
  unsigned int v5; // edi

  *a1 = 0LL;
  v2 = sub_1801119B0(24LL, &unk_1806D9678);
  v3 = (_DWORD *)v2;
  if ( v2 )
  {
    v4 = qword_1806D67F0;
    *(_DWORD *)(v2 + 12) = 1;
    *(_QWORD *)v2 = &off_18059C540;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    v3[4] = 0;
    v3[5] = 0;
    *(_QWORD *)v3 = &off_18059C4F0;
    v5 = ((__int64 (__fastcall *)(_DWORD *, const IID *, _QWORD *))sub_1800C0530)(v3, &iid, a1);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
