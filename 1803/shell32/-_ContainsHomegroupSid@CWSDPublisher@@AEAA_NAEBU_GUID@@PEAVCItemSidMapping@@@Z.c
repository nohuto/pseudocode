/*
 * XREFs of ?_ContainsHomegroupSid@CWSDPublisher@@AEAA_NAEBU_GUID@@PEAVCItemSidMapping@@@Z @ 0x1802FA94C
 * Callers:
 *     ?_PublishHomegroupShareItem@CWSDPublisher@@AEAAJAEBU_GUID@@PEAVCItemSidMapping@@PEAUIUsersFilesDescription@@@Z @ 0x1802FC85C (-_PublishHomegroupShareItem@CWSDPublisher@@AEAAJAEBU_GUID@@PEAVCItemSidMapping@@PEAUIUsersFilesD.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?FindString@CSimpleEnumString@@QEAA_NPEBG@Z @ 0x1802F5BCC (-FindString@CSimpleEnumString@@QEAA_NPEBG@Z.c)
 *     ?GetHomeGroupSID@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1804B2450 (-GetHomeGroupSID@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 */

char __fastcall CWSDPublisher::_ContainsHomegroupSid(
        CWSDPublisher *this,
        const struct _GUID *a2,
        CSimpleEnumString **a3)
{
  char String; // bl
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  String = 0;
  if ( GetHomeGroupSID(a2, (unsigned __int16 **)&pv) >= 0 )
  {
    String = CSimpleEnumString::FindString(a3[2], (const unsigned __int16 *)pv);
    CoTaskMemFree(pv);
  }
  return String;
}
