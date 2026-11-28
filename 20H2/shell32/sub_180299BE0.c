/*
 * XREFs of sub_180299BE0 @ 0x180299BE0
 * Callers:
 *     sub_1802EDAFC @ 0x1802EDAFC (sub_1802EDAFC.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180299BE0(__int64 a1, int a2, _DWORD *a3)
{
  unsigned int v6; // edi
  __int64 v7; // rax
  int v8; // eax

  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 24LL))(*(_QWORD *)(a1 + 72));
  *a3 = -1;
  v6 = -2147024809;
  v7 = sub_1800A0920(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL), a2);
  if ( v7 )
  {
    if ( (*(_BYTE *)(v7 + 4) & 9) != 0 )
    {
      v8 = *(_DWORD *)(v7 + 8);
      if ( v8 != -1 )
      {
        *a3 = v8;
        v6 = 0;
      }
    }
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 32LL))(*(_QWORD *)(a1 + 72));
  return v6;
}
