/*
 * XREFs of sub_1803B4660 @ 0x1803B4660
 * Callers:
 *     sub_18010A900 @ 0x18010A900 (sub_18010A900.c)
 * Callees:
 *     sub_1800A75B0 @ 0x1800A75B0 (sub_1800A75B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1803B4660(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  void *v4; // rcx
  void *v5; // rcx

  *a1 = off_1805B1778;
  v2 = a1[3];
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    a1[3] = 0LL;
  }
  v3 = a1[2];
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    a1[2] = 0LL;
  }
  v4 = (void *)a1[6];
  if ( v4 )
  {
    sub_1800A75B0(v4, (unsigned int (__fastcall *)(__int64, __int64))sub_1803B4F90, 0LL);
    a1[6] = 0LL;
  }
  v5 = (void *)a1[4];
  if ( v5 )
  {
    CoTaskMemFree(v5);
    a1[4] = 0LL;
  }
}
