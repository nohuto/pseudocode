/*
 * XREFs of sub_1C0051D90 @ 0x1C0051D90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 *     sub_1C0051DD0 @ 0x1C0051DD0 (sub_1C0051DD0.c)
 */

__int64 __fastcall sub_1C0051D90(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int v2; // eax
  __int64 v3; // r8
  int v4; // ecx
  unsigned int v5; // edi
  __int64 v7; // r8

  v1 = *(_QWORD *)(*(_QWORD *)(a1 + 320) + 64LL);
  v2 = sub_1C0051DD0();
  v4 = *(_DWORD *)(v1 + 1200);
  v5 = v2;
  if ( (v4 & 1) != 0 && (v4 & 2) == 0 )
  {
    LOBYTE(v3) = 1;
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(v1 + 1248))(*(_QWORD *)(v1 + 1208), 3LL, v3);
    LOBYTE(v7) = 1;
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(v1 + 1248))(*(_QWORD *)(v1 + 1208), 2LL, v7);
  }
  return v5;
}
