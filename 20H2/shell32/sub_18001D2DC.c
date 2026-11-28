/*
 * XREFs of sub_18001D2DC @ 0x18001D2DC
 * Callers:
 *     sub_18001D220 @ 0x18001D220 (sub_18001D220.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18001D2DC(__int64 *a1)
{
  unsigned int v1; // edi
  __int64 v3; // rax
  __int64 v4; // rbx

  v1 = 0;
  *a1 = 0LL;
  v3 = sub_1801119B0(24LL, &unk_1806D9678);
  v4 = v3;
  if ( v3 )
  {
    *(_DWORD *)(v3 + 12) = 1;
    *(_DWORD *)(v3 + 20) = 4;
    *(_QWORD *)v3 = &off_180596CE8;
    ((void (__fastcall *)(__int64))sub_1800C4830)(v3);
    *a1 = v4;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
