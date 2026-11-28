/*
 * XREFs of sub_1C00176F0 @ 0x1C00176F0
 * Callers:
 *     sub_1C0003230 @ 0x1C0003230 (sub_1C0003230.c)
 *     sub_1C000466C @ 0x1C000466C (sub_1C000466C.c)
 *     sub_1C0005FD4 @ 0x1C0005FD4 (sub_1C0005FD4.c)
 *     sub_1C0018880 @ 0x1C0018880 (sub_1C0018880.c)
 *     NetpGetPrivilege @ 0x1C001DB00 (NetpGetPrivilege.c)
 *     sub_1C001DEC8 @ 0x1C001DEC8 (sub_1C001DEC8.c)
 *     sub_1C0021314 @ 0x1C0021314 (sub_1C0021314.c)
 *     sub_1C0025BB4 @ 0x1C0025BB4 (sub_1C0025BB4.c)
 *     sub_1C0040900 @ 0x1C0040900 (sub_1C0040900.c)
 *     sub_1C0041150 @ 0x1C0041150 (sub_1C0041150.c)
 *     sub_1C00528B0 @ 0x1C00528B0 (sub_1C00528B0.c)
 *     sub_1C0053860 @ 0x1C0053860 (sub_1C0053860.c)
 *     sub_1C0068D50 @ 0x1C0068D50 (sub_1C0068D50.c)
 *     sub_1C006A2C0 @ 0x1C006A2C0 (sub_1C006A2C0.c)
 *     ArbQueryConflict @ 0x1C006F090 (ArbQueryConflict.c)
 * Callees:
 *     <none>
 */

bool sub_1C00176F0()
{
  return (qword_1C0034298 & 0x400000000000LL) != 0 && (qword_1C00342A0 & 0x400000000000LL) == qword_1C00342A0;
}
