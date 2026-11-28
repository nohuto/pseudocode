/*
 * XREFs of ?DataObj_GetEnterpriseId@@YAJPEAUIDataObject@@PEAPEAG@Z @ 0x18017B52C
 * Callers:
 *     ?EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@PEBG@Z @ 0x18017C920 (-EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUI.c)
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803A85A0 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?_InitClipboardFormats@@YAXXZ @ 0x18001CAB4 (-_InitClipboardFormats@@YAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800559A8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?DataObj_GetString@@YAJPEAUIDataObject@@GPEAPEAG@Z @ 0x18017B5E4 (-DataObj_GetString@@YAJPEAUIDataObject@@GPEAPEAG@Z.c)
 */

__int64 __fastcall DataObj_GetEnterpriseId(struct IDataObject *a1, unsigned __int16 **a2)
{
  void *v4; // rcx
  unsigned __int16 *v5; // rax
  unsigned __int16 *v7; // [rsp+28h] [rbp-30h] BYREF
  char v8; // [rsp+30h] [rbp-28h]
  _WORD *v9; // [rsp+38h] [rbp-20h] BYREF

  *a2 = 0LL;
  _InitClipboardFormats();
  v9 = 0LL;
  v7 = 0LL;
  v8 = 1;
  DataObj_GetString(a1, g_cfEnterpriseId_Storage, &v7);
  if ( v8 )
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&v9,
      v7);
  v4 = v9;
  if ( v9 )
  {
    if ( *v9 )
    {
      v5 = v9;
      v4 = 0LL;
      v9 = 0LL;
      *a2 = v5;
    }
    if ( v4 )
      CoTaskMemFree(v4);
  }
  return 0LL;
}
