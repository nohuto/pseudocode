/*
 * XREFs of ?GetTypeInfo@CFolderItemVerb@@UEAAJIKPEAPEAUITypeInfo@@@Z @ 0x180110B50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderItemVerb::GetTypeInfo(
        CFolderItemVerb *this,
        unsigned int a2,
        unsigned int a3,
        struct ITypeInfo **a4)
{
  return CImpIDispatch::GetTypeInfo((CFolderItemVerb *)((char *)this + 24), a2, a3, a4);
}
