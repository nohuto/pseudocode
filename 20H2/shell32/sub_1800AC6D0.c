/*
 * XREFs of sub_1800AC6D0 @ 0x1800AC6D0
 * Callers:
 *     sub_1800AC22C @ 0x1800AC22C (sub_1800AC22C.c)
 *     sub_1800AC660 @ 0x1800AC660 (sub_1800AC660.c)
 *     sub_1800B9AD0 @ 0x1800B9AD0 (sub_1800B9AD0.c)
 *     sub_18053C748 @ 0x18053C748 (sub_18053C748.c)
 *     sub_180550240 @ 0x180550240 (sub_180550240.c)
 *     sub_1805519A0 @ 0x1805519A0 (sub_1805519A0.c)
 *     sub_180552CE0 @ 0x180552CE0 (sub_180552CE0.c)
 * Callees:
 *     sub_1800AC704 @ 0x1800AC704 (sub_1800AC704.c)
 *     sub_18053CD2C @ 0x18053CD2C (sub_18053CD2C.c)
 */

__int64 __fastcall sub_1800AC6D0(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 336);
  if ( (result & 0x20000) != 0 )
  {
    if ( (result & 0x10000) != 0 )
    {
      sub_18053CD2C(a1, 0LL);
      return IUnknown_QueryServiceExec(*(_QWORD *)(a1 + 8), &SID_SMenuPopup, &qword_1805FAFA8, 2LL, 0, 0LL, 0LL);
    }
    else
    {
      return sub_1800AC704();
    }
  }
  return result;
}
