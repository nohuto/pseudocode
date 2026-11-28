/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAUHDC__@@P6AHPEAU1@@Z$1?DeleteDC@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHDC__@@@Z @ 0x180226EA4
 * Callers:
 *     ?TakeScreenshotInternal@Feedback@Internal@Windows@@YAJQEAUHSTRING__@@UtagPOINT@@@Z @ 0x180226B9C (-TakeScreenshotInternal@Feedback@Internal@Windows@@YAJQEAUHSTRING__@@UtagPOINT@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,0,std::nullptr_t>>::reset(
        HDC *a1,
        HDC a2)
{
  HDC v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    DeleteDC(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
