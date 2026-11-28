/*
 * XREFs of ?IsDefaultHandler@StateRepoNewMenuCache@@AEAA_NPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@@Z @ 0x1800ACB58
 * Callers:
 *     ??R_lambda_5ff7ce9cfbf72f3087a351d7a3a08d85_@@QEBAJPEAUIInspectable@@@Z @ 0x18004483C (--R_lambda_5ff7ce9cfbf72f3087a351d7a3a08d85_@@QEBAJPEAUIInspectable@@@Z.c)
 * Callees:
 *     ??R_lambda_2a1b64ea910fd839a1aebd9faa3e12d7_@@QEBAJXZ @ 0x1800ACBBC (--R_lambda_2a1b64ea910fd839a1aebd9faa3e12d7_@@QEBAJXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

char __fastcall StateRepoNewMenuCache::IsDefaultHandler(
        StateRepoNewMenuCache *this,
        const unsigned __int16 *a2,
        struct Windows::Internal::StateRepository::IFileTypeAssociation *a3)
{
  _QWORD v4[3]; // [rsp+20h] [rbp-38h] BYREF
  char v5; // [rsp+38h] [rbp-20h] BYREF
  const unsigned __int16 *v6; // [rsp+68h] [rbp+10h] BYREF
  struct Windows::Internal::StateRepository::IFileTypeAssociation *v7; // [rsp+70h] [rbp+18h] BYREF

  v7 = a3;
  v6 = a2;
  v5 = 0;
  v4[0] = &v7;
  v4[1] = &v6;
  v4[2] = &v5;
  _lambda_2a1b64ea910fd839a1aebd9faa3e12d7_::operator()(v4);
  return v5;
}
