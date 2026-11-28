/*
 * XREFs of ?WriteLinkedKey@DesktopData@@AEAAJPEAUIStream@@PEAG@Z @ 0x180041A84
 * Callers:
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800481A0 (-Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1800431E4 (-GetDesktopKey@DesktopData@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 *     ?StreamHelper_WriteString@@YAJAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAGPEAUIStream@@PEBG@Z @ 0x180048628 (-StreamHelper_WriteString@@YAJAEBV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPE.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006E7A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopData::WriteLinkedKey(const wchar_t **this, struct IStream *a2, unsigned __int16 *a3)
{
  int v6; // ebx
  const wchar_t *v7; // rax
  int v8; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // [rsp+20h] [rbp-458h]
  LPVOID pv[2]; // [rsp+30h] [rbp-448h] BYREF
  unsigned __int16 v14[256]; // [rsp+40h] [rbp-438h] BYREF
  unsigned __int16 v15[256]; // [rsp+240h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+478h] [rbp+0h]

  DesktopData::GetDesktopKey(this, pv);
  v6 = StringCchPrintfW(v14, 0x100uLL, L"    This Key: \"%s\"\r\n", pv[0]);
  if ( v6 == -2147024774 )
    v6 = 0;
  if ( v6 < 0 )
  {
    v10 = (unsigned int)v6;
    v11 = 983LL;
  }
  else
  {
    v7 = L"<none>";
    if ( this[3] )
      v7 = this[3];
    v6 = StringCchPrintfW(v15, 0x100uLL, L"%s    LinkedKey: \"%s\"", v14, v7);
    if ( v6 == -2147024774 )
      v6 = 0;
    if ( v6 < 0 )
    {
      v10 = (unsigned int)v6;
      v11 = 991LL;
    }
    else
    {
      v8 = StreamHelper_WriteString(this + 3, a3, a2, v15);
      v6 = v8;
      if ( v8 >= 0 )
      {
        v6 = 0;
        goto LABEL_11;
      }
      v10 = (unsigned int)v8;
      v11 = 999LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)v10,
    v12);
LABEL_11:
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  return (unsigned int)v6;
}
