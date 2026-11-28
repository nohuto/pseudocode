/*
 * XREFs of ??1?$unique_ptr@VHttpRequest@Diagnostics@Microsoft@@U?$default_delete@VHttpRequest@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800EE210
 * Callers:
 *     _Microsoft::Diagnostics::HttpRequest::CreateAndSendAsync_::_1_::dtor$4 @ 0x1800EEBD4 (_Microsoft--Diagnostics--HttpRequest--CreateAndSendAsync_--_1_--dtor$4.c)
 * Callees:
 *     ??_GHttpRequest@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800EE9DC (--_GHttpRequest@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<Microsoft::Diagnostics::HttpRequest>::~unique_ptr<Microsoft::Diagnostics::HttpRequest>(
        Microsoft::Diagnostics::HttpRequest **a1,
        unsigned int a2)
{
  Microsoft::Diagnostics::HttpRequest *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return Microsoft::Diagnostics::HttpRequest::`scalar deleting destructor'(v2, a2);
  return result;
}
