/*
 * XREFs of ??$Append@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAE@@PathAlloc@@YAJPEBG0AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180355748
 * Callers:
 *     ?_PathAppendNoStomp@@YAHPEAGPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180355BBC (-_PathAppendNoStomp@@YAHPEAGPEBGAEAV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ?ResolveShortNameCollisions@@YAHPEBG0PEBU_WIN32_FIND_DATAW@@@Z @ 0x1804230B8 (-ResolveShortNameCollisions@@YAHPEBG0PEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x18047A7A8 (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAE@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x180355560 (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_po_ea_180355560.c)
 */

__int64 __fastcall PathAlloc::Append<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>,260>(
        __int64 a1,
        __int64 a2,
        void **a3)
{
  __int128 v4; // [rsp+20h] [rbp-29h]
  __int64 (__fastcall **v5)(); // [rsp+30h] [rbp-19h] BYREF
  __int128 v6; // [rsp+38h] [rbp-11h]
  __int64 (__fastcall ***v7)(); // [rsp+98h] [rbp+4Fh]
  __int64 v8; // [rsp+B0h] [rbp+67h] BYREF
  __int64 v9; // [rsp+B8h] [rbp+6Fh] BYREF

  v9 = a2;
  v8 = a1;
  *(_QWORD *)&v4 = &v8;
  *((_QWORD *)&v4 + 1) = &v9;
  v5 = off_18057B718;
  v7 = &v5;
  v6 = v4;
  return wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>,260>(
           a3,
           (__int64)&v5);
}
