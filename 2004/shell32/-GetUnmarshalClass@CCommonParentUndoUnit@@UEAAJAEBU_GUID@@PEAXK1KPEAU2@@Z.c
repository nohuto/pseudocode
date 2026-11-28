/*
 * XREFs of ?GetUnmarshalClass@CCommonParentUndoUnit@@UEAAJAEBU_GUID@@PEAXK1KPEAU2@@Z @ 0x1802A63A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommonParentUndoUnit::GetUnmarshalClass(
        CCommonParentUndoUnit *this,
        const struct _GUID *a2,
        void *a3,
        int a4,
        void *a5,
        unsigned int a6,
        struct _GUID *a7)
{
  __int64 result; // rax

  result = 0LL;
  if ( a4 != 3 && a4 )
    return 2147500033LL;
  *a7 = CLSID_CommonParentUndoUnit;
  return result;
}
