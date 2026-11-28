/*
 * XREFs of VerifyPackageRelativeApplicationIdA @ 0x1800EAA40
 * Callers:
 *     <none>
 * Callees:
 *     ?FormatApplicationUserModelId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBD0PEAIPEAD@Z @ 0x1800ED098 (-FormatApplicationUserModelId@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBD0PEAIPEAD@Z.c)
 */

__int64 __fastcall VerifyPackageRelativeApplicationIdA(__int64 a1)
{
  __int64 result; // rax
  int v2; // [rsp+30h] [rbp+8h] BYREF

  if ( !a1 )
    return 87LL;
  v2 = 0;
  result = ARI::Identity::Convert<char,char *,char const *,PACKAGE_IDA>::FormatApplicationUserModelId(
             "abc_1234567890abc",
             a1,
             &v2,
             0LL);
  if ( (_DWORD)result == 122 )
    return 0LL;
  return result;
}
