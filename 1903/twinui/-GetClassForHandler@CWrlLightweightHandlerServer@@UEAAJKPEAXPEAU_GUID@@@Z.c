/*
 * XREFs of ?GetClassForHandler@CWrlLightweightHandlerServer@@UEAAJKPEAXPEAU_GUID@@@Z @ 0x180421730
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CWrlLightweightHandlerServer::GetClassForHandler(
        CWrlLightweightHandlerServer *this,
        __int64 __formal,
        void *a3,
        _GUID *pclsid)
{
  _GUID v5; // xmm0
  __int64 result; // rax

  v5 = *(_GUID *)(*(__int64 (__fastcall **)(unsigned int *, __int64, void *))(*(_QWORD *)&this[-1]._cbAdditionalData
                                                                            + 104LL))(
                   &this[-1]._cbAdditionalData,
                   __formal,
                   a3);
  result = 0LL;
  *pclsid = v5;
  return result;
}
