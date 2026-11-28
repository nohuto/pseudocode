/*
 * XREFs of sub_1802004E4 @ 0x1802004E4
 * Callers:
 *     sub_1801EE480 @ 0x1801EE480 (sub_1801EE480.c)
 *     sub_1801F7B50 @ 0x1801F7B50 (sub_1801F7B50.c)
 * Callees:
 *     sub_18007C2F8 @ 0x18007C2F8 (sub_18007C2F8.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

ULONG __fastcall sub_1802004E4(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG result; // eax
  __int64 v4; // rcx
  __int64 v5; // r8
  int v6; // r9d
  const EVENT_DESCRIPTOR *v7; // rdx
  int v8; // r9d
  _BYTE v9[16]; // [rsp+30h] [rbp-28h] BYREF

  result = sub_18007C2F8(a3, (__int64)&xmmword_1805F3A90);
  if ( result )
  {
    if ( v6 )
    {
      if ( (qword_1806DA480 & 0x1000) == 0 )
        return result;
      v7 = (const EVENT_DESCRIPTOR *)&unk_180621000;
    }
    else
    {
      if ( (qword_1806DA480 & 0x1000) == 0 )
        return result;
      v7 = (const EVENT_DESCRIPTOR *)&unk_180623150;
    }
  }
  else
  {
    result = sub_18007C2F8(v4, (__int64)&key);
    if ( !result )
      return result;
    if ( v8 )
    {
      if ( (qword_1806DA480 & 0x1000) == 0 )
        return result;
      v7 = (const EVENT_DESCRIPTOR *)&unk_180620DC0;
    }
    else
    {
      if ( (qword_1806DA480 & 0x1000) == 0 )
        return result;
      v7 = (const EVENT_DESCRIPTOR *)&unk_180620BA0;
    }
  }
  return sub_1800C9170(v4, v7, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
}
