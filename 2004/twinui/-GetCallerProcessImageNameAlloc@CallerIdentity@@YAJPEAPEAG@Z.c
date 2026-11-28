/*
 * XREFs of ?GetCallerProcessImageNameAlloc@CallerIdentity@@YAJPEAPEAG@Z @ 0x1803FAB94
 * Callers:
 *     ?CreateShellLinkFromArgumentsJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIJumpListItem@235@PEAPEAUIShellLinkW@@@Z @ 0x180048B2C (-CreateShellLinkFromArgumentsJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAA.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x180042C84 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x18004926C (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18007029C (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CallerIdentity::GetCallerProcessImageNameAlloc(CallerIdentity *this, unsigned __int16 **a2)
{
  int CallingProcessHandle; // ebx
  int v4; // eax
  void *v5; // rcx
  __int128 p_hObject; // [rsp+20h] [rbp-59h] BYREF
  char v8; // [rsp+30h] [rbp-49h]
  __int64 v9; // [rsp+38h] [rbp-41h]
  _BYTE v10[8]; // [rsp+40h] [rbp-39h] BYREF
  __int64 (__fastcall **v11)(); // [rsp+48h] [rbp-31h] BYREF
  __int128 v12; // [rsp+50h] [rbp-29h]
  __int64 (__fastcall ***v13)(); // [rsp+B0h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  int v15; // [rsp+E0h] [rbp+67h] BYREF
  LPVOID v16; // [rsp+E8h] [rbp+6Fh] BYREF
  HANDLE hObject; // [rsp+F0h] [rbp+77h] BYREF
  HANDLE v18; // [rsp+F8h] [rbp+7Fh] BYREF

  v9 = -2LL;
  *(_QWORD *)this = 0LL;
  hObject = 0LL;
  p_hObject = (unsigned __int64)&hObject;
  v8 = 1;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x1000u, 2, (HANDLE *)&p_hObject + 1);
  if ( v8 )
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)p_hObject,
      *((void **)&p_hObject + 1));
  if ( CallingProcessHandle >= 0 )
  {
    v16 = 0LL;
    v15 = 0;
    v18 = hObject;
    *(_QWORD *)&p_hObject = &v18;
    *((_QWORD *)&p_hObject + 1) = &v15;
    v11 = off_18044A298;
    v12 = p_hObject;
    v13 = &v11;
    v4 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
           &v16,
           (__int64)v10);
    CallingProcessHandle = v4;
    if ( v4 >= 0 )
    {
      v5 = 0LL;
      *(_QWORD *)this = v16;
      CallingProcessHandle = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF2,
        (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
        (const char *)(unsigned int)v4);
      v5 = v16;
    }
    if ( v5 )
      CoTaskMemFree(v5);
  }
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return (unsigned int)CallingProcessHandle;
}
