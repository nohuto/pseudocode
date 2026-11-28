/*
 * XREFs of ?Initialize@CLockScreenInterop@@QEAAJXZ @ 0x1800E546C
 * Callers:
 *     _lambda_6c6fab630877b1a2756bb77cdf77bbc2_::operator() @ 0x1800DEB74 (_lambda_6c6fab630877b1a2756bb77cdf77bbc2_--operator().c)
 *     _lambda_f3585c8326dcb6aa8e65e8461017a343_::operator() @ 0x1800DF884 (_lambda_f3585c8326dcb6aa8e65e8461017a343_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UILockAppHostLauncherInterop@@@?$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILockAppHostLauncherInterop@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D79B4 (--$As@UILockAppHostLauncherInterop@@@-$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V.c)
 *     ?GetLockAppHost@@YAJPEAPEAUILockAppHost@@@Z @ 0x1800E3618 (-GetLockAppHost@@YAJPEAPEAUILockAppHost@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLockScreenInterop::Initialize(CLockScreenInterop *this)
{
  int v2; // eax
  __int64 v3; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct ILockAppHost *v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = 0LL;
  v6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  if ( (int)GetLockAppHost(&v6) >= 0 )
  {
    v2 = Microsoft::WRL::ComPtr<ILockAppHost>::As<ILockAppHostLauncherInterop>(&v6, &v7);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        41LL,
        (__int64)"internal\\onecoreuapshell\\inc\\lockscreenappinterop.h",
        (const char *)(unsigned int)v2);
  }
  v3 = *(_QWORD *)this;
  *(_QWORD *)this = v7;
  v7 = v3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  return 0LL;
}
