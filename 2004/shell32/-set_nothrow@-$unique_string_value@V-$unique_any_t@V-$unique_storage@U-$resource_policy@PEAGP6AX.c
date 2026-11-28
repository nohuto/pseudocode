/*
 * XREFs of ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEAAJPEBG@Z @ 0x18009DDBC
 * Callers:
 *     ?SetWorkingDir@CShellExecute@@AEAAJPEBG@Z @ 0x18005CBDC (-SetWorkingDir@CShellExecute@@AEAAJPEBG@Z.c)
 *     ?SetFile@CShellExecute@@AEAAJPEBGH@Z @ 0x18005CD08 (-SetFile@CShellExecute@@AEAAJPEBGH@Z.c)
 *     ?QualifyFileIfNeeded@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x1800FFCB4 (-QualifyFileIfNeeded@CShellExecute@@AEAA-AW4TRYRESULT@@XZ.c)
 *     ?TryRemapFileToRegisteredProgram@CShellExecute@@AEAAHXZ @ 0x1800FFDE4 (-TryRemapFileToRegisteredProgram@CShellExecute@@AEAAHXZ.c)
 *     ?Init@CFileSystemDriveProps@@QEAAJPEBG@Z @ 0x1802B2CA4 (-Init@CFileSystemDriveProps@@QEAAJPEBG@Z.c)
 *     ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x1802B3C2C (-_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x18033EACC (-InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x180377D10 (-_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ @ 0x18047F064 (-_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180064BB0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 */

__int64 __fastcall wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
        void **a1,
        char *a2,
        __int64 a3,
        const char *a4)
{
  void **v5; // rax
  void *v6; // rdi
  void *v7; // rbp
  void *v8; // rcx
  DWORD LastError; // ebx
  LPVOID pv[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( a2 )
  {
    v5 = (void **)wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                    pv,
                    a2,
                    0xFFFFFFFFFFFFFFFFuLL,
                    a4);
    v6 = *v5;
    *v5 = 0LL;
    v7 = *a1;
    if ( *a1 )
    {
      LastError = GetLastError();
      CoTaskMemFree(v7);
      SetLastError(LastError);
    }
    v8 = pv[0];
    *a1 = v6;
    if ( v8 )
    {
      CoTaskMemFree(v8);
      v6 = *a1;
    }
    return v6 == 0LL ? 0x8007000E : 0;
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      a1,
      0LL);
    return 0LL;
  }
}
