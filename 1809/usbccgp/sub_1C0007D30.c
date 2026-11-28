/*
 * XREFs of sub_1C0007D30 @ 0x1C0007D30
 * Callers:
 *     sub_1C000FA74 @ 0x1C000FA74 (sub_1C000FA74.c)
 *     sub_1C00117E4 @ 0x1C00117E4 (sub_1C00117E4.c)
 *     sub_1C002314C @ 0x1C002314C (sub_1C002314C.c)
 *     sub_1C0023270 @ 0x1C0023270 (sub_1C0023270.c)
 *     sub_1C0023640 @ 0x1C0023640 (sub_1C0023640.c)
 *     sub_1C00289D8 @ 0x1C00289D8 (sub_1C00289D8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000CC90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1C0007D30(PVOID P, PVOID a2)
{
  void (__fastcall *v4)(PVOID); // rdx
  void (__fastcall *v5)(_QWORD); // rax

  if ( a2 )
  {
    if ( P )
    {
      v4 = (void (__fastcall *)(PVOID))*((_QWORD *)P + 19);
      if ( v4 )
        v4(a2);
      else
        ExFreePoolWithTag(a2, *((_DWORD *)P + 16));
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)P + 55, 0xFFFFFFFF) <= 1 )
      {
        if ( *((_BYTE *)P + 225) )
        {
          v5 = (void (__fastcall *)(_QWORD))*((_QWORD *)P + 14);
          if ( v5 )
            v5(*((_QWORD *)P + 6));
          ExFreePoolWithTag(P, *((_DWORD *)P + 16));
        }
        else if ( byte_1C001A220 )
        {
          DbgPrintEx(0x4Du, 0, "UsbdHandleInfo->PendingDelete should be set here UsbdHandleInfo 0x%p\n", P);
        }
      }
    }
    else if ( byte_1C001A220 )
    {
      DbgPrintEx(0x4Du, 0, "USBDHandle cant be NULL\n");
    }
  }
  else if ( byte_1C001A220 )
  {
    DbgPrintEx(0x4Du, 0, "Urb cant be NULL\n");
  }
}
