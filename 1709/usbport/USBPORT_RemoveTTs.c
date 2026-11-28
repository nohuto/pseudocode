/*
 * XREFs of USBPORT_RemoveTTs @ 0x1C003B340
 * Callers:
 *     USBPORT_InitializeHsHub @ 0x1C0022398 (USBPORT_InitializeHsHub.c)
 *     USBPORT_RootHub_RemoveDevice @ 0x1C0038320 (USBPORT_RootHub_RemoveDevice.c)
 *     USBPORT_NeoRemoveDevice @ 0x1C003B000 (USBPORT_NeoRemoveDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_DereferenceTt @ 0x1C003ACCC (USBPORT_DereferenceTt.c)
 */

void __fastcall USBPORT_RemoveTTs(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  __int64 *v5; // rbx
  __int64 v6; // rax

  v3 = a2 + 200;
  while ( *(_QWORD *)v3 != v3 )
  {
    v5 = *(__int64 **)v3;
    if ( *(_QWORD *)(*(_QWORD *)v3 + 8LL) != v3 || (v6 = *v5, *(__int64 **)(*v5 + 8) != v5) )
      __fastfail(3u);
    *(_QWORD *)v3 = v6;
    *(_QWORD *)(v6 + 8) = v3;
    USBPORT_AssertSig((ULONG_PTR)(v5 - 2), *((_DWORD *)v5 - 4), 0x54546368u);
    USBPORT_AssertSig(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
    *((_DWORD *)v5 - 3) = 1;
    USBPORT_DereferenceTt(a1, (ULONG_PTR)(v5 - 2), a2, 0x54546E69u);
  }
}
