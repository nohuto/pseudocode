/*
 * XREFs of ?s_ShowToastThreadProc@CAutoPlayHandlerChooser@@CAKPEAX@Z @ 0x180150D80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180026850 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z @ 0x18014A570 (--$-0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z.c)
 *     ?Release@CAutoPlayHandlerChooser@@QEAAKXZ @ 0x18014E4B8 (-Release@CAutoPlayHandlerChooser@@QEAAKXZ.c)
 *     ?GetSystemToastPrompt@@YAJPEAPEAVISystemToastPrompt@@@Z @ 0x1802D3410 (-GetSystemToastPrompt@@YAJPEAPEAVISystemToastPrompt@@@Z.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::s_ShowToastThreadProc(char *a1)
{
  struct ISystemToastPrompt **v1; // rsi
  struct ISystemToastPrompt *v3; // rbx
  struct ISystemToastPrompt *v4; // rbx
  struct ISystemToastPrompt *v5; // rbx
  const unsigned __int16 *v6; // rdx
  struct ISystemToastPrompt *v7; // rbx
  HSTRING *v8; // rax
  HWND v9; // rcx
  WPARAM v10; // r8
  UINT v11; // edx
  __int64 v13; // [rsp+30h] [rbp-40h] BYREF
  int v14; // [rsp+38h] [rbp-38h] BYREF
  HSTRING string[4]; // [rsp+40h] [rbp-30h] BYREF

  v1 = (struct ISystemToastPrompt **)(a1 + 216);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1 + 27);
  if ( (int)GetSystemToastPrompt(v1) >= 0 )
  {
    v13 = 0LL;
    v3 = *v1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    if ( (*(int (__fastcall **)(struct ISystemToastPrompt *, __int64, __int64 *))(*(_QWORD *)v3 + 48LL))(v3, 5LL, &v13) >= 0 )
    {
      v4 = *v1;
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)string,
        *((const WCHAR **)a1 + 31));
      if ( (*(int (__fastcall **)(struct ISystemToastPrompt *, __int64, __int64, HSTRING))(*(_QWORD *)v4 + 56LL))(
             v4,
             v13,
             1LL,
             string[0]) >= 0 )
      {
        v5 = *v1;
        Windows::Internal::StringReference::_ConstructorHelper(
          (Windows::Internal::StringReference *)string,
          *((const WCHAR **)a1 + 32));
        if ( (*(int (__fastcall **)(struct ISystemToastPrompt *, __int64, __int64, HSTRING))(*(_QWORD *)v5 + 56LL))(
               v5,
               v13,
               2LL,
               string[0]) >= 0 )
        {
          v7 = *v1;
          *((_DWORD *)a1 + 34) = 1;
          v8 = Windows::Internal::StringReference::StringReference(string, (const unsigned __int16 (*)[29])v6);
          if ( (*(int (__fastcall **)(struct ISystemToastPrompt *, __int64, HSTRING, int *))(*(_QWORD *)v7 + 32LL))(
                 v7,
                 v13,
                 *v8,
                 &v14) >= 0 )
          {
            v9 = (HWND)*((_QWORD *)a1 + 28);
            if ( v14 )
            {
              v10 = v14;
              v11 = 1031;
            }
            else
            {
              SetForegroundWindow(v9);
              v9 = (HWND)*((_QWORD *)a1 + 28);
              v10 = 0LL;
              v11 = 1030;
            }
            PostMessageW(v9, v11, v10, 0LL);
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  }
  CAutoPlayHandlerChooser::Release((CAutoPlayHandlerChooser *)a1);
  return 0LL;
}
