/*
 * XREFs of ?ConvertHexStringToBuffer@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXKAEAK@Z @ 0x1800DB190
 * Callers:
 *     ?ReceiveSetting@EventBlockCache@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1801A0BC0 (-ReceiveSetting@EventBlockCache@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180091E2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800DB300 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ConvertHexStringToBuffer(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4)
{
  unsigned __int64 v4; // rbx
  __int64 v5; // r11
  unsigned __int64 v6; // rbp
  unsigned int v7; // r8d
  unsigned __int64 v8; // rbx
  __int16 v9; // r10
  __int16 v10; // ax
  char v11; // r10
  unsigned int v13; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = a1[1];
  v5 = 0LL;
  *a4 = 0;
  if ( (v4 & 1) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x423,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
      (const char *)0x80070057LL,
      v13);
    return 2147942487LL;
  }
  else
  {
    v6 = v4 >> 1;
    if ( (unsigned int)(v4 >> 1) > 8 )
    {
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x429,
               (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
               (const char *)0x7A,
               v13);
    }
    else
    {
      v7 = 0;
      v8 = v4 - 1;
      while ( v7 < v8 )
      {
        v9 = *(_WORD *)(*a1 + 2LL * (v7 + 1));
        v10 = *(_WORD *)(*a1 + 2LL * v7);
        if ( (unsigned __int16)(v9 - 48) <= 9u )
        {
          v11 = v9 - 48;
        }
        else if ( (unsigned __int16)(v9 - 65) > 5u )
        {
          if ( (unsigned __int16)(v9 - 97) > 5u )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              1360LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
              (const char *)0x80070057LL);
            JUMPOUT(0x1800DB2F6LL);
          }
          v11 = v9 - 87;
        }
        else
        {
          v11 = v9 - 55;
        }
        if ( (unsigned __int16)(v10 - 48) > 9u )
        {
          if ( (unsigned __int16)(v10 - 65) > 5u )
          {
            if ( (unsigned __int16)(v10 - 97) > 5u )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                1360LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
                (const char *)0x80070057LL);
              __debugbreak();
            }
            LOBYTE(v10) = v10 - 87;
          }
          else
          {
            LOBYTE(v10) = v10 - 55;
          }
        }
        *(_BYTE *)(v5 + a2) = v11 | (16 * v10);
        v5 = (unsigned int)(v5 + 1);
        v7 += 2;
      }
      *a4 = v6;
      return 0LL;
    }
  }
}
