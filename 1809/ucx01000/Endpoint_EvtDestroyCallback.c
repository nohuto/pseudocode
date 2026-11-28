/*
 * XREFs of Endpoint_EvtDestroyCallback @ 0x1C000CE70
 * Callers:
 *     <none>
 * Callees:
 *     Controller_ForwardProgressWorkItemDelete @ 0x1C00125D0 (Controller_ForwardProgressWorkItemDelete.c)
 *     _guard_dispatch_icall_nop @ 0x1C001E8A0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Endpoint_EvtDestroyCallback(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rdx

  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
             WdfDriverGlobals,
             a1,
             off_1C0022348);
  v2 = result;
  if ( *(_BYTE *)(result + 763) )
  {
    result = Controller_ForwardProgressWorkItemDelete(*(PVOID *)(result + 472));
    *(_BYTE *)(v2 + 763) = 0;
  }
  v3 = *(_QWORD *)(v2 + 16);
  if ( v3 )
  {
    result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(__int64, __int64, __int64), __int64, const char *))(WdfFunctions_01015 + 1648))(
               WdfDriverGlobals,
               v3,
               UcxEndpointSetWdfIoQueue,
               784LL,
               "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\endpoint.c");
    *(_QWORD *)(v2 + 16) = 0LL;
  }
  *(_QWORD *)(v2 + 48) = 0LL;
  v4 = *(_QWORD *)(v2 + 72);
  if ( v4 )
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, __int64, const char *))(WdfFunctions_01015
                                                                                                 + 1648))(
             WdfDriverGlobals,
             *(_QWORD *)(v4 + 16),
             UcxEndpointCreate,
             800LL,
             "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\endpoint.c");
  return result;
}
