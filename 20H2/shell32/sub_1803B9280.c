/*
 * XREFs of sub_1803B9280 @ 0x1803B9280
 * Callers:
 *     ??_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_8 @ 0x1803B9350 (--_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_8.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 */

LSTATUS __fastcall sub_1803B9280(__int64 a1)
{
  LSTATUS result; // eax
  HKEY v3; // rcx

  *(_QWORD *)a1 = off_1805C0600;
  *(_QWORD *)(a1 + 8) = off_1805C05A8;
  *(_QWORD *)(a1 + 16) = off_1805C05C8;
  *(_QWORD *)(a1 + 24) = off_1805C0570;
  sub_1800444F8((__int64 *)(a1 + 56));
  result = (unsigned int)LocalFree(*(HLOCAL *)(a1 + 48));
  v3 = *(HKEY *)(a1 + 40);
  if ( v3 )
    return RegCloseKey(v3);
  return result;
}
