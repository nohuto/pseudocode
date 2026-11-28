/*
 * XREFs of ?CreateApplicationUserModelIdFromPackageData@WindowsTip@UI@Internal@Windows@@YAJPEBG0PEAPEAG@Z @ 0x18039AD54
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x18039F5E4 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180042740 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CreateApplicationUserModelIdFromPackageData(
        PCWSTR packageFamilyName,
        PCWSTR packageRelativeApplicationId,
        unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  WCHAR *v7; // rax
  WCHAR *v8; // rbx
  unsigned __int32 v9; // eax
  unsigned int v10; // edi
  WCHAR *v11; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  UINT32 applicationUserModelIdLength; // [rsp+40h] [rbp+18h] BYREF

  *(_QWORD *)a3 = 0LL;
  v7 = (WCHAR *)CoTaskMemAlloc(0x104uLL);
  applicationUserModelIdLength = 130;
  v8 = v7;
  v9 = FormatApplicationUserModelId(packageFamilyName, packageRelativeApplicationId, &applicationUserModelIdLength, v7);
  if ( v9 )
  {
    v10 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x1EB,
            (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            (const char *)v9);
  }
  else
  {
    v11 = v8;
    v8 = 0LL;
    v10 = 0;
    *(_QWORD *)a3 = v11;
  }
  if ( v8 )
    CoTaskMemFree(v8);
  return v10;
}
