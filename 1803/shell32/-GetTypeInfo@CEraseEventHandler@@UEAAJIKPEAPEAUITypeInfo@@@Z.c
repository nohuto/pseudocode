/*
 * XREFs of ?GetTypeInfo@CEraseEventHandler@@UEAAJIKPEAPEAUITypeInfo@@@Z @ 0x180165670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEraseEventHandler::GetTypeInfo(
        CEraseEventHandler *this,
        unsigned int a2,
        unsigned int a3,
        struct ITypeInfo **a4)
{
  return CImpIDispatch::GetTypeInfo((CEraseEventHandler *)((char *)this - 40), a2, a3, a4);
}
