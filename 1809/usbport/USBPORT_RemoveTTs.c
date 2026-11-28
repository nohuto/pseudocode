/*
 * XREFs of USBPORT_RemoveTTs @ 0x1C003DEE8
 * Callers:
 *     USBPORT_InitializeHsHub @ 0x1C001DEB8 (USBPORT_InitializeHsHub.c)
 *     USBPORT_RootHub_RemoveDevice @ 0x1C003AE7C (USBPORT_RootHub_RemoveDevice.c)
 *     USBPORT_NeoRemoveDevice @ 0x1C003DB98 (USBPORT_NeoRemoveDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 *     USBPORT_DereferenceTt @ 0x1C003D978 (USBPORT_DereferenceTt.c)
 */

void __fastcall USBPORT_RemoveTTs(__int64 a1, __int64 a2)
{
  _QWORD **v3; // rdi
  _QWORD *v5; // rbx
  _QWORD *v6; // rax

  v3 = (_QWORD **)(a2 + 200);
  while ( 1 )
  {
    v5 = *v3;
    if ( *v3 == v3 )
      break;
    if ( (_QWORD **)v5[1] != v3 || (v6 = (_QWORD *)*v5, *(_QWORD **)(*v5 + 8LL) != v5) )
      __fastfail(3u);
    *v3 = v6;
    v6[1] = v3;
    USBPORT_AssertSig((ULONG_PTR)(v5 - 2), *((_DWORD *)v5 - 4), 0x54546368u);
    USBPORT_AssertSig(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
    *((_DWORD *)v5 - 3) = 1;
    USBPORT_DereferenceTt(a1, (ULONG_PTR)(v5 - 2), a2, 0x54546E69u);
  }
}
