/*
 * XREFs of sub_180586D78 @ 0x180586D78
 * Callers:
 *     sub_180586CBC @ 0x180586CBC (sub_180586CBC.c)
 * Callees:
 *     sub_180019B04 @ 0x180019B04 (sub_180019B04.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802AB924 @ 0x1802AB924 (sub_1802AB924.c)
 */

__int64 __fastcall sub_180586D78(__int64 a1, int a2, unsigned int a3, _QWORD *a4)
{
  _QWORD *v6; // rdi
  _QWORD *v9; // rax
  unsigned __int16 v10; // r8
  _QWORD *v11; // rbx
  __int64 v12; // rcx
  void *v14; // [rsp+20h] [rbp-28h]

  v6 = 0LL;
  v9 = sub_1801119B0(0x18uLL);
  v11 = v9;
  if ( v9 )
  {
    sub_1802AB924((__int64)v9);
    v6 = v11;
    v11[2] = *a4;
    *v11 = &off_1805D2DE8;
  }
  v12 = *(_QWORD *)(a1 + 48);
  *(_QWORD *)(a1 + 48) = v6;
  if ( v12 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  if ( !*(_QWORD *)(a1 + 48) )
    return 2147942414LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_DWORD *)(a1 + 32) = a2;
  return sub_180019B04(
           (HMODULE)&_ImageBase,
           a3,
           v10,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_1800219E0,
           v14,
           (char *)(a1 + 24));
}
