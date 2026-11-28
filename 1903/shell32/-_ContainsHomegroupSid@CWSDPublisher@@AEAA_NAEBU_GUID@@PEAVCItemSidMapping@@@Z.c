/*
 * XREFs of ?_ContainsHomegroupSid@CWSDPublisher@@AEAA_NAEBU_GUID@@PEAVCItemSidMapping@@@Z @ 0x180362248
 * Callers:
 *     ?_PublishHomegroupShareItem@CWSDPublisher@@AEAAJAEBU_GUID@@PEAVCItemSidMapping@@PEAUIUsersFilesDescription@@@Z @ 0x1803642C4 (-_PublishHomegroupShareItem@CWSDPublisher@@AEAAJAEBU_GUID@@PEAVCItemSidMapping@@PEAUIUsersFilesD.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?FindString@CSimpleEnumString@@QEAA_NPEBG@Z @ 0x18035D134 (-FindString@CSimpleEnumString@@QEAA_NPEBG@Z.c)
 *     ?GetHomeGroupSID@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x18052E0B8 (-GetHomeGroupSID@@YAJAEBU_GUID@@PEAPEAG@Z.c)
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
