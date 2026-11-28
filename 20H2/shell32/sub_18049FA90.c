/*
 * XREFs of sub_18049FA90 @ 0x18049FA90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18049FA90(__int64 a1, HSTRING a2)
{
  PCWSTR StringRawBuffer; // rax

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  return sub_180064BA0(a1 + 96, (__int64)StringRawBuffer, 0xFFFFFFFFFFFFFFFFuLL);
}
