/*
 * XREFs of ?_SetTextNodes@COperationStatusService@@AEAAJPEAPEBGIPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1802E49D0
 * Callers:
 *     ?_EnsureToastContent@COperationStatusService@@AEAAJPEAUIToastNotificationManagerStatics@Notifications@UI@Windows@@@Z @ 0x1802DCBDC (-_EnsureToastContent@COperationStatusService@@AEAAJPEAUIToastNotificationManagerStatics@Notifica.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_SetNodeValueString@COperationStatusService@@AEAAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@Data@Windows@@PEAUIXmlDocument@4567@@Z @ 0x1802E4374 (-_SetNodeValueString@COperationStatusService@@AEAAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@Data@Wind.c)
 */

__int64 __fastcall COperationStatusService::_SetTextNodes(
        COperationStatusService *this,
        const unsigned __int16 **a2,
        __int64 a3,
        struct Windows::Data::Xml::Dom::IXmlDocument *a4)
{
  int v6; // ebx
  unsigned int i; // edi
  struct Windows::Data::Xml::Dom::IXmlNode *v8; // rbx
  __int64 v9; // rax
  const WCHAR *v10; // rcx
  COperationStatusService *v11; // rcx
  HSTRING string; // [rsp+20h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-38h] BYREF
  struct Windows::Data::Xml::Dom::IXmlNode *v15; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+48h] [rbp-18h] BYREF

  v16 = 0LL;
  if ( WindowsCreateStringReference(L"text", 4u, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v6 = (*(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlDocument *, HSTRING, __int64 *))(*(_QWORD *)a4 + 128LL))(
         a4,
         string,
         &v16);
  if ( v6 >= 0 )
  {
    for ( i = 0; i < 2; ++i )
    {
      if ( v6 < 0 )
        break;
      v15 = 0LL;
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct Windows::Data::Xml::Dom::IXmlNode **))(*(_QWORD *)v16 + 56LL))(
             v16,
             i,
             &v15);
      if ( v6 >= 0 )
      {
        v8 = v15;
        v9 = -1LL;
        v10 = *a2;
        do
          ++v9;
        while ( v10[v9] );
        if ( WindowsCreateStringReference(v10, v9, &hstringHeader, &string) < 0 )
          RaiseException(0xC000000D, 1u, 0, 0LL);
        v6 = COperationStatusService::_SetNodeValueString(v11, string, v8, a4);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v15);
      ++a2;
    }
  }
  if ( v16 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  return (unsigned int)v6;
}
