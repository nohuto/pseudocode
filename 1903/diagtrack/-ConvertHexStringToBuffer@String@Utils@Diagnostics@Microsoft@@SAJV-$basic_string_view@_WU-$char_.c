/*
 * XREFs of ?ConvertHexStringToBuffer@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXKAEAK@Z @ 0x1800AF07C
 * Callers:
 *     ?ReceiveSetting@EventBlockCache@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1800AF3D0 (-ReceiveSetting@EventBlockCache@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180039F88 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?WideCharToByte@String@Utils@Diagnostics@Microsoft@@SA?AW4byte@gsl@@_W@Z @ 0x1800AF4F4 (-WideCharToByte@String@Utils@Diagnostics@Microsoft@@SA-AW4byte@gsl@@_W@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ConvertHexStringToBuffer(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4)
{
  unsigned __int64 v4; // rax
  unsigned int v5; // ebp
  _DWORD *v6; // r14
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // r15
  unsigned int v10; // r13d
  __int64 v11; // r12
  __int64 v12; // rcx
  unsigned __int16 v13; // bx
  char v14; // di
  char v15; // al
  __int64 v16; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = a1[1];
  v5 = 0;
  *a4 = 0;
  v6 = a4;
  if ( (v4 & 1) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x423,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  else
  {
    v8 = v4 >> 1;
    if ( (unsigned int)(v4 >> 1) <= 8 )
    {
      v9 = v4 - 1;
      v10 = 0;
      if ( v4 != 1 )
      {
        v11 = *a1;
        v12 = 0LL;
        do
        {
          v13 = *(_WORD *)(v11 + 2LL * (v10 + 1));
          v14 = Microsoft::Diagnostics::Utils::String::WideCharToByte(*(unsigned __int16 *)(v11 + 2 * v12));
          v15 = Microsoft::Diagnostics::Utils::String::WideCharToByte(v13);
          v16 = v5;
          v10 += 2;
          ++v5;
          *(_BYTE *)(v16 + a2) = (16 * v14) | v15;
          v12 = v10;
        }
        while ( v10 < v9 );
        v6 = a4;
      }
      *v6 = v8;
      return 0LL;
    }
    else
    {
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               1065LL,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
               (const char *)0x7A);
    }
  }
}
