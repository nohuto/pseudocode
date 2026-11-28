/*
 * XREFs of _lambda_45139b4bf3b6a5576662502842247364_::operator() @ 0x1804320D0
 * Callers:
 *     Windows::Internal::FilePlaceholderHelper::FilePlaceholderSyncActionWithCallbackOutput__lambda_45139b4bf3b6a5576662502842247364___ @ 0x180431AA8 (Windows--Internal--FilePlaceholderHelper--FilePlaceholderSyncActionWithCallbackOutput__lambda_45.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCFilePlaceholderCallbackCrashDetector@@V1@AEAPEAUIFilePlaceholderCallback@@@Details@WRL@Microsoft@@YAJPEAPEAVCFilePlaceholderCallbackCrashDetector@@AEAPEAUIFilePlaceholderCallback@@@Z @ 0x180431E7C (--$MakeAndInitialize@VCFilePlaceholderCallbackCrashDetector@@V1@AEAPEAUIFilePlaceholderCallback@.c)
 *     ?InternalRelease@?$ComPtr@VCFilePlaceholderCallbackCrashDetector@@@WRL@Microsoft@@IEAAKXZ @ 0x1804333CC (-InternalRelease@-$ComPtr@VCFilePlaceholderCallbackCrashDetector@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_45139b4bf3b6a5576662502842247364_::operator()(_QWORD *a1, __int64 a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF

  v6 = a2;
  v5 = 0LL;
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CFilePlaceholderCallbackCrashDetector,CFilePlaceholderCallbackCrashDetector,IFilePlaceholderCallback * &>(
         &v5,
         &v6);
  if ( v3 >= 0 )
    v3 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*a1 + 32LL))(*a1, v5);
  Microsoft::WRL::ComPtr<CFilePlaceholderCallbackCrashDetector>::InternalRelease(&v5);
  return (unsigned int)v3;
}
