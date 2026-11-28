/*
 * XREFs of ?IsDefaultHandler@StateRepoNewMenuCache@@AEAA_NPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@@Z @ 0x180497414
 * Callers:
 *     ?AddShellNewExtension@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@PEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAUIInspectable@@@Z @ 0x1804964DC (-AddShellNewExtension@StateRepoNewMenuCache@@AEAAJAEAV-$CCaseInsensitiveStringHashTable@PEAUNewM.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _lambda_268b07d21abf1f0f6daf303cdd71b129_::operator() @ 0x180495E5C (_lambda_268b07d21abf1f0f6daf303cdd71b129_--operator().c)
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
  lambda_268b07d21abf1f0f6daf303cdd71b129_::operator()((__int64)v4);
  return v5;
}
