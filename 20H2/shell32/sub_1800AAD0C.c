/*
 * XREFs of sub_1800AAD0C @ 0x1800AAD0C
 * Callers:
 *     sub_18001514C @ 0x18001514C (sub_18001514C.c)
 *     sub_18003BAFC @ 0x18003BAFC (sub_18003BAFC.c)
 *     sub_1800B9064 @ 0x1800B9064 (sub_1800B9064.c)
 *     sub_18043A690 @ 0x18043A690 (sub_18043A690.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1801BB418 @ 0x1801BB418 (sub_1801BB418.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800AAD0C(void **a1)
{
  void *v2; // rcx
  void *v3; // rbx
  void *v4; // rcx
  unsigned int v5; // edi
  DWORD TokenInformationLength; // [rsp+30h] [rbp-28h] BYREF
  void *v8; // [rsp+38h] [rbp-20h]
  void *retaddr; // [rsp+58h] [rbp+0h]

  v2 = *a1;
  *a1 = 0LL;
  if ( v2 )
    sub_180111ECC(v2);
  TokenInformationLength = 0;
  if ( GetTokenInformation((HANDLE)0xFFFFFFFFFFFFFFFALL, TokenUser, 0LL, 0, &TokenInformationLength)
    || GetLastError() != 122 )
  {
    return sub_1801BB418(retaddr, 169LL, "onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\token_helpers.h");
  }
  v3 = (void *)sub_1801119B0(TokenInformationLength, &unk_1806D9678);
  v8 = v3;
  if ( v3 )
  {
    if ( !GetTokenInformation(
            (HANDLE)0xFFFFFFFFFFFFFFFALL,
            TokenUser,
            v3,
            TokenInformationLength,
            &TokenInformationLength) )
    {
      v5 = sub_1801BB418(retaddr, 173LL, "onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\token_helpers.h");
      goto LABEL_11;
    }
    v4 = *a1;
    *a1 = v3;
    if ( v4 )
      sub_180111ECC(v4);
    v5 = 0;
  }
  else
  {
    v5 = -2147024882;
    sub_18006CA9C(
      (int)retaddr,
      172,
      (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\token_helpers.h",
      -2147024882);
  }
  v3 = 0LL;
LABEL_11:
  if ( v3 )
    sub_180111ECC(v3);
  return v5;
}
