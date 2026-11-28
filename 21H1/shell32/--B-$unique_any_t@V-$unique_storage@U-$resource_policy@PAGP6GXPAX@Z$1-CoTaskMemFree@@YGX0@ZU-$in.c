/*
 * XREFs of ??B?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QBE_NXZ @ 0x69983CAA
 * Callers:
 *     ?ShellExecuteNormal@@YGKPAU_SHELLEXECUTEINFOW@@@Z @ 0x69954821 (-ShellExecuteNormal@@YGKPAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?GetKey@CInstClassFactory@@UAGJKPAPAUHKEY__@@@Z @ 0x69A1DDB0 (-GetKey@CInstClassFactory@@UAGJKPAPAUHKEY__@@@Z.c)
 *     ?CopyNewMenuEntry@StateRepoNewMenuCache@@AAEJPAUNewMenuEntry@@PAPAU2@@Z @ 0x69C71824 (-CopyNewMenuEntry@StateRepoNewMenuCache@@AAEJPAUNewMenuEntry@@PAPAU2@@Z.c)
 *     ?GetShellNewInfoFromStateRepository@@YGJPAUNewMenuEntry@@PAUNEWOBJECTINFO@@PA_N@Z @ 0x69C7756E (-GetShellNewInfoFromStateRepository@@YGJPAUNewMenuEntry@@PAUNEWOBJECTINFO@@PA_N@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator bool(
        _DWORD *this)
{
  return *this != 0;
}
