/*
 * XREFs of USBPORT_AddPipeHandle @ 0x1C001AF84
 * Callers:
 *     USBPORT_CloneDevice @ 0x1C00045F0 (USBPORT_CloneDevice.c)
 *     USBPORT_OpenEndpoint @ 0x1C0019E90 (USBPORT_OpenEndpoint.c)
 * Callees:
 *     USBPORT_EndpointFromHandle @ 0x1C001B024 (USBPORT_EndpointFromHandle.c)
 */

_QWORD *__fastcall USBPORT_AddPipeHandle(ULONG_PTR BugCheckParameter2, __int64 a2)
{
  ULONG_PTR v4; // rcx
  __int64 v5; // rax
  _QWORD *v6; // rdx
  _QWORD *result; // rax

  if ( *(_DWORD *)BugCheckParameter2 != 1215718724 )
    KeBugCheckEx(0xFEu, 6uLL, BugCheckParameter2, 0x48766544uLL, 0LL);
  if ( (*(_DWORD *)(a2 + 12) & 2) == 0 )
  {
    v4 = *(_QWORD *)(a2 + 24);
    if ( v4 != 235802126 )
    {
      v5 = USBPORT_EndpointFromHandle(v4);
      *(_QWORD *)(v5 + 604) = v5;
      *(_QWORD *)(v5 + 612) = a2;
      *(_QWORD *)(v5 + 620) = BugCheckParameter2;
    }
  }
  v6 = *(_QWORD **)(BugCheckParameter2 + 184);
  result = (_QWORD *)(a2 + 32);
  if ( *v6 != BugCheckParameter2 + 176 )
    __fastfail(3u);
  *result = BugCheckParameter2 + 176;
  *(_QWORD *)(a2 + 40) = v6;
  *v6 = result;
  *(_QWORD *)(BugCheckParameter2 + 184) = result;
  return result;
}
