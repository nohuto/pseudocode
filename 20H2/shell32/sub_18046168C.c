/*
 * XREFs of sub_18046168C @ 0x18046168C
 * Callers:
 *     sub_1802EA160 @ 0x1802EA160 (sub_1802EA160.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18045D078 @ 0x18045D078 (sub_18045D078.c)
 */

__int64 __fastcall sub_18046168C(__int64 *a1, _QWORD *a2)
{
  int v4; // edi
  _QWORD *v5; // rax
  __int64 v6; // rbx

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = sub_1801119B0(0x90uLL);
  v6 = (__int64)v5;
  if ( v5 )
  {
    v5[5] = 1LL;
    *((_DWORD *)v5 + 12) = 2;
    v5[7] = 0LL;
    *((_DWORD *)v5 + 16) = 0;
    *v5 = off_1805C8780;
    v5[1] = off_1805B5F68;
    v5[2] = off_1805B5EA0;
    v5[3] = off_1805B5EC0;
    v5[4] = off_1805B5E80;
    v5[9] = 0LL;
    v5[10] = 0LL;
    v5[11] = 0LL;
    v5[12] = 0LL;
    v5[13] = 0LL;
    v5[14] = 0LL;
    v5[15] = 200LL;
    v5[16] = 0LL;
    v5[17] = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v4 = sub_18045D078(v6, a1);
    if ( v4 >= 0 )
      v4 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v6)(v6, &unk_1805FBDD8, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
