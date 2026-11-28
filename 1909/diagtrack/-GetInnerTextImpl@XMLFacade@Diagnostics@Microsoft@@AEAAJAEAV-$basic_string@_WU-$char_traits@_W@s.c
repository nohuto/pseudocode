/*
 * XREFs of ?GetInnerTextImpl@XMLFacade@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18023E988
 * Callers:
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18023E7D4 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003F608 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::XMLFacade::GetInnerTextImpl(__int64 a1, char *a2)
{
  const char *v4; // r9
  __int64 result; // rax
  _DWORD *v6; // rsi
  int v7; // eax
  unsigned int v8; // edi
  int v9; // eax
  unsigned int v10; // ebx
  unsigned __int64 v11; // r8
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  _WORD *v13; // [rsp+60h] [rbp+18h] BYREF

  try
  {
    std::wstring::assign(a2, &pwsz, 0LL);
    if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 160LL))(*(_QWORD *)(a1 + 48)) )
    {
      result = 0LL;
    }
    else
    {
      v6 = (_DWORD *)(a1 + 4);
      do
      {
        v7 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 48) + 48LL))(*(_QWORD *)(a1 + 48), a1 + 4);
        v8 = v7;
        if ( v7 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1E0,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
            (const char *)(unsigned int)v7);
          return v8;
        }
        if ( *v6 == 15 )
        {
          *(_BYTE *)(a1 + 1) = 1;
          return 0LL;
        }
      }
      while ( *v6 != 3 && *v6 != 13 );
      v9 = (*(__int64 (__fastcall **)(_QWORD, _WORD **, _QWORD))(**(_QWORD **)(a1 + 48) + 128LL))(
             *(_QWORD *)(a1 + 48),
             &v13,
             0LL);
      v10 = v9;
      if ( v9 >= 0 )
      {
        v11 = -1LL;
        do
          ++v11;
        while ( v13[v11] );
        std::wstring::assign(a2, v13, v11);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1EF,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)v9);
        result = v10;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1F5,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
                           v4);
  }
  return result;
}
