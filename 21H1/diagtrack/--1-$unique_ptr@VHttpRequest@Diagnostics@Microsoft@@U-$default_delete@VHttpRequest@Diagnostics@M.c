/*
 * XREFs of ??1?$unique_ptr@VHttpRequest@Diagnostics@Microsoft@@U?$default_delete@VHttpRequest@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180158184
 * Callers:
 *     _Microsoft::Diagnostics::HttpRequest::CreateAndSendAsync_::_1_::dtor$4 @ 0x1802AF28E (_Microsoft--Diagnostics--HttpRequest--CreateAndSendAsync_--_1_--dtor$4.c)
 * Callees:
 *     ??_GHttpRequest@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800E7CB4 (--_GHttpRequest@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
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
