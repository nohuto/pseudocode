/*
 * XREFs of ??1exception@std@@UEAA@XZ_0 @ 0x18025B8B0
 * Callers:
 *     sub_18025BB40 @ 0x18025BB40 (sub_18025BB40.c)
 *     sub_18025BBC0 @ 0x18025BBC0 (sub_18025BBC0.c)
 *     sub_1804BE750 @ 0x1804BE750 (sub_1804BE750.c)
 *     sub_1804D2C70 @ 0x1804D2C70 (sub_1804D2C70.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 */

void __fastcall std::exception::~exception(std::exception *this)
{
  *(_QWORD *)this = &off_1805908E0;
  sub_180071A98((__int64 *)this + 1);
}
