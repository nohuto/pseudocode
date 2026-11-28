/*
 * XREFs of ??_Gexception@std@@UEAAPEAXI@Z_0 @ 0x18025BA90
 * Callers:
 *     sub_18001D640 @ 0x18001D640 (sub_18001D640.c)
 *     sub_180260A60 @ 0x180260A60 (sub_180260A60.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

std::exception *__fastcall std::exception::`scalar deleting destructor'(std::exception *this, char a2)
{
  *(_QWORD *)this = &off_1805908E0;
  sub_180071A98((__int64 *)this + 1);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(this);
  return this;
}
