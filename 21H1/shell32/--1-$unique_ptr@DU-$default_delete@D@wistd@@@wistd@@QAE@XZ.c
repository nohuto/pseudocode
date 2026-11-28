/*
 * XREFs of ??1?$unique_ptr@DU?$default_delete@D@wistd@@@wistd@@QAE@XZ @ 0x6996F99B
 * Callers:
 *     ??$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YGJAAV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PAX@Z @ 0x6995F989 (--$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YGJAAV-$unique_ptr@U_TOKEN_USER@@U-$def.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

void __thiscall wistd::unique_ptr<char,wistd::default_delete<char>>::~unique_ptr<char,wistd::default_delete<char>>(
        void **this)
{
  void *v1; // eax

  v1 = *this;
  *this = 0;
  if ( v1 )
    operator delete(v1, (const struct std::nothrow_t *)1);
}
