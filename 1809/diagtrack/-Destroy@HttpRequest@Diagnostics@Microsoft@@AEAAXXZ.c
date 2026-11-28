/*
 * XREFs of ?Destroy@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F4EBC
 * Callers:
 *     ?StaticWinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@CAXPEAX_KK0K@Z @ 0x1800F5810 (-StaticWinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@CAXPEAX_KK0K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x180052804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x1800C2CFC (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??_GHttpRequest@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800F4E1C (--_GHttpRequest@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::HttpRequest::Destroy(Microsoft::Diagnostics::HttpRequest *this)
{
  _QWORD *v2; // rax
  _FILETIME v3; // rcx
  _QWORD v4[6]; // [rsp+28h] [rbp-40h] BYREF

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v4);
  v2 = Microsoft::Diagnostics::WideStringStream::operator<<(v4, (__int64)this);
  Microsoft::Diagnostics::WideStringStream::operator<<(v2, (__int64)L" Destroy");
  Microsoft::Diagnostics::BlackBox::LogStringEvent(v3, (__int64)v4, (__int64)&unk_180344A50);
  if ( !*((_BYTE *)this + 328) )
  {
    *((_BYTE *)this + 328) = 1;
    Microsoft::Diagnostics::HttpRequest::`scalar deleting destructor'(this);
  }
  std::wstring::_Tidy_deallocate((__int64)v4);
}
