/*
 * XREFs of ?GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z @ 0x1803FF580
 * Callers:
 *     SetUserChoiceAndHash__lambda_56be8491b98e5c76c1f782b208efdf00___ @ 0x1803FEC18 (SetUserChoiceAndHash__lambda_56be8491b98e5c76c1f782b208efdf00___.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180055484 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ??1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ @ 0x1800562D4 (--1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005641C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall GetTruncatedSystemTimeFromRegKey(HKEY baseKey, HKEY__ *truncatedSystemTime, _SYSTEMTIME *a3)
{
  unsigned int v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // edx
  void *retaddr; // [rsp+68h] [rbp+0h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t> > > resultKey; // [rsp+78h] [rbp+10h] BYREF
  _FILETIME regWriteTime; // [rsp+88h] [rbp+20h] BYREF

  resultKey.m_ptr = truncatedSystemTime;
  Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&resultKey);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &resultKey,
    0LL);
  v5 = RegOpenKeyExW(baseKey, L"UserChoice", 0, 0x20019u, &resultKey.m_ptr);
  v6 = 0;
  if ( v5 )
  {
    v7 = 48;
  }
  else
  {
    v5 = RegQueryInfoKeyW(resultKey.m_ptr, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &regWriteTime);
    if ( !v5 )
    {
      FileTimeToSystemTime(&regWriteTime, a3);
      *(_DWORD *)&a3->wSecond = 0;
      goto LABEL_7;
    }
    v7 = 51;
  }
  v6 = wil::details::in1diag3::Return_Win32(
         retaddr,
         v7,
         "internal\\onecoreshell\\inc\\userchoicecore.h",
         (const char *)v5);
LABEL_7:
  Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey((Windows::Internal::AssignedAccess::RegistryKey *)&resultKey);
  return v6;
}
