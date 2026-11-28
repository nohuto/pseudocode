/*
 * XREFs of sub_180083FD4 @ 0x180083FD4
 * Callers:
 *     sub_1800672C0 @ 0x1800672C0 (sub_1800672C0.c)
 *     ?_RTC_AllocaFailure@@YAXPEAXPEAU_RTC_ALLOCA_NODE@@H@Z @ 0x1800683C0 (-_RTC_AllocaFailure@@YAXPEAXPEAU_RTC_ALLOCA_NODE@@H@Z.c)
 *     sub_180083B7C @ 0x180083B7C (sub_180083B7C.c)
 *     sub_180083E24 @ 0x180083E24 (sub_180083E24.c)
 *     sub_1800BC428 @ 0x1800BC428 (sub_1800BC428.c)
 *     sub_180129168 @ 0x180129168 (sub_180129168.c)
 *     sub_1801291F7 @ 0x1801291F7 (sub_1801291F7.c)
 *     sub_18012920C @ 0x18012920C (sub_18012920C.c)
 *     sub_18012929B @ 0x18012929B (sub_18012929B.c)
 *     sub_180129674 @ 0x180129674 (sub_180129674.c)
 *     sub_180129752 @ 0x180129752 (sub_180129752.c)
 *     sub_18013C272 @ 0x18013C272 (sub_18013C272.c)
 *     unknown_libname_58 @ 0x18013C2F0 (unknown_libname_58.c)
 *     sub_18013CCF9 @ 0x18013CCF9 (sub_18013CCF9.c)
 *     sub_18013DBE2 @ 0x18013DBE2 (sub_18013DBE2.c)
 *     sub_18042B04C @ 0x18042B04C (sub_18042B04C.c)
 * Callees:
 *     sub_180084040 @ 0x180084040 (sub_180084040.c)
 *     sub_180084290 @ 0x180084290 (sub_180084290.c)
 *     sub_180084618 @ 0x180084618 (sub_180084618.c)
 *     sub_1800B5E90 @ 0x1800B5E90 (sub_1800B5E90.c)
 *     sub_1800C02AC @ 0x1800C02AC (sub_1800C02AC.c)
 *     sub_1801C7E08 @ 0x1801C7E08 (sub_1801C7E08.c)
 */

__int64 __fastcall sub_180083FD4(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 v4; // rax

  *(_QWORD *)a1 = off_180590DE8;
  sub_180084040();
  sub_1800C02AC(a1 + 304);
  sub_1800B5E90(a1 + 280);
  result = sub_180084290(a1 + 96);
  if ( *(_DWORD *)(a1 + 56) == 1 )
  {
    *(_DWORD *)(a1 + 56) = 2;
    v4 = sub_180084618(v3, sub_1801E2200);
    result = sub_1801C7E08(*(_QWORD *)(v4 + 8), a1 + 64);
  }
  *(_DWORD *)(a1 + 56) = 3;
  if ( *(_DWORD *)(a1 + 32) )
    return sub_1800496AC(a1 + 8);
  return result;
}
