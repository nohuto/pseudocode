/*
 * XREFs of ??1ShStrA@@QEAA@XZ @ 0x1801DC070
 * Callers:
 *     _CShellExecute::WowCreateProcess_::_1_::dtor$0 @ 0x1801E02DF (_CShellExecute--WowCreateProcess_--_1_--dtor$0.c)
 *     _CShellExecute::WowCreateProcess_::_1_::dtor$1 @ 0x1801E02EB (_CShellExecute--WowCreateProcess_--_1_--dtor$1.c)
 * Callees:
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x180522D2C (-Reset@ShStrA@@QEAAXXZ.c)
 */

void __fastcall ShStrA::~ShStrA(ShStrA *this)
{
  ShStrA::Reset(this);
}
