/*
 * XREFs of sub_1C0011A18 @ 0x1C0011A18
 * Callers:
 *     sub_1C0022090 @ 0x1C0022090 (sub_1C0022090.c)
 * Callees:
 *     sub_1C00115B8 @ 0x1C00115B8 (sub_1C00115B8.c)
 */

PUSB_INTERFACE_DESCRIPTOR __fastcall sub_1C0011A18(__int64 a1, int a2)
{
  PUSB_INTERFACE_DESCRIPTOR result; // rax

  result = sub_1C00115B8(a1);
  if ( result )
  {
    result = (PUSB_INTERFACE_DESCRIPTOR)result->bInterfaceNumber;
    *(_DWORD *)(a1 + 600) = (_DWORD)result;
    *(_DWORD *)(a1 + 596) = a2;
    *(_BYTE *)(a1 + 592) = 1;
  }
  return result;
}
