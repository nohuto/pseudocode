/*
 * XREFs of sub_14005DC30 @ 0x14005DC30
 * Callers:
 *     sub_14005D110 @ 0x14005D110 (sub_14005D110.c)
 *     sub_140063930 @ 0x140063930 (sub_140063930.c)
 * Callees:
 *     sub_140008F34 @ 0x140008F34 (sub_140008F34.c)
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_14002B870 @ 0x14002B870 (sub_14002B870.c)
 *     sub_140033404 @ 0x140033404 (sub_140033404.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_14003615C @ 0x14003615C (sub_14003615C.c)
 */

__int64 __fastcall sub_14005DC30(PLARGE_INTEGER Time, int a2, int a3)
{
  __int64 v3; // rsi
  HANDLE v6; // rdi
  __int64 result; // rax
  ULONG v8; // [rsp+58h] [rbp-19h] BYREF
  ULONG SecondsSince1980; // [rsp+5Ch] [rbp-15h] BYREF
  LPCWSTR Strings; // [rsp+68h] [rbp-9h] BYREF
  LPVOID v11; // [rsp+70h] [rbp-1h] BYREF
  __int128 v12; // [rsp+78h] [rbp+7h] BYREF
  __int64 v13; // [rsp+88h] [rbp+17h]
  __int64 v14; // [rsp+90h] [rbp+1Fh]
  __int64 v15; // [rsp+98h] [rbp+27h]
  __int16 v16; // [rsp+A0h] [rbp+2Fh]

  v3 = (unsigned int)dword_1400AB304;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0;
  ++dword_1400AB300[0];
  v12 = xmmword_140091A18;
  if ( dword_1400AB300[0] > 5u )
  {
    SecondsSince1980 = 0;
    v8 = 0;
    if ( !a2 && a3 )
    {
      v6 = RegisterEventSourceW(0LL, L"TermService");
      if ( v6 )
      {
        v11 = sub_140033404(0x8F8uLL);
        if ( v11 )
        {
          if ( sub_14003615C() )
          {
            if ( (unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 6LL, v11) )
              sub_14002B870(&v12, 21LL, (__int64)v11 + 4);
          }
          Strings = (LPCWSTR)&v12;
          ReportEventW(v6, 4u, 0, 0x400003F4u, 0LL, 1u, 0, &Strings, 0LL);
          sub_140009138(&v11);
        }
        DeregisterEventSource(v6);
      }
      return 0LL;
    }
    dword_1400AB300[0] = 6;
    if ( !RtlTimeToSecondsSince1980((PLARGE_INTEGER)&dword_1400AB300[2 * dword_1400AB304 + 2], &SecondsSince1980)
      || !RtlTimeToSecondsSince1980(Time, &v8)
      || v8 - SecondsSince1980 < 0x3C )
    {
      sub_140008F34(0x3EAu, 2u, 0x10u, 0LL);
      Sleep(0x7530u);
      if ( !a3 )
        return 0LL;
    }
  }
  dword_1400AB300[2 * v3 + 2] = Time->LowPart;
  dword_1400AB300[2 * v3 + 3] = Time->HighPart;
  result = 1LL;
  dword_1400AB304 = (dword_1400AB304 + 6) % 5u;
  return result;
}
