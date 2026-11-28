/*
 * XREFs of ?GetIDsOfNames@CShellDispatch@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x1801040D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellDispatch::GetIDsOfNames(
        CShellDispatch *this,
        const struct _GUID *a2,
        unsigned __int16 **a3,
        unsigned int a4,
        unsigned int a5,
        int *a6)
{
  return CImpIDispatch::GetIDsOfNames((CShellDispatch *)((char *)this + 24), a2, a3, a4, a5, a6);
}
