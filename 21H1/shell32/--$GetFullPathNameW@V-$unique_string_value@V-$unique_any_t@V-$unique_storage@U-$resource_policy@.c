/*
 * XREFs of ??$GetFullPathNameW@V?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@$0BAA@@wil@@YGJPBGAAV?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@0@PAPBG@Z @ 0x69A3687A
 * Callers:
 *     ?SetWorkingDir@CShellExecute@@AAEJPBG@Z @ 0x69906131 (-SetWorkingDir@CShellExecute@@AAEJPBG@Z.c)
 * Callees:
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@$0BAA@@wil@@YGJAAV?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@0@V?$function@$$A6GJPAGIPAI@Z@wistd@@@Z @ 0x699062D5 (--$AdaptFixedSizeToAllocatedResult@V-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$r.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall wil::GetFullPathNameW<wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>,256>(
        int a1,
        char *a2,
        int a3)
{
  char v4; // [esp-48h] [ebp-5Ch]
  int v5; // [esp-44h] [ebp-58h]
  int v6[19]; // [esp-40h] [ebp-54h] BYREF
  int v7; // [esp+Ch] [ebp-8h] BYREF

  v7 = a1;
  return wil::AdaptFixedSizeToAllocatedResult<wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>,256>(
           a2,
           v4,
           v5,
           (int)&off_6980D7DC,
           (int)&v7,
           v6[2],
           v6[3],
           v6[4],
           v6[5],
           v6[6],
           v6[7],
           v6[8],
           v6[9],
           v6[10],
           v6[11],
           v6[12],
           v6[13],
           (int)v6,
           v6[15]);
}
