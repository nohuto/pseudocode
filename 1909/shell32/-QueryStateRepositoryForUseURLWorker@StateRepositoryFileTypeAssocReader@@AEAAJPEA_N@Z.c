/*
 * XREFs of ?QueryStateRepositoryForUseURLWorker@StateRepositoryFileTypeAssocReader@@AEAAJPEA_N@Z @ 0x180205ECC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_77cdcec5c0b2cefd6ab1d0e261fc573f___::Run @ 0x1802060C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_77cdcec5c0b2cefd6ab1d0e261fc573f___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800F78AC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?GetFileTypeAssoc@StateRepositoryFileTypeAssocReader@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180205480 (-GetFileTypeAssoc@StateRepositoryFileTypeAssocReader@@AEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z @ 0x180205C30 (-LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall StateRepositoryFileTypeAssocReader::QueryStateRepositoryForUseURLWorker(HSTRING *this, bool *a2)
{
  int FileTypeAssoc; // eax
  unsigned int v5; // ebx
  HSTRING *v6; // r9
  HSTRING v7; // rbx
  HRESULT v8; // eax
  __int64 v9; // rdx
  HSTRING v10; // rbx
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-40h] BYREF
  HSTRING string1; // [rsp+38h] [rbp-28h]
  INT32 result; // [rsp+40h] [rbp-20h] BYREF
  HSTRING string2; // [rsp+48h] [rbp-18h] BYREF
  struct IInspectable *v16; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v16 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
  FileTypeAssoc = StateRepositoryFileTypeAssocReader::GetFileTypeAssoc(this, &v16);
  v5 = FileTypeAssoc;
  if ( FileTypeAssoc >= 0 )
  {
    if ( v16 )
    {
      WindowsDeleteString(0LL);
      string2 = 0LL;
      if ( (int)StateRepoHelpers::LookupStringInPropertySet(
                  (StateRepoHelpers *)v16,
                  (const WCHAR *)&stru_1805FF548,
                  (struct IInspectable *)&string2,
                  v6) >= 0 )
      {
        v7 = string2;
        string1 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"true", 5u, 4u);
        v8 = WindowsCompareStringOrdinal(string1, v7, &result);
        v5 = v8;
        if ( v8 < 0 )
        {
          v9 = 128LL;
LABEL_11:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v9,
            (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocutil.cpp",
            (const char *)(unsigned int)v8);
          WindowsDeleteString(string2);
          goto LABEL_15;
        }
        if ( result )
        {
          v10 = string2;
          string1 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"1", 2u, 1u);
          v8 = WindowsCompareStringOrdinal(string1, v10, &result);
          v5 = v8;
          if ( v8 < 0 )
          {
            v9 = 137LL;
            goto LABEL_11;
          }
          *a2 = result == 0;
        }
        else
        {
          *a2 = 1;
        }
      }
      WindowsDeleteString(string2);
    }
    v5 = 0;
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x78,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocutil.cpp",
    (const char *)(unsigned int)FileTypeAssoc);
LABEL_15:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
  return v5;
}
