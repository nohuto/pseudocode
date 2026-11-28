/*
 * XREFs of ??1?$vector@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@V?$allocator@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@std@@@std@@QEAA@XZ @ 0x180155968
 * Callers:
 *     _CBrokeredLauncher::CLaunchHelper::_GetSelectedIDListArrayForFolderLaunch_::_1_::dtor$0 @ 0x1801626C4 (_CBrokeredLauncher--CLaunchHelper--_GetSelectedIDListArrayForFolderLaunch_--_1_--dtor$0.c)
 *     _CBrokeredLauncher::CLaunchHelper::_InnerCheckRequirementsAndLaunchFolder_::_1_::dtor$4 @ 0x180162C92 (_CBrokeredLauncher--CLaunchHelper--_InnerCheckRequirementsAndLaunchFolder_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall std::vector<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~vector<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
        __int64 a1)
{
  void **v1; // rbx
  void **v3; // rsi
  void *v4; // rcx

  v1 = *(void ***)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(void ***)(a1 + 8);
    if ( v1 != v3 )
    {
      do
      {
        v4 = *v1;
        *v1 = 0LL;
        if ( v4 )
          CoTaskMemFree(v4);
        ++v1;
      }
      while ( v1 != v3 );
      v1 = *(void ***)a1;
    }
    operator delete(v1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
