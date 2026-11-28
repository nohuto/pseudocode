/*
 * XREFs of sub_1800E74F0 @ 0x1800E74F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800F1C24 @ 0x1800F1C24 (sub_1800F1C24.c)
 *     sub_1800F89B8 @ 0x1800F89B8 (sub_1800F89B8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800E74F0(__int64 a1, const WCHAR *a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // r8
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( !StrCmpICW(a2, L"SearchText") && *(_BYTE *)(a1 + 161) && (int)sub_1800F89B8(a1 - 224) >= 0 )
  {
    if ( *(_QWORD *)(a1 + 136) )
    {
      if ( (qword_1806DA480 & 0x400) != 0 )
        sub_1800C9170(v4, &stru_180621390, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
    }
    else if ( !*(_BYTE *)(a1 + 160) )
    {
      return 0LL;
    }
    sub_1800F1C24(a1 - 224);
    if ( *(_QWORD *)(a1 + 136) && (qword_1806DA480 & 0x400) != 0 )
      sub_1800C9170(v6, &stru_180622310, v7, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  }
  return 0LL;
}
