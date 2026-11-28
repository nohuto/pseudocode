/*
 * XREFs of sub_1400324A4 @ 0x1400324A4
 * Callers:
 *     sub_1400321B4 @ 0x1400321B4 (sub_1400321B4.c)
 * Callees:
 *     sub_1400322AC @ 0x1400322AC (sub_1400322AC.c)
 */

__int64 __fastcall sub_1400324A4(__int64 a1, LARGE_INTEGER *a2, ULONG *a3)
{
  BOOLEAN v6; // al
  ULONG v7; // edx
  ULONG v8; // ecx
  const wchar_t *v10; // r9
  unsigned int v11; // edx
  ULONG v12; // [rsp+20h] [rbp-18h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+28h] [rbp-10h] BYREF
  ULONG SecondsSince1980; // [rsp+58h] [rbp+20h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  if ( !RtlTimeToSecondsSince1980((PLARGE_INTEGER)&SystemTimeAsFileTime, &SecondsSince1980) )
  {
    v10 = L"RtlTimeToSecondsSince1980Failed";
    v11 = 2;
LABEL_11:
    sub_1400322AC(a1, v11, 0, (const BYTE *)v10);
    return 0LL;
  }
  if ( *(_DWORD *)(a1 + 264) + 13800 > SecondsSince1980 )
  {
    v10 = L"LastNotificationShownLessThan4HoursAgo";
LABEL_10:
    v11 = 1;
    goto LABEL_11;
  }
  v6 = RtlTimeToSecondsSince1980(a2, &v12);
  v7 = -1;
  if ( !v6 )
  {
    if ( a2->QuadPart <= *(_QWORD *)&SystemTimeAsFileTime )
    {
      v8 = -1;
      goto LABEL_5;
    }
    v10 = L"PasswordNeverExpires";
    goto LABEL_10;
  }
  v8 = v12;
LABEL_5:
  if ( v8 >= SecondsSince1980 )
    v7 = (v8 - SecondsSince1980) / 0x15180;
  *a3 = v7;
  return 1LL;
}
