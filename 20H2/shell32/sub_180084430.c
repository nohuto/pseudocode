/*
 * XREFs of sub_180084430 @ 0x180084430
 * Callers:
 *     sub_18002DCD0 @ 0x18002DCD0 (sub_18002DCD0.c)
 *     sub_18002DD60 @ 0x18002DD60 (sub_18002DD60.c)
 *     sub_180084350 @ 0x180084350 (sub_180084350.c)
 *     sub_180092038 @ 0x180092038 (sub_180092038.c)
 *     sub_180094150 @ 0x180094150 (sub_180094150.c)
 *     sub_1800A7370 @ 0x1800A7370 (sub_1800A7370.c)
 *     sub_1800B4D20 @ 0x1800B4D20 (sub_1800B4D20.c)
 *     sub_1800CB990 @ 0x1800CB990 (sub_1800CB990.c)
 *     sub_18010F870 @ 0x18010F870 (sub_18010F870.c)
 *     sub_1801F2610 @ 0x1801F2610 (sub_1801F2610.c)
 *     sub_1801F2840 @ 0x1801F2840 (sub_1801F2840.c)
 *     sub_180259FF0 @ 0x180259FF0 (sub_180259FF0.c)
 *     sub_1803B1250 @ 0x1803B1250 (sub_1803B1250.c)
 *     sub_1803F19A0 @ 0x1803F19A0 (sub_1803F19A0.c)
 *     sub_18042EDD0 @ 0x18042EDD0 (sub_18042EDD0.c)
 *     sub_18042EFF0 @ 0x18042EFF0 (sub_18042EFF0.c)
 *     sub_180478710 @ 0x180478710 (sub_180478710.c)
 *     sub_1804BE150 @ 0x1804BE150 (sub_1804BE150.c)
 * Callees:
 *     sub_1800844E0 @ 0x1800844E0 (sub_1800844E0.c)
 */

void __fastcall sub_180084430(__int64 a1)
{
  RTL_SRWLOCK *v2; // rcx
  RTL_SRWLOCK *v3; // [rsp+20h] [rbp-18h] BYREF

  sub_1800844E0(a1, &v3);
  v2 = v3;
  **(_DWORD **)(a1 + 48) = 2;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
