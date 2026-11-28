/*
 * XREFs of ?Destroy@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E7C04
 * Callers:
 *     ?StaticWinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@CAXPEAX_KK0K@Z @ 0x180065C70 (-StaticWinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@CAXPEAX_KK0K@Z.c)
 * Callees:
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x180019164 (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180062510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x180063F10 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800648C8 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??_GHttpRequest@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800E7CB4 (--_GHttpRequest@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::HttpRequest::Destroy(Microsoft::Diagnostics::HttpRequest *this)
{
  unsigned __int64 *v2; // rax
  _FILETIME v3; // rcx
  unsigned int v4; // edx
  char *v5[4]; // [rsp+20h] [rbp-48h] BYREF
  int v6; // [rsp+40h] [rbp-28h]
  __int64 v7; // [rsp+48h] [rbp-20h]

  std::wstring::wstring(v5, word_1802E8084);
  v6 = 0x200000;
  v7 = 0LL;
  v2 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v5, (__int64)this);
  Microsoft::Diagnostics::WideStringStream::operator<<(v2, L" Destroy");
  Microsoft::Diagnostics::BlackBox::LogStringEvent(v3, (__int64)v5, (__int64)&unk_1803802A8);
  if ( !*((_BYTE *)this + 320) )
  {
    *((_BYTE *)this + 320) = 1;
    Microsoft::Diagnostics::HttpRequest::`scalar deleting destructor'(this, v4);
  }
  std::wstring::_Tidy_deallocate((__int64)v5);
}
