/*
 * XREFs of ?Destroy@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800CE16C
 * Callers:
 *     ?StaticWinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@CAXPEAX_KK0K@Z @ 0x1800CEA00 (-StaticWinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@CAXPEAX_KK0K@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x180041318 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUCircularStringLog@123@@Z @ 0x1800A4EE8 (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@GU-$char_traits@G@std@.c)
 *     ??_GHttpRequest@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800CDF94 (--_GHttpRequest@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::HttpRequest::Destroy(Microsoft::Diagnostics::HttpRequest *this)
{
  Microsoft::Diagnostics::WideStringStream *v2; // rax
  _FILETIME v3; // rcx
  _BYTE v4[48]; // [rsp+28h] [rbp-40h] BYREF

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v4);
  v2 = Microsoft::Diagnostics::WideStringStream::operator<<(
         (Microsoft::Diagnostics::WideStringStream *)v4,
         (__int64)this);
  Microsoft::Diagnostics::WideStringStream::AppendString(v2, L" Destroy", 8uLL);
  Microsoft::Diagnostics::BlackBox::LogStringEvent(v3, (__int64)v4, (__int64)&unk_1802D6390);
  if ( !*((_BYTE *)this + 320) )
  {
    *((_BYTE *)this + 320) = 1;
    Microsoft::Diagnostics::HttpRequest::`scalar deleting destructor'(this);
  }
  std::wstring::_Tidy_deallocate((__int64)v4);
}
