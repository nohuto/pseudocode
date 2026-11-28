/*
 * XREFs of sub_18043F880 @ 0x18043F880
 * Callers:
 *     sub_180497A3C @ 0x180497A3C (sub_180497A3C.c)
 *     sub_180497D04 @ 0x180497D04 (sub_180497D04.c)
 *     sub_1804A5C40 @ 0x1804A5C40 (sub_1804A5C40.c)
 *     sub_1804A8044 @ 0x1804A8044 (sub_1804A8044.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18043FA20 @ 0x18043FA20 (sub_18043FA20.c)
 */

__int64 __fastcall sub_18043F880(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx

  v3 = 0;
  v4 = sub_18043FA20(a1, a2, 0LL, 0xFFFFFFFFLL);
  if ( v4 )
  {
    v3 = 1;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 64LL))(a1, v4);
  }
  return v3;
}
