/*
 * XREFs of _lambda_bd16b8c6f0d3e1a406deb26dec0d38fc_::operator() @ 0x1801FCAE0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bd16b8c6f0d3e1a406deb26dec0d38fc___::Run @ 0x1801FF390 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_bd16b8c6f0d3e1a406deb26dec0d38fc___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800CD470 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?GetFilePathForDownloadedLocalTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x1801FDFA8 (-GetFilePathForDownloadedLocalTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x1801FE11C (-GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 */

void __fastcall lambda_bd16b8c6f0d3e1a406deb26dec0d38fc_::operator()(const wchar_t **a1)
{
  HANDLE CurrentThread; // rax
  BOOL v3; // eax
  const wchar_t *v4; // r8
  bool v5; // di
  const wchar_t *v6; // rcx
  int FilePathForDownloadedTemplate; // eax
  const wchar_t *v8; // rcx
  HANDLE v9; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszDestFilePath; // [rsp+20h] [rbp-50h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszSourceFilePath; // [rsp+38h] [rbp-38h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszValidatedTemplateId; // [rsp+50h] [rbp-20h] BYREF

  CurrentThread = GetCurrentThread();
  v3 = SetThreadPriority(CurrentThread, 0x10000);
  v4 = *a1;
  v5 = v3;
  memset(&spszValidatedTemplateId, 0, sizeof(spszValidatedTemplateId));
  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              &spszValidatedTemplateId,
              L"!%s",
              v4) >= 0 )
  {
    memset(&spszSourceFilePath, 0, sizeof(spszSourceFilePath));
    memset(&spszDestFilePath, 0, sizeof(spszDestFilePath));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSourceFilePath);
    v6 = *a1;
    spszSourceFilePath._cchStringData = -1LL;
    spszSourceFilePath._cchStringDataCapacity = -1LL;
    if ( TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(v6, &spszSourceFilePath._pszStringData) >= 0
      && PathFileExistsW(spszSourceFilePath._pszStringData) )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDestFilePath);
      spszDestFilePath._cchStringData = -1LL;
      spszDestFilePath._cchStringDataCapacity = -1LL;
      FilePathForDownloadedTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(
                                        spszValidatedTemplateId._pszStringData,
                                        &spszDestFilePath._pszStringData);
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSourceFilePath);
      v8 = *a1;
      spszSourceFilePath._cchStringData = -1LL;
      spszSourceFilePath._cchStringDataCapacity = -1LL;
      if ( TemplateDownloadHelpers::GetFilePathForDownloadedLocalTemplate(v8, &spszSourceFilePath._pszStringData) < 0
        || !PathFileExistsW(spszSourceFilePath._pszStringData) )
      {
LABEL_11:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDestFilePath);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSourceFilePath);
        goto LABEL_12;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDestFilePath);
      spszDestFilePath._cchStringData = -1LL;
      spszDestFilePath._cchStringDataCapacity = -1LL;
      FilePathForDownloadedTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedLocalTemplate(
                                        spszValidatedTemplateId._pszStringData,
                                        &spszDestFilePath._pszStringData);
    }
    if ( FilePathForDownloadedTemplate >= 0 && !PathFileExistsW(spszDestFilePath._pszStringData) )
      MoveFileW(spszSourceFilePath._pszStringData, spszDestFilePath._pszStringData);
    goto LABEL_11;
  }
LABEL_12:
  if ( v5 )
  {
    v9 = GetCurrentThread();
    SetThreadPriority(v9, 0x20000);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszValidatedTemplateId);
}
