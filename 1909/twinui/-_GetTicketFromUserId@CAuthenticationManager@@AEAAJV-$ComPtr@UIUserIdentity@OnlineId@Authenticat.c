/*
 * XREFs of ?_GetTicketFromUserId@CAuthenticationManager@@AEAAJV?$ComPtr@UIUserIdentity@OnlineId@Authentication@Security@Windows@@@WRL@Microsoft@@PEAPEAG@Z @ 0x1801B7088
 * Callers:
 *     ?_GetAuthContext@CAuthenticationManager@@AEAAJPEAPEAG@Z @ 0x1801B6DF0 (-_GetAuthContext@CAuthenticationManager@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18003624C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18007B0A4 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?TrimEnd@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z @ 0x1801887AC (-TrimEnd@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z.c)
 */

__int64 __fastcall CAuthenticationManager::_GetTicketFromUserId(__int64 a1, __int64 *a2, void **a3)
{
  __int64 v4; // rbx
  int v6; // ebx
  __int64 v7; // rbx
  __int64 v8; // rbx
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v10; // rdx
  void *v11; // rcx
  unsigned __int64 v12; // r9
  __int64 v14; // [rsp+20h] [rbp-60h]
  HSTRING string; // [rsp+30h] [rbp-50h] BYREF
  int v16; // [rsp+38h] [rbp-48h] BYREF
  __int64 v17; // [rsp+40h] [rbp-40h] BYREF
  __int64 v18; // [rsp+48h] [rbp-38h] BYREF
  HSTRING v19[4]; // [rsp+50h] [rbp-30h] BYREF

  *a3 = 0LL;
  v4 = *a2;
  v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 48LL))(v4, &v18);
  if ( v6 >= 0 )
  {
    v7 = v18;
    if ( v18 )
    {
      v17 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 48LL))(v7, 0LL, &v17);
      if ( v6 >= 0 )
      {
        v16 = 0;
        v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 64LL))(v17, &v16);
        if ( v6 >= 0 )
        {
          v6 = v16;
          if ( v16 >= 0 )
          {
            v8 = v17;
            WindowsDeleteString(0LL);
            string = 0LL;
            v6 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v8 + 48LL))(v8, &string);
            if ( v6 >= 0 )
            {
              Windows::Internal::StringReference::_ConstructorHelper(
                (Windows::Internal::StringReference *)v19,
                (const WCHAR *)CAuthenticationManager::c_pszTokenTrimEnd);
              v6 = Windows::Internal::String::TrimEnd(&string, v19, &string);
              if ( v6 >= 0 )
              {
                StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
                v12 = -1LL;
                do
                  ++v12;
                while ( StringRawBuffer[v12] );
                v6 = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, StringRawBuffer, v12, v14, a3);
              }
            }
            if ( string )
              WindowsDeleteString(string);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    }
    else
    {
      v6 = -2147024883;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (unsigned int)v6;
}
