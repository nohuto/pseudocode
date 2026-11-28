/*
 * XREFs of IppRemoveCompartment @ 0x1C0187C5C
 * Callers:
 *     IpFlcDeleteInterface @ 0x1C0175EC0 (IpFlcDeleteInterface.c)
 *     IppCleanupCompartmentManager @ 0x1C0187A50 (IppCleanupCompartmentManager.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x1C0066600 (IppDereferenceCompartment.c)
 *     McTemplateK0qqqq @ 0x1C014B8C8 (McTemplateK0qqqq.c)
 */

__int64 __fastcall IppRemoveCompartment(_QWORD *Context)
{
  __int64 v2; // rcx
  _QWORD **v3; // r8
  PVOID *v4; // rdx

  v2 = Context[5];
  v3 = (_QWORD **)Context[6];
  if ( v3[1] != Context + 6 || (v4 = (PVOID *)Context[7], *v4 != Context + 6) )
    __fastfail(3u);
  *v4 = v3;
  v3[1] = v4;
  --*(_DWORD *)(v2 + 19824);
  *((_BYTE *)Context + 64) |= 1u;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 1) != 0 )
    McTemplateK0qqqq(
      (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_COMPARTMENT_DELETION,
      &MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)Context,
      *(_WORD *)(Context[5] + 28LL),
      0,
      0);
  return IppDereferenceCompartment(Context);
}
