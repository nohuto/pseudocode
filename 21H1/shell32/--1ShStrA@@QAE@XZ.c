/*
 * XREFs of ??1ShStrA@@QAE@XZ @ 0x69A37395
 * Callers:
 *     ?WowCreateProcess@CShellExecute@@UAGJPBGH0@Z @ 0x69A394B0 (-WowCreateProcess@CShellExecute@@UAGJPBGH0@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Reset@ShStrA@@QAEXXZ @ 0x69CC2F37 (-Reset@ShStrA@@QAEXXZ.c)
 */

void __thiscall ShStrA::~ShStrA(ShStrA *this)
{
  ShStrA::Reset(this);
}
