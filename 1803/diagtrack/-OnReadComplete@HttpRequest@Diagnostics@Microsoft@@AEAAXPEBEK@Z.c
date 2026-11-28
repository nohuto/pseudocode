/*
 * XREFs of ?OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXPEBEK@Z @ 0x1800CE464
 * Callers:
 *     ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXK0K@Z @ 0x1800CEA4C (-WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXK0K@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180037AA0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$insert@PEBEX@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@1@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@1@QEBE1@Z @ 0x1800CCE54 (--$insert@PEBEX@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA-AV-$_String_it.c)
 *     ?OnComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800CE2A4 (-OnComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::HttpRequest::OnReadComplete(
        Microsoft::Diagnostics::HttpRequest *this,
        const unsigned __int8 *a2,
        __int64 a3)
{
  __int64 v5; // rcx
  _QWORD *v6; // rcx
  _QWORD *v7; // rdx
  const char *v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v10; // [rsp+58h] [rbp+20h] BYREF

  if ( (_DWORD)a3 )
  {
    v5 = *((_QWORD *)this + 14);
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64, const unsigned __int8 *, __int64, _QWORD))(*(_QWORD *)v5 + 32LL))(
        v5,
        a2,
        a3,
        0LL);
    }
    else
    {
      v6 = (_QWORD *)(*((_QWORD *)this + 34) + 32LL);
      v7 = v6;
      if ( *(_QWORD *)(*((_QWORD *)this + 34) + 56LL) >= 0x10uLL )
        v7 = (_QWORD *)*v6;
      std::string::insert<unsigned char const *,void>(
        v6,
        &v10,
        (__int64)v7 + *(_QWORD *)(*((_QWORD *)this + 34) + 48LL),
        (__int64)a2,
        &a2[(unsigned int)a3]);
    }
    if ( !WinHttpReadData(
            *((HINTERNET *)this + 15),
            *((LPVOID *)this + 27),
            *((_QWORD *)this + 28) - *((_QWORD *)this + 27),
            0LL) )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x202,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httprequest.cpp",
        v8);
      JUMPOUT(0x1800CE50ALL);
    }
  }
  else
  {
    Microsoft::Diagnostics::HttpRequest::OnComplete(this);
  }
}
