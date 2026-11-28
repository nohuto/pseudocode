/*
 * XREFs of ?ConvertHexStringToBuffer@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXKAEAK@Z @ 0x18001B4A4
 * Callers:
 *     ?ReceiveSetting@EventBlockCache@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x18001BF50 (-ReceiveSetting@EventBlockCache@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WideCharToByte@String@Utils@Diagnostics@Microsoft@@SA?AW4byte@gsl@@_W@Z @ 0x18001C474 (-WideCharToByte@String@Utils@Diagnostics@Microsoft@@SA-AW4byte@gsl@@_W@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ConvertHexStringToBuffer(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4)
{
  unsigned __int64 v4; // r8
  unsigned int v5; // ebp
  unsigned __int64 v10; // rsi
  unsigned int v11; // r13d
  __int64 v12; // r8
  unsigned __int16 v13; // bx
  char v14; // di
  char v15; // al
  __int64 v16; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = a1[1];
  v5 = 0;
  *a4 = 0;
  if ( (v4 & 1) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3A9,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  else
  {
    v10 = v4 >> 1;
    if ( (unsigned int)(v4 >> 1) <= 8 )
    {
      v11 = 0;
      if ( v4 != 1 )
      {
        v12 = 0LL;
        do
        {
          v13 = *(_WORD *)(*a1 + 2LL * (v11 + 1));
          v14 = Microsoft::Diagnostics::Utils::String::WideCharToByte(*(unsigned __int16 *)(*a1 + 2 * v12));
          v15 = Microsoft::Diagnostics::Utils::String::WideCharToByte(v13);
          v16 = v5;
          v11 += 2;
          ++v5;
          v12 = v11;
          *(_BYTE *)(v16 + a2) = (16 * v14) | v15;
        }
        while ( v11 < (unsigned __int64)(a1[1] - 1LL) );
      }
      *a4 = v10;
      return 0LL;
    }
    else
    {
      return 2147942522LL;
    }
  }
}
