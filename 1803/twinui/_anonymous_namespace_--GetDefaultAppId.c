/*
 * XREFs of _anonymous_namespace_::GetDefaultAppId @ 0x1800A67AC
 * Callers:
 *     ?SyncActionProtocolSettings@@YAXPEBG@Z @ 0x1800A7C00 (-SyncActionProtocolSettings@@YAXPEBG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800066CC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     GetAppIdFromProgId @ 0x1803B4820 (GetAppIdFromProgId.c)
 */

__int64 __fastcall anonymous_namespace_::GetDefaultAppId(__int64 *a1, __int64 a2, unsigned __int16 **a3)
{
  __int64 v6; // rax
  unsigned __int64 v7; // rsi
  int AppIdFromProgId; // ebx
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int16 *v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h]
  __int64 v15; // [rsp+40h] [rbp-10h]
  HSTRING string; // [rsp+70h] [rbp+20h] BYREF

  *a3 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  v6 = *a1;
  v7 = -1LL;
  v14 = -1LL;
  v15 = -1LL;
  AppIdFromProgId = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64))(v6 + 64))(a1, a2, 1LL, 2LL);
  if ( AppIdFromProgId >= 0 )
  {
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    AppIdFromProgId = GetAppIdFromProgId(v13, (HSTRING)&string);
    if ( AppIdFromProgId >= 0 )
    {
      StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
      do
        ++v7;
      while ( StringRawBuffer[v7] );
      AppIdFromProgId = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, StringRawBuffer, v7, (__int64)&v13, a3);
    }
    WindowsDeleteString(string);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  return (unsigned int)AppIdFromProgId;
}
