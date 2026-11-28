/*
 * XREFs of sub_1800127EC @ 0x1800127EC
 * Callers:
 *     sub_1800127B0 @ 0x1800127B0 (sub_1800127B0.c)
 *     sub_180296610 @ 0x180296610 (sub_180296610.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1800127EC(_QWORD *a1)
{
  unsigned int v2; // edi
  _QWORD *v3; // rsi
  __int64 v4; // rcx
  __int64 v5; // rcx

  *a1 = off_1805957D8;
  a1[1] = off_180595798;
  a1[2] = off_180595768;
  a1[3] = off_180595748;
  v2 = 0;
  v3 = a1 + 154;
  do
  {
    if ( *v3 )
      ReleaseStgMedium((LPSTGMEDIUM)&a1[3 * (int)v2 + 153]);
    ++v2;
    v3 += 3;
  }
  while ( v2 < 0x24 );
  v4 = a1[5];
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  v5 = a1[7];
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
}
