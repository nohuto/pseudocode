/*
 * XREFs of sub_180512158 @ 0x180512158
 * Callers:
 *     sub_18051222C @ 0x18051222C (sub_18051222C.c)
 *     sub_180512394 @ 0x180512394 (sub_180512394.c)
 *     sub_180512478 @ 0x180512478 (sub_180512478.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_180512158(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rcx
  __int64 v4; // rcx

  v1 = 0LL;
  *(_QWORD *)a1 = off_1805CF438;
  *(_QWORD *)(a1 + 8) = off_1805CF2E0;
  *(_QWORD *)(a1 + 16) = off_1805CF3C0;
  *(_QWORD *)(a1 + 32) = off_1805CF278;
  *(_QWORD *)(a1 + 40) = off_1805CF210;
  for ( *(_QWORD *)(a1 + 48) = off_1805CF1F0; (unsigned int)v1 < *(_DWORD *)(a1 + 56); v1 = (unsigned int)(v1 + 1) )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8 * v1 + 88) + 16LL))(*(_QWORD *)(a1 + 8 * v1 + 88));
    v3 = *(_QWORD *)(a1 + 8 * v1 + 128);
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    v4 = *(_QWORD *)(a1 + 8 * v1 + 168);
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  std::exception::~exception((std::exception *)(a1 + 16));
}
