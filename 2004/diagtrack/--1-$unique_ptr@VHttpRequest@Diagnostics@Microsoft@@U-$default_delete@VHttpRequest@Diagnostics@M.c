/*
 * XREFs of ??1?$unique_ptr@VHttpRequest@Diagnostics@Microsoft@@U?$default_delete@VHttpRequest@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801511C0
 * Callers:
 *     _Microsoft::Diagnostics::HttpRequest::CreateAndSendAsync_::_1_::dtor$6 @ 0x1802C6019 (_Microsoft--Diagnostics--HttpRequest--CreateAndSendAsync_--_1_--dtor$6.c)
 * Callees:
 *     ??_GHttpRequest@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180147458 (--_GHttpRequest@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

Microsoft::Diagnostics::HttpRequest *__fastcall std::unique_ptr<Microsoft::Diagnostics::HttpRequest>::~unique_ptr<Microsoft::Diagnostics::HttpRequest>(
        Microsoft::Diagnostics::HttpRequest **a1)
{
  Microsoft::Diagnostics::HttpRequest *v1; // rcx
  Microsoft::Diagnostics::HttpRequest *result; // rax

  v1 = *a1;
  if ( v1 )
    return Microsoft::Diagnostics::HttpRequest::`scalar deleting destructor'(v1);
  return result;
}
